/* class_141c89c80::vf93 @ 0x1407273c0
 * name: class_141c89c80::vf93 (vtable); C name class_141c89c80__vf93
 * 155 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407273e4 (indirect)
 *   0x140727413 sub_14036fe80
 *   0x140727430 sub_140703860
 *   0x140727441 sub_1405e1590
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c89c80 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: void class_141c89c80__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c89c80; /* likely: a class, its layout is in types.h */

struct s_1407273c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* struct s_1407273c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407273c0_2) == 120, "");

struct s_1405d8590_0; /* likely: accessed elsewhere (types.h) */

struct s_1407273c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407273c0_32) == 12, "");

// 0x1407273c0 class_141c89c80__vf93 (155 bytes)
// likely: that there is no result (heuristic)
void class_141c89c80__vf93(struct class_141c89c80 *this, uint128_t a2, struct s_1407273c0_2 *a3)
{
    void *v1;
    struct s_1405d8590_0 *v2;
    struct s_1407273c0_32 *v3, *v4;
    uint32_t v5;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_1405d8590_0 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 != NULL) {
        v3 = (struct s_1407273c0_32 *)a3->f0x70_64;
        if (v3 != NULL) {
            sub_14036fe80((void *)this + 200, &local_28, a2, v3, 0);
            v4 = (struct s_1407273c0_32 *)a3->f0x70_64;
            v5 = local_20;
            v4->f0x0_64 = local_28;
            v4->f0x8_32 = v5;
            if ((uint32_t)sub_140703860(a3) == 0) {
                sub_1405e1590(v2, 0, 0);
            }
        }
    }
    return;
}
