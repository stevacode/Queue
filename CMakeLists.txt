# CMakeList.txt : CMake project for Queue, include source and define
# project specific logic here.
#
cmake_minimum_required (VERSION 3.10)

# Enable Hot Reload for MSVC compilers if supported.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("Queue")

# Add source to this project's executable.
#add_executable (Queue "Queue.cpp" "Queue.h" "QueueClass.cpp")
#add_executable (Queue "QueueClass.cpp" "QueueTemplateClass.cpp")
#add_executable (Queue "QueueTemplateClass.cpp" "CircularQueue.cpp")
#add_executable (Queue "CircularQueue.cpp" "QueueLinkedList.cpp")
#add_executable (Queue "QueueLinkedList.cpp" "DEQueue.cpp")
#add_executable (Queue "DEQueue.cpp" "PriorityQueue.cpp" "QueueUsing2Stacks.cpp")
add_executable (Queue "QueueUsing2Stacks.cpp")


if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Queue PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
