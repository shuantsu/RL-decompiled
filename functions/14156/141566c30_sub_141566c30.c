/* sub_141566c30 @ 0x141566c30
 * 63 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566c48 sub_141637990
 *   0x141566c5d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14202a460 slot 0, class_142055f58 slot 0
 * vtable slots:
 *   slot 0 of 0x14202a460 vtable_14202a460 [code]
 *   slot 0 of 0x142055f58 vtable_142055f58 [code]
 * interface:
 *   signature: void sub_141566c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141566c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566c30_0) == 216, "");

// 0x141566c30 sub_141566c30 (63 bytes)
// likely: that there is no result (heuristic)
void sub_141566c30(struct s_141566c30_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_141637990(a1, a2, a3);
    if (a1->f0xd0_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 208) /* likely */;
    }
    return;
}
