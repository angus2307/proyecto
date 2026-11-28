// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from planta_interfaces:action/GestionCarga.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/action/gestion_carga.hpp"


#ifndef PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__STRUCT_HPP_
#define PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_Goal __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_Goal __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_Goal_
{
  using Type = GestionCarga_Goal_<ContainerAllocator>;

  explicit GestionCarga_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sector_origen = "";
      this->potencia_requerida = 0.0;
    }
  }

  explicit GestionCarga_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : sector_origen(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sector_origen = "";
      this->potencia_requerida = 0.0;
    }
  }

  // field types and members
  using _sector_origen_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _sector_origen_type sector_origen;
  using _potencia_requerida_type =
    double;
  _potencia_requerida_type potencia_requerida;

  // setters for named parameter idiom
  Type & set__sector_origen(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->sector_origen = _arg;
    return *this;
  }
  Type & set__potencia_requerida(
    const double & _arg)
  {
    this->potencia_requerida = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_Goal
    std::shared_ptr<planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_Goal
    std::shared_ptr<planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_Goal_ & other) const
  {
    if (this->sector_origen != other.sector_origen) {
      return false;
    }
    if (this->potencia_requerida != other.potencia_requerida) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_Goal_

// alias to use template instance with default allocator
using GestionCarga_Goal =
  planta_interfaces::action::GestionCarga_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces


#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_Result __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_Result __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_Result_
{
  using Type = GestionCarga_Result_<ContainerAllocator>;

  explicit GestionCarga_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->exito = false;
      this->potencia_generada_final = 0.0;
      this->mensaje = "";
    }
  }

  explicit GestionCarga_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : mensaje(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->exito = false;
      this->potencia_generada_final = 0.0;
      this->mensaje = "";
    }
  }

  // field types and members
  using _exito_type =
    bool;
  _exito_type exito;
  using _potencia_generada_final_type =
    double;
  _potencia_generada_final_type potencia_generada_final;
  using _mensaje_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _mensaje_type mensaje;

  // setters for named parameter idiom
  Type & set__exito(
    const bool & _arg)
  {
    this->exito = _arg;
    return *this;
  }
  Type & set__potencia_generada_final(
    const double & _arg)
  {
    this->potencia_generada_final = _arg;
    return *this;
  }
  Type & set__mensaje(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->mensaje = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_Result
    std::shared_ptr<planta_interfaces::action::GestionCarga_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_Result
    std::shared_ptr<planta_interfaces::action::GestionCarga_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_Result_ & other) const
  {
    if (this->exito != other.exito) {
      return false;
    }
    if (this->potencia_generada_final != other.potencia_generada_final) {
      return false;
    }
    if (this->mensaje != other.mensaje) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_Result_

// alias to use template instance with default allocator
using GestionCarga_Result =
  planta_interfaces::action::GestionCarga_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces


#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_Feedback __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_Feedback_
{
  using Type = GestionCarga_Feedback_<ContainerAllocator>;

  explicit GestionCarga_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->evento = "";
      this->estado_transformadores = "";
      this->estabilidad_voltaje = 0.0;
      this->potencia_actual = 0.0;
    }
  }

  explicit GestionCarga_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : evento(_alloc),
    estado_transformadores(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->evento = "";
      this->estado_transformadores = "";
      this->estabilidad_voltaje = 0.0;
      this->potencia_actual = 0.0;
    }
  }

  // field types and members
  using _evento_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _evento_type evento;
  using _estado_transformadores_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _estado_transformadores_type estado_transformadores;
  using _estabilidad_voltaje_type =
    double;
  _estabilidad_voltaje_type estabilidad_voltaje;
  using _potencia_actual_type =
    double;
  _potencia_actual_type potencia_actual;

  // setters for named parameter idiom
  Type & set__evento(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->evento = _arg;
    return *this;
  }
  Type & set__estado_transformadores(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->estado_transformadores = _arg;
    return *this;
  }
  Type & set__estabilidad_voltaje(
    const double & _arg)
  {
    this->estabilidad_voltaje = _arg;
    return *this;
  }
  Type & set__potencia_actual(
    const double & _arg)
  {
    this->potencia_actual = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_Feedback
    std::shared_ptr<planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_Feedback
    std::shared_ptr<planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_Feedback_ & other) const
  {
    if (this->evento != other.evento) {
      return false;
    }
    if (this->estado_transformadores != other.estado_transformadores) {
      return false;
    }
    if (this->estabilidad_voltaje != other.estabilidad_voltaje) {
      return false;
    }
    if (this->potencia_actual != other.potencia_actual) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_Feedback_

// alias to use template instance with default allocator
using GestionCarga_Feedback =
  planta_interfaces::action::GestionCarga_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "planta_interfaces/action/detail/gestion_carga__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Request __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_SendGoal_Request_
{
  using Type = GestionCarga_SendGoal_Request_<ContainerAllocator>;

  explicit GestionCarga_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit GestionCarga_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const planta_interfaces::action::GestionCarga_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Request
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Request
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_SendGoal_Request_

// alias to use template instance with default allocator
using GestionCarga_SendGoal_Request =
  planta_interfaces::action::GestionCarga_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Response __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_SendGoal_Response_
{
  using Type = GestionCarga_SendGoal_Response_<ContainerAllocator>;

  explicit GestionCarga_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit GestionCarga_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Response
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Response
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_SendGoal_Response_

// alias to use template instance with default allocator
using GestionCarga_SendGoal_Response =
  planta_interfaces::action::GestionCarga_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Event __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_SendGoal_Event_
{
  using Type = GestionCarga_SendGoal_Event_<ContainerAllocator>;

  explicit GestionCarga_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit GestionCarga_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<planta_interfaces::action::GestionCarga_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<planta_interfaces::action::GestionCarga_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Event
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_SendGoal_Event
    std::shared_ptr<planta_interfaces::action::GestionCarga_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_SendGoal_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_SendGoal_Event_

// alias to use template instance with default allocator
using GestionCarga_SendGoal_Event =
  planta_interfaces::action::GestionCarga_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces

namespace planta_interfaces
{

namespace action
{

struct GestionCarga_SendGoal
{
  using Request = planta_interfaces::action::GestionCarga_SendGoal_Request;
  using Response = planta_interfaces::action::GestionCarga_SendGoal_Response;
  using Event = planta_interfaces::action::GestionCarga_SendGoal_Event;
};

}  // namespace action

}  // namespace planta_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Request __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_GetResult_Request_
{
  using Type = GestionCarga_GetResult_Request_<ContainerAllocator>;

  explicit GestionCarga_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit GestionCarga_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Request
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Request
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_GetResult_Request_

// alias to use template instance with default allocator
using GestionCarga_GetResult_Request =
  planta_interfaces::action::GestionCarga_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Response __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_GetResult_Response_
{
  using Type = GestionCarga_GetResult_Response_<ContainerAllocator>;

  explicit GestionCarga_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit GestionCarga_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    planta_interfaces::action::GestionCarga_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const planta_interfaces::action::GestionCarga_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Response
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Response
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_GetResult_Response_

// alias to use template instance with default allocator
using GestionCarga_GetResult_Response =
  planta_interfaces::action::GestionCarga_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Event __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_GetResult_Event_
{
  using Type = GestionCarga_GetResult_Event_<ContainerAllocator>;

  explicit GestionCarga_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit GestionCarga_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<planta_interfaces::action::GestionCarga_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<planta_interfaces::action::GestionCarga_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Event
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_GetResult_Event
    std::shared_ptr<planta_interfaces::action::GestionCarga_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_GetResult_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_GetResult_Event_

// alias to use template instance with default allocator
using GestionCarga_GetResult_Event =
  planta_interfaces::action::GestionCarga_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces

namespace planta_interfaces
{

namespace action
{

struct GestionCarga_GetResult
{
  using Request = planta_interfaces::action::GestionCarga_GetResult_Request;
  using Response = planta_interfaces::action::GestionCarga_GetResult_Response;
  using Event = planta_interfaces::action::GestionCarga_GetResult_Event;
};

}  // namespace action

}  // namespace planta_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__planta_interfaces__action__GestionCarga_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__planta_interfaces__action__GestionCarga_FeedbackMessage __declspec(deprecated)
#endif

namespace planta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct GestionCarga_FeedbackMessage_
{
  using Type = GestionCarga_FeedbackMessage_<ContainerAllocator>;

  explicit GestionCarga_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit GestionCarga_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const planta_interfaces::action::GestionCarga_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_FeedbackMessage
    std::shared_ptr<planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__planta_interfaces__action__GestionCarga_FeedbackMessage
    std::shared_ptr<planta_interfaces::action::GestionCarga_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GestionCarga_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const GestionCarga_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GestionCarga_FeedbackMessage_

// alias to use template instance with default allocator
using GestionCarga_FeedbackMessage =
  planta_interfaces::action::GestionCarga_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace planta_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace planta_interfaces
{

namespace action
{

struct GestionCarga
{
  /// The goal message defined in the action definition.
  using Goal = planta_interfaces::action::GestionCarga_Goal;
  /// The result message defined in the action definition.
  using Result = planta_interfaces::action::GestionCarga_Result;
  /// The feedback message defined in the action definition.
  using Feedback = planta_interfaces::action::GestionCarga_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = planta_interfaces::action::GestionCarga_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = planta_interfaces::action::GestionCarga_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = planta_interfaces::action::GestionCarga_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct GestionCarga GestionCarga;

}  // namespace action

}  // namespace planta_interfaces

#endif  // PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__STRUCT_HPP_
