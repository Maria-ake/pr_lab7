#include "task6_calc.h"
#include <cctype>

namespace {
// Парсер рекурсивного спуска без использования готовых eval-функций
class Parser {
public:
    explicit Parser(const std::string& str) : s(str), pos(0) {}

    int parseExpression() {
        int res = parseTerm();
        while (true) {
            skipSpaces();
            if (pos < s.size() && s[pos] == '+') {
                pos++;
                res += parseTerm();
            } else if (pos < s.size() && s[pos] == '-') {
                pos++;
                res -= parseTerm();
            } else {
                break;
            }
        }
        return res;
    }

private:
    const std::string& s;
    size_t pos;

    void skipSpaces() {
        while (pos < s.size() && std::isspace(static_cast<unsigned char>(s[pos]))) {
            pos++;
        }
    }

    int parseTerm() {
        skipSpaces();
        // Обрабатываем унарный минус перед числом или скобкой
        if (pos < s.size() && s[pos] == '-') {
            pos++;
            return -parseTerm();
        }
        if (pos < s.size() && s[pos] == '(') {
            pos++;
            int val = parseExpression();
            skipSpaces();
            if (pos < s.size() && s[pos] == ')') {
                pos++;
            }
            return val;
        }

        int num = 0;
        while (pos < s.size() && std::isdigit(static_cast<unsigned char>(s[pos]))) {
            num = num * 10 + (s[pos] - '0');
            pos++;
        }
        return num;
    }
};
} // namespace

int calculateExpr(const std::string& s) {
    Parser p(s);
    return p.parseExpression();
}