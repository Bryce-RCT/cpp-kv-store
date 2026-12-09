#pragma once
 
#include <optional>
#include <string>
#include <unordered_map>

class kv_Store {
public:
	// Adds new kv Pair or overwrites existing one
	void set(const std::string& key, const std::string& value);

	//returns value if the key exist, if not returns nullopt
	std::optional<std::string> get(const std::string& key) const;

	//removes key if presents
	bool del(const std::string& key);

	//utility
	bool exists(const std::string& key) const;
	std::size_t size() const;

private:
	std::unordered_map <std::string, std::string> store_;
};

 