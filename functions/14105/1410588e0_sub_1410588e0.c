/* sub_1410588e0 @ 0x1410588e0
 * 86 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410588fb void AK::MemoryMgr::Free(int, void*)
 *   0x14105891c (indirect)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1f390 slot 2, class_141f1f3f8 slot 2
 * vtable slots:
 *   slot 2 of 0x141f1f390 vtable_141f1f390 [code]
 *   slot 2 of 0x141f1f3f8 vtable_141f1f3f8 [code]
 * interface:
 *   signature: void sub_1410588e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ff2990 at 0x140ff2b13, through class_141f1f390::vf2 (vf2__purecall)
 * virtual caller (likely): sub_140ff2990 at 0x140ff2b84, through class_141f1f390::vf2 (vf2__purecall)
 */
struct s_1410588e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410588e0_0) == 24, "");

// 0x1410588e0 sub_1410588e0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1410588e0(struct s_1410588e0_0 *a1)
{
    if (a1->f0x8_64 != 0) {
        a1->f0x10_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0;
    }
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 0)(a1, 0) /* likely */;
    AK__MemoryMgr__Free(2) /* likely */; return;
}
