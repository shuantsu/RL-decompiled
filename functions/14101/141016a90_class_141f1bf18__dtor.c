/* class_141f1bf18::~class_141f1bf18 @ 0x141016a90
 * name: class_141f1bf18::~class_141f1bf18 (vtable); C name class_141f1bf18__dtor
 * 132 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141016abd (indirect)
 *   0x141016ad6 void AK::MemoryMgr::Free(int, void*)
 *   0x141016af6 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f172e8::~class_141f172e8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1bf18 g_141f1bf18 stored
 * destructor of class_141f1bf18 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1bf18__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bf18; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x54_32, f0x68_64, f0x90_64, f0x98_32, f0x9c_32 */

struct s_141016a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016a90_32) == 24, "");

// 0x141016a90 class_141f1bf18__dtor (132 bytes)
// likely: that there is no result (heuristic)
void class_141f1bf18__dtor(struct class_141f1bf18 *this)
{
    struct s_141016a90_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_141f1bf18;
    v1 = (struct s_141016a90_32 *)this->f0x68_64;
    v2 = v1->f0x14_32;
    v1->f0x14_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(v1, 3)(v1) /* likely */;
    }
    if (this->f0x90_64 != 0) {
        this->f0x98_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x90_64 = 0;
        this->f0x9c_32 = 0;
    }
    if (this->f0x48_64 != 0) {
        this->f0x50_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x48_64 = 0;
        this->f0x54_32 = 0;
    }
    class_141f172e8__dtor((struct class_141f172e8 *)this); return;
}
