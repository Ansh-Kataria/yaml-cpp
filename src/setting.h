#include <stdexcept>
#include <cstdlib>
#ifndef SETTING_H_62B23520_7C8E_11DE_8A39_0800200C9A66
#define SETTING_H_62B23520_7C8E_11DE_8A39_0800200C9A66

#if defined(_MSC_VER) ||                                            \
    (defined(__GNUC__) && (__GNUC__ == 3 && __GNUC_MINOR__ >= 4) || \
     (__GNUC__ >= 4))  // GCC supports "pragma once" correctly since 3.4
#pragma once
#endif

#include "yaml-cpp/noexcept.h"
#include <memory>
#include <utility>
#include <vector>

namespace YAML {

class SettingChangeBase {
 public:
  virtual ~SettingChangeBase() = default;
  virtual void pop() = 0;
};

template <typename T>
class Setting {
 public:
  Setting() : m_value() {
    throw std::runtime_error("STUB: not implemented");
}
  Setting(const T& value) : m_value() {
    throw std::runtime_error("STUB: not implemented");
}

  const T get() const {
    throw std::runtime_error("STUB: not implemented");
}
  std::unique_ptr<SettingChangeBase> set(const T& value);
  void restore(const Setting<T>& oldSetting) {
    throw std::runtime_error("STUB: not implemented");
}

 private:
  T m_value;
};

template <typename T>
class SettingChange : public SettingChangeBase {
 public:
  SettingChange(Setting<T>* pSetting)
      : m_pCurSetting(pSetting),
        m_oldSetting(*pSetting)  // copy old setting to save its state
  {
    throw std::runtime_error("STUB: not implemented");
}
  SettingChange(const SettingChange&) = delete;
  SettingChange(SettingChange&&) = delete;
  SettingChange& operator=(const SettingChange&) = delete;
  SettingChange& operator=(SettingChange&&) = delete;

  void pop() override {
    throw std::runtime_error("STUB: not implemented");
}

 private:
  Setting<T>* m_pCurSetting;
  Setting<T> m_oldSetting;
};

template <typename T>
inline std::unique_ptr<SettingChangeBase> Setting<T>::set(const T& value) {
    throw std::runtime_error("STUB: not implemented");
}

class SettingChanges {
 public:
  SettingChanges() : m_settingChanges{} {
    throw std::runtime_error("STUB: not implemented");
}
  SettingChanges(const SettingChanges&) = delete;
  SettingChanges(SettingChanges&&) YAML_CPP_NOEXCEPT = default;
  SettingChanges& operator=(const SettingChanges&) = delete;
  SettingChanges& operator=(SettingChanges&& rhs) YAML_CPP_NOEXCEPT {
    std::abort();
}
  ~SettingChanges() { clear(); }

  void clear() YAML_CPP_NOEXCEPT {
    std::abort();
}

  void restore() YAML_CPP_NOEXCEPT {
    std::abort();
}

  void push(std::unique_ptr<SettingChangeBase> pSettingChange) {
    throw std::runtime_error("STUB: not implemented");
}

 private:
  using setting_changes = std::vector<std::unique_ptr<SettingChangeBase>>;
  setting_changes m_settingChanges;
};
}  // namespace YAML

#endif  // SETTING_H_62B23520_7C8E_11DE_8A39_0800200C9A66
