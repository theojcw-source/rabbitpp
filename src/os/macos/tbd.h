// MIT License, see LICENSE

// The symbols an Apple library exports, read from its .tbd file (text, tapi-tbd version 4) in the SDK.
#pragma once
#include "support/common.h"

namespace Ftl::MacOS {

struct TextLibrary {
    String install_name;
    UnorderedSet<String> symbols;  // without the leading underscore
    Vec<String> reexports;         // the libraries whose symbols it gives as its own
};

inline TextLibrary parse_tbd(StringView s) {
    TextLibrary lib;
    auto quoted = [](StringView v) {
        usize a = v.find_first_not_of(" '\""), b = v.find_last_not_of(" '\"\r");
        return a == StringView::npos ? StringView() : v.substr(a, b - a + 1);
    };
    bool ours = false, from_others = false;
    int documents = 0;
    for (usize i = 0; i < s.size();) {
        usize e = min(s.find('\n', i), s.size());
        StringView line = s.substr(i, e - i);
        usize at = i;
        i = e + 1;
        if (line.starts_with("install-name:") && lib.install_name.empty()) lib.install_name = String(quoted(line.substr(13)));
        documents += line.starts_with("---");
        usize colon = line.find(':');
        if (colon == StringView::npos) continue;
        StringView key = line.substr(0, colon);
        key.remove_prefix(min(key.find_first_not_of(" -"), key.size()));
        bool targets = key == "targets", symbols = key == "symbols" || key == "weak-symbols", reexports = key == "libraries" && from_others;
        if (at == 0 || s[at] != ' ') from_others = key == "reexported-libraries";
        if (!targets && !symbols && !reexports) continue;
        usize open = s.find('[', at + colon), close = s.find(']', at + colon);
        if (open == StringView::npos || close == StringView::npos || open > close) continue;
        StringView list = s.substr(open + 1, close - open - 1);
        i = min(s.find('\n', close), s.size()) + 1;
        if (targets) ours = false;
        else if (!ours) continue;
        while (!list.empty()) {
            usize c = min(list.find(','), list.size());
            StringView v = list.substr(0, c);
            list.remove_prefix(min(c + 1, list.size()));
            usize a = v.find_first_not_of(" \n'\""), b = v.find_last_not_of(" \n'\"\r");
            if (a == StringView::npos) continue;
            v = v.substr(a, b - a + 1);
            if (targets) ours |= v == "arm64-macos" || v == "arm64e-macos";
            else if (reexports) {
                if (documents <= 1) lib.reexports.push_back(String(v));
            } else if (v.starts_with("_")) lib.symbols.insert(String(v.substr(1)));
        }
    }
    return lib;
}

}
