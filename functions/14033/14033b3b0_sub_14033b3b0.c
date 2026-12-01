/* sub_14033b3b0 @ 0x14033b3b0
 * 49 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033b3cb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a730 slot 14, class_141a8a9a8 slot 14, class_141a8acf0 slot 14, class_141b51718 slot 14, class_141b5c4c0 slot 14, class_141b5c738 slot 14, class_141b84018 slot 14, class_141b842f8 slot 14, … (249 in all)
 * vtable slots:
 *   slot 14 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 14 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 14 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 14 of 0x141b51718 vtable_141b51718 [code]
 *   slot 14 of 0x141b5c4c0 vtable_141b5c4c0 [code]
 *   slot 14 of 0x141b5c738 vtable_141b5c738 [code]
 *   slot 14 of 0x141b84018 vtable_141b84018 [code]
 *   slot 14 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 14 of 0x141b84838 vtable_141b84838 [code]
 *   slot 14 of 0x141b84dc8 vtable_141b84dc8 [code]
 *   slot 14 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 14 of 0x141b86320 vtable_141b86320 [code]
 *   slot 14 of 0x141b86860 vtable_141b86860 [code]
 *   slot 14 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 14 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 14 of 0x141b8d640 vtable_141b8d640 [code]
 * interface:
 *   signature: i64@rax sub_14033b3b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033b3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b3b0_0) == 72, "");

// 0x14033b3b0 sub_14033b3b0 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_14033b3b0(struct s_14033b3b0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if ((a1->f0x10_64 & 0x2000000000000000) == 0) {
        v1 = (void *)a1->f0x40_64;
        v2 = VCALL(v1, 14)(v1) /* likely */;
        if ((uint32_t)v2 == 0) {
            return v2;
        }
    }
    return 1;
}
