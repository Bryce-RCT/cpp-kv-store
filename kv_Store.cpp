#include "kv_Store.h"

void kv_Store::set(const std::string& key, const std::string& value) {
	store_[key] = value;
}

std::optional<std::string> kv_Store::get(const std::string& key) const{
	auto it = store_.find(key);
	if (it == store_.end()) {
		return std::nullopt;
	}
	return it->second;
}

bool kv_Store::del(const std::string& key) {
	return store_.erase(key) > 0;
}

bool kv_Store::exists(const std::string& key)const {
	return store_.find(key) != store_.end();
}

std::size_t kv_Store::size()const {
	return store_.size();
}