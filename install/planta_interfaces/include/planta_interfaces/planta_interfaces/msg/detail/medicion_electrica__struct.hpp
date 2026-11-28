// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/medicion_electrica.hpp"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__STRUCT_HPP_
#define PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__planta_interfaces__msg__MedicionElectrica __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__msg__MedicionElectrica __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MedicionElectrica_
{
  using Type = MedicionElectrica_<ContainerAllocator>;

  explicit MedicionElectrica_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->voltaje = 0.0;
      this->corriente = 0.0;
      this->potencia = 0.0;
    }
  }

  explicit MedicionElectrica_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->voltaje = 0.0;
      this->corriente = 0.0;
      this->potencia = 0.0;
    }
  }

  // field types and members
  using _voltaje_type =
    double;
  _voltaje_type voltaje;
  using _corriente_type =
    double;
  _corriente_type corriente;
  using _potencia_type =
    double;
  _potencia_type potencia;

  // setters for named parameter idiom
  Type & set__voltaje(
    const double & _arg)
  {
    this->voltaje = _arg;
    return *this;
  }
  Type & set__corriente(
    const double & _arg)
  {
    this->corriente = _arg;
    return *this;
  }
  Type & set__potencia(
    const double & _arg)
  {
    this->potencia = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::msg::MedicionElectrica_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::msg::MedicionElectrica_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::msg::MedicionElectrica_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::msg::MedicionElectrica_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::msg::MedicionElectrica_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::msg::MedicionElectrica_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::msg::MedicionElectrica_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::msg::MedicionElectrica_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::msg::MedicionElectrica_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::msg::MedicionElectrica_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__msg__MedicionElectrica
    std::shared_ptr<planta_interfaces::msg::MedicionElectrica_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__msg__MedicionElectrica
    std::shared_ptr<planta_interfaces::msg::MedicionElectrica_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MedicionElectrica_ & other) const
  {
    if (this->voltaje != other.voltaje) {
      return false;
    }
    if (this->corriente != other.corriente) {
      return false;
    }
    if (this->potencia != other.potencia) {
      return false;
    }
    return true;
  }
  bool operator!=(const MedicionElectrica_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MedicionElectrica_

// alias to use template instance with default allocator
using MedicionElectrica =
  planta_interfaces::msg::MedicionElectrica_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace planta_interfaces

#endif  // PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__STRUCT_HPP_
