//TODO: Remove stupid local includes
#include "../include/tensor.hpp"

// Default Tensor w/ 1 dimension, zeroed value (effectively a scalar)
template <typename T>
Tensor<T>::Tensor() {
  m_data.push_back(0);
  m_dimensions.push_back(1);
  m_size = 1;
};

// Tensor w/ specified dimensions, all zero values
template <typename T>
Tensor<T>::Tensor(const std::vector<uint32_t> &dims) :
  m_dimensions{dims}
{
  uint32_t temp_size = 1;
  for (auto& dim : m_dimensions) {
    temp_size *= dim;
  }
  m_size = temp_size;
  m_data.resize(m_size, 0);
};


// Tensor w/ specified dimensions, specified data
template <typename T>
Tensor<T>::Tensor(const std::vector<uint32_t> &dims, const std::vector<T> &data) :
  m_dimensions{dims}
{
  uint32_t temp_size = 1;
  for (auto& dim : m_dimensions) {
    temp_size *= dim;
  }
  m_size = temp_size;
  m_data = data;
};

template <typename T>
uint32_t Tensor<T>::get_size() {
  return m_size;
}


