/* sub_1407182c0 @ 0x1407182c0
 * 124 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407182dc (indirect)
 *   0x140718313 sub_14036f8c0
 *   0x140718325 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86c08 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * class: class_141c86c08 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 93 of 0x141c86c08 vtable_141c86c08 [code]
 * interface:
 *   signature: void sub_1407182c0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf90 at 0x1407043c3, through class_141c7ee60::vf92 (vf92_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c86c08; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1407182c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407182c0_2) == 72, "");

// 0x1407182c0 sub_1407182c0 (124 bytes)
// likely: that there is no result (heuristic)
void sub_1407182c0(struct class_141c86c08 *this, uint128_t a2, struct s_1407182c0_2 *a3)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint128_t v5;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        shadow_2 = 0;
        v4 = *(uint64_u *)(v3 + 1328);
        v5 = sub_14036f8c0((void *)this + 200, a2, &shadow_2, 0);
        ((fn_t)v4)(v2, this->f0xe8_64, v5, 0) /* likely */;
    }
    return;
}
