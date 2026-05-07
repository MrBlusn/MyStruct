# include "MyString.h"
# include <cstring> // 包含字符串处理函数的头文件

// 定义默认构造函数
mystring::mystring(const char *cstr) {
    m_data = new char(strlen(cstr) + 1); // 分配内存，并且加1是为了存储字符串结束符'\0'
    strcpy(m_data, cstr); // 复制字符串内容
    m_size = strlen(cstr);
}

// 拷贝构造函数
mystring::mystring(const mystring& str) {
    m_data = new char(strlen(str.m_data) + 1);
    strcpy(m_data, str.m_data);
    m_size = strlen(str.m_data);
}

// 拷贝赋值函数
mystring& mystring::operator=(const mystring& str) {
    // 检查自赋值
    if (this == &str) return *this;

    delete[] m_data; // 释放原有内存

    m_data = new char(strlen(str.m_data) + 1);
    strcpy(m_data, str.m_data);
    m_size = strlen(str.m_data);

    return *this;
}

// 析构函数
mystring::~mystring() {
    delete[] m_data; // 释放内存
}