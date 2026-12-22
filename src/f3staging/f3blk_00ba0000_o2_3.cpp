// src/f3staging/f3blk_00ba0000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x00baea20
#include <string.h>
namespace f3m_00baea20 {
namespace Lighting1804 {
struct Heap { void MemoryManager_Deallocate(void*); }; extern Heap DAT_01090a78;
struct Allocator { Allocator() {} Allocator(const Allocator&) {} void deallocate(char* p,unsigned) { DAT_01090a78.MemoryManager_Deallocate(p); } };
struct StringBase { Allocator allocator; StringBase(Allocator a=Allocator()):allocator(a) {} };
struct String:StringBase {
    union { char buffer[16]; char* ptr; } data;
    unsigned size,capacity;
    String& std_basic_string_assign_2(const char*,unsigned);
    String(const char* text):StringBase() { Tidy(); std_basic_string_assign_2(text,strlen(text)); }
    ~String() { Tidy(true); }
    void Tidy(bool built=false) { if(built && capacity>=16) allocator.deallocate(data.ptr,capacity+1); capacity=15;size=0;data.buffer[0]=0; }
};
struct RuntimeError {
    virtual ~RuntimeError();
    const char* whatText; int doFree;
    String message;
};
struct FUN_00ba3920:RuntimeError {
    FUN_00ba3920(const String&,bool);
    virtual ~FUN_00ba3920();
};
struct Parser { int CTreeFileAccess_ParseInt(); float FUN_00ba92a0(); };
struct Light {
    int mode; float first[13]; int count; float second[13]; float scale; int x,y; float third[13];
    void CLightingEngine_Parse(Parser*);
};
// pdb: CLightingEngine::Parse | LightingEngine.obj | fnv360_0822_retail, ustr, medium
// pdb params: cFile
void Light::CLightingEngine_Parse(Parser* p) {
    int token=p->CTreeFileAccess_ParseInt();
    do {
        switch(token) {
        case 0x1f42: mode=p->CTreeFileAccess_ParseInt(); break;
        case 0x1f43: for(int i=0;i<13;++i) first[i]=p->FUN_00ba92a0(); break;
        case 0x1f44: count=p->CTreeFileAccess_ParseInt(); break;
        case 0x1f45: for(int j=0;j<13;++j) second[j]=p->FUN_00ba92a0(); break;
        case 0x1f46: scale=p->FUN_00ba92a0(); break;
        case 0x1f47: x=p->CTreeFileAccess_ParseInt(); break;
        case 0x1f48: y=p->CTreeFileAccess_ParseInt(); break;
        case 0x1f49: for(int k=0;k<13;++k) third[k]=p->FUN_00ba92a0(); break;
        default: throw FUN_00ba3920("malformed lighting information",false);
        }
        token=p->CTreeFileAccess_ParseInt();
    } while(token!=0x1f41);
}
}
}   // namespace f3m_00baea20

// @f3 0x00bb1730
// name: inferred, medium confidence (two separate readings agree): std::vector<>::_Insert_n
#include <vector>
#include <memory>
namespace f3m_00bb1730 {
namespace f3m_00bb1730 {

typedef std::vector<unsigned int> Elem;

struct Vec : std::vector<Elem> {
    void std_vector__Insert_n_7(iterator _Where, size_type _Count, const Elem& _Val);
};

void Vec::std_vector__Insert_n_7(iterator _Where, size_type _Count, const Elem& _Val)
{
    Elem _Tmp = _Val;
    size_type _Capacity = capacity();

    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        _Xlen();
    else if (_Capacity < size() + _Count)
    {
        _Capacity = max_size() - _Capacity / 2 < _Capacity
            ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        pointer _Newvec = this->_Alval.allocate(_Capacity);
        pointer _Ptr = _Newvec;

        try {
            _Ptr = _Umove(_Myfirst, _Where._Myptr, _Newvec);
            _Ptr = _Ufill(_Ptr, _Count, _Tmp);
            _Umove(_Where._Myptr, _Mylast, _Ptr);
        } catch (...) {
            _Destroy(_Newvec, _Ptr);
            this->_Alval.deallocate(_Newvec, _Capacity);
            throw;
        }

        _Count += size();
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }

        _Myend = _Newvec + _Capacity;
        _Mylast = _Newvec + _Count;
        _Myfirst = _Newvec;
    }
    else if ((size_type)(_Mylast - _Where._Myptr) < _Count)
    {
        _Umove(_Where._Myptr, _Mylast, _Where._Myptr + _Count);

        try {
            _Ufill(_Mylast, _Count - (_Mylast - _Where._Myptr), _Tmp);
        } catch (...) {
            _Destroy(_Where._Myptr + _Count, _Mylast + _Count);
            throw;
        }

        _Mylast += _Count;

        std::fill(_Where._Myptr, _Mylast - _Count, _Tmp);
    }
    else
    {
        pointer _Oldend = _Mylast;
        _Mylast = _Umove(_Oldend - _Count, _Oldend, _Mylast);

        stdext::_Unchecked_move_backward(_Where._Myptr, _Oldend - _Count, _Oldend);
        std::fill(_Where._Myptr, _Where._Myptr + _Count, _Tmp);
    }
}

}
}   // namespace f3m_00bb1730
