#include <cstdint>
#include <vector>

#ifndef TENSOR_HPP
#define TENSOR_HPP

template <typename T>
class Tensor {

  public:
    std::vector<T> m_data;
    std::vector<uint32_t> m_dimensions;
    uint32_t m_size;

    Tensor(); 
    Tensor(const std::vector<uint32_t> &dims); 
    Tensor(const std::vector<uint32_t> &dims, const std::vector<T> &data); 
    ~Tensor();

    uint32_t get_size(); 
    void print_shape(); //TODO:
    void reshape(const std::vector<uint32_t> &dims); //TODO:
    
};

#endif

