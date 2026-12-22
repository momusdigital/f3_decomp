// src/f3staging/f3blk_00ba0000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"

// @f3 0x00bb0250
// Proposed name (inferred, medium confidence): std::_Uninit_copy
#include <vector>
#include <string>
#include <memory>
namespace f3m_00bb0250 {
namespace f3m_00bb0250 {

typedef std::vector<unsigned int> Elem;

Elem* __cdecl FUN_00bb0250(Elem* _First, Elem* _Last, Elem* _Dest, std::allocator<Elem>& _Al,
                          std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    Elem* _Next = _Dest;
    try {
        for (; _First != _Last; ++_Dest, ++_First)
            _Al.construct(_Dest, *_First);
    } catch (...) {
        for (; _Next != _Dest; ++_Next)
            _Al.destroy(_Next);
        throw;
    }
    return _Dest;
}

}
}   // namespace f3m_00bb0250
