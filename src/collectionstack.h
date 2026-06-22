#include <stdexcept>
#include <cstdlib>
#ifndef COLLECTIONSTACK_H_62B23520_7C8E_11DE_8A39_0800200C9A66
#define COLLECTIONSTACK_H_62B23520_7C8E_11DE_8A39_0800200C9A66

#if defined(_MSC_VER) ||                                            \
    (defined(__GNUC__) && (__GNUC__ == 3 && __GNUC_MINOR__ >= 4) || \
     (__GNUC__ >= 4))  // GCC supports "pragma once" correctly since 3.4
#pragma once
#endif

#include <cassert>
#include <stack>

namespace YAML {
struct CollectionType {
  enum value { NoCollection, BlockMap, BlockSeq, FlowMap, FlowSeq, CompactMap };
};

class CollectionStack {
 public:
  CollectionStack() : collectionStack{} {
    throw std::runtime_error("STUB: not implemented");
}
  CollectionType::value GetCurCollectionType() const {
    throw std::runtime_error("STUB: not implemented");
}

  void PushCollectionType(CollectionType::value type) {
    throw std::runtime_error("STUB: not implemented");
}
  void PopCollectionType(CollectionType::value type) {
    throw std::runtime_error("STUB: not implemented");
}

 private:
  std::stack<CollectionType::value> collectionStack;
};
}  // namespace YAML

#endif  // COLLECTIONSTACK_H_62B23520_7C8E_11DE_8A39_0800200C9A66
