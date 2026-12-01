/* class_141f222d0::vf12 @ 0x141093730
 * name: class_141f222d0::vf12 (vtable); C name class_141f222d0__vf12
 * 148 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109376b void AK::MemoryMgr::Free(int, void*)
 *   0x141093785 sub_14109c4c0
 *   0x14109378d class_141f21b98::vf12
 *   0x141093799 sub_1410959a0
 * tail calls:
 *   sub_14108d5b0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f222d0 (slot 12, overrides class_141f21b98::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141f222d0 vtable_141f222d0 [code]
 * interface:
 *   signature: void class_141f222d0__vf12(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21b98::vf1 at 0x14108d38e, through class_141f21b98::vf12
 * virtual caller (likely): class_141f21b98::vf2 at 0x14108d44f, through class_141f21b98::vf12
 */
struct class_141f222d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x88_64, f0xbc_8 */

struct s_141093730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093730_32) == 32, "");

// 0x141093730 class_141f222d0__vf12 (148 bytes)
// likely: that there is no result (heuristic)
void class_141f222d0__vf12(struct class_141f222d0 *this)
{
    struct s_141093730_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_141093730_32 *)this->f0x88_64;
    while (v1 != NULL) {
        v2 = v1->f0x18_64;
        this->f0x88_64 = v2 == 0 ? 0 : v2;
        v1->f0x18_64 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = (struct s_141093730_32 *)this->f0x88_64;
    }
    sub_14109c4c0((void *)this + 104);
    class_141f21b98__vf12((struct class_141f21b98 *)this);
    sub_1410959a0(this->f0x10_64, this);
    v3 = this->f0xbc_8;
    if ((v3 & 2) != 0) {
        return;
    }
    this->f0xbc_8 = v3 | 2;
    sub_14108d5b0(this); return;
}
