/* class_141f20180::class_141f20180 (2) @ 0x1410665f0
 * name: class_141f20180::class_141f20180 (2) (vtable); C name class_141f20180__ctor_2
 * 122 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066614 sub_1410330c0
 *   0x141066636 void AK::MemoryMgr::Free(int, void*)
 *   0x14106664a void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f1ced8::~class_141f1ced8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20180 g_141f20180 stored
 * constructor candidate of class_141f20180 [likely: installs]
 * interface:
 *   signature: void class_141f20180__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20180; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1410665f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410665f0_32) == 32, "");

// 0x1410665f0 class_141f20180__ctor_2 (122 bytes)
// likely: that there is no result (heuristic)
void class_141f20180__ctor_2(struct class_141f20180 *this)
{
    uint64_t v1;
    struct s_1410665f0_32 *v2;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_141f20180;
    if (v1 == 0) {
        class_141f1ced8__dtor((struct class_141f1ced8 *)this); return;
    }
    sub_1410330c0(this);
    v2 = (struct s_1410665f0_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        if (v2->f0x10_64 != 0) {
            v2->f0x18_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v2->f0x10_64 = 0;
            v2->f0x1c_32 = 0;
        }
        AK__MemoryMgr__Free(2) /* likely */;
    }
    this->f0x10_64 = 0;
    class_141f1ced8__dtor((struct class_141f1ced8 *)this); return;
}
