#include <functional>
#include <string>
#include <unordered_map>

namespace {

// Internal placeholders for the command owners give the tables internal
// linkage, as link time internalization did. The rehash called once is then
// inlined into the insertion.
template <unsigned N>
struct Owner;

template <unsigned N>
using CommandTable =
  std::unordered_map<std::string, std::function<bool(Owner<N>&)>>;

// Two insertion paths keep the shared insertion out of line. Its callers
// read the node it returns, so the result must stay live here too.
template <unsigned N>
[[gnu::used]] typename CommandTable<N>::iterator Register(
  CommandTable<N>& table, std::string& first, std::string& second) {
  table[std::move(first)];
  return table.try_emplace(std::move(second)).first;
}

template CommandTable<0>::iterator Register(CommandTable<0>&, std::string&,
  std::string&);
template CommandTable<1>::iterator Register(CommandTable<1>&, std::string&,
  std::string&);
template CommandTable<2>::iterator Register(CommandTable<2>&, std::string&,
  std::string&);
template CommandTable<3>::iterator Register(CommandTable<3>&, std::string&,
  std::string&);

}
