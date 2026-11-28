// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/sector_info.hpp"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__STRUCT_HPP_
#define PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'medicion'
#include "planta_interfaces/msg/detail/medicion_electrica__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__planta_interfaces__msg__SectorInfo __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__msg__SectorInfo __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SectorInfo_
{
  using Type = SectorInfo_<ContainerAllocator>;

  explicit SectorInfo_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : medicion(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->nombre_sector = "";
      this->estado = false;
    }
  }

  explicit SectorInfo_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : nombre_sector(_alloc),
    medicion(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->nombre_sector = "";
      this->estado = false;
    }
  }

  // field types and members
  using _nombre_sector_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _nombre_sector_type nombre_sector;
  using _estado_type =
    bool;
  _estado_type estado;
  using _medicion_type =
    planta_interfaces::msg::MedicionElectrica_<ContainerAllocator>;
  _medicion_type medicion;

  // setters for named parameter idiom
  Type & set__nombre_sector(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->nombre_sector = _arg;
    return *this;
  }
  Type & set__estado(
    const bool & _arg)
  {
    this->estado = _arg;
    return *this;
  }
  Type & set__medicion(
    const planta_interfaces::msg::MedicionElectrica_<ContainerAllocator> & _arg)
  {
    this->medicion = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::msg::SectorInfo_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::msg::SectorInfo_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::msg::SectorInfo_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::msg::SectorInfo_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::msg::SectorInfo_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::msg::SectorInfo_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::msg::SectorInfo_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::msg::SectorInfo_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::msg::SectorInfo_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::msg::SectorInfo_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__msg__SectorInfo
    std::shared_ptr<planta_interfaces::msg::SectorInfo_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__msg__SectorInfo
    std::shared_ptr<planta_interfaces::msg::SectorInfo_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SectorInfo_ & other) const
  {
    if (this->nombre_sector != other.nombre_sector) {
      return false;
    }
    if (this->estado != other.estado) {
      return false;
    }
    if (this->medicion != other.medicion) {
      return false;
    }
    return true;
  }
  bool operator!=(const SectorInfo_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SectorInfo_

// alias to use template instance with default allocator
using SectorInfo =
  planta_interfaces::msg::SectorInfo_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace planta_interfaces

#endif  // PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__STRUCT_HPP_
