/* class_141c87a10::vf93 @ 0x140725db0
 * name: class_141c87a10::vf93 (vtable); C name class_141c87a10__vf93
 * 159 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140725dd4 (indirect)
 *   0x140725e10 sub_1404fbc20
 *   0x140725e24 sub_140703860
 *   0x140725e35 sub_1405e1590
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c87a10 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: void class_141c87a10__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c87a10; /* likely: a class, its layout is in types.h */

struct s_140725db0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725db0_2) == 120, "");

struct s_1405d8590_0; /* likely: accessed elsewhere (types.h) */

// 0x140725db0 class_141c87a10__vf93 (159 bytes)
// likely: that there is no result (heuristic)
void class_141c87a10__vf93(struct class_141c87a10 *this, uint128_t a2, struct s_140725db0_2 *a3)
{
    void *v1, *v3;
    struct s_1405d8590_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_1405d8590_0 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 != NULL) {
        v3 = (void *)a3->f0x70_64;
        if (v3 != NULL) {
            local_38 = *(uint128_u *)v3;
            sub_1404fbc20((void *)this + 200, &local_28, a2, &local_38, 0);
            *(uint128_u *)a3->f0x70_64 = local_28;
            if ((uint32_t)sub_140703860(a3) == 0) {
                sub_1405e1590(v2, 0, 0);
            }
        }
    }
    return;
}
