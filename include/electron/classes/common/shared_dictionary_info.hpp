// electron::SharedDictionaryInfo — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedDictionaryInfo : public js::Reference {
  [[js::name("dictionaryUrl")]] std::string __dictionaryUrl;
  [[js::name("expirationDuration")]] double __expirationDuration;
  [[js::name("hash")]] std::string __hash;
  [[js::name("id")]] std::string __id;
  [[js::name("lastFetchTime")]] js::Value __lastFetchTime;
  [[js::name("lastUsedTime")]] js::Value __lastUsedTime;
  [[js::name("match")]] std::string __match;
  [[js::name("matchDestinations")]] js::Array<std::string> __matchDestinations;
  [[js::name("responseTime")]] js::Value __responseTime;
  [[js::name("size")]] double __size;
 public:
  std::string dictionaryUrl() const { return __dictionaryUrl; }
  void setDictionaryUrl(const char *v) { __dictionaryUrl = v; }
  double expirationDuration() const { return __expirationDuration; }
  void setExpirationDuration(double v) { __expirationDuration = v; }
  std::string hash() const { return __hash; }
  void setHash(const char *v) { __hash = v; }
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  js::Value lastFetchTime() const { return __lastFetchTime; }
  void setLastFetchTime(const js::Value &v) { __lastFetchTime = v; }
  js::Value lastUsedTime() const { return __lastUsedTime; }
  void setLastUsedTime(const js::Value &v) { __lastUsedTime = v; }
  std::string match() const { return __match; }
  void setMatch(const char *v) { __match = v; }
  js::Array<std::string> matchDestinations() const { return __matchDestinations; }
  void setMatchDestinations(const js::Array<std::string> &v) { __matchDestinations = v; }
  js::Value responseTime() const { return __responseTime; }
  void setResponseTime(const js::Value &v) { __responseTime = v; }
  double size() const { return __size; }
  void setSize(double v) { __size = v; }
};

}  // namespace electron
}  // extern "JS"
