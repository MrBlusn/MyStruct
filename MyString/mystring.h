# pragma once

// 确定我们实现怎样的string
// 1、各种定义和初始化string对象
// 2、os << s  is >> s  getline(is, s) s.empty()  s.size()  s[n]  s1 + s2  s1 = s2  s1 == s2  s1 != s2  <, <=

class mystring {

    // 类型定义
    public:
    



    public:
    // 默认构造函数
    mystring(const char *cstr = "");

    // 拷贝构造函数
    mystring(const mystring& str);

    // 拷贝赋值函数
    mystring& operator=(const mystring& str);

    // 析构函数
    ~mystring();

    // 获取字符串
    inline
    char* get_c_str() const {return m_data;}




    // 成员变量
    private:
    char *m_data;
    size_t m_size;
};