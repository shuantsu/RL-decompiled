/* sub_1405d5630 @ 0x1405d5630
 * 67 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d5647 (indirect)
 * tail calls:
 *   sub_1403a7810
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84018 slot 9, class_141b842f8 slot 9, class_141b86320 slot 9, class_141b8be28 slot 9, class_141b8d2e8 slot 9, class_141b8d640 slot 9, class_141b98540 slot 9, class_141b98a80 slot 9, … (111 in all)
 * vtable slots:
 *   slot 9 of 0x141b84018 vtable_141b84018 [code]
 *   slot 9 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 9 of 0x141b86320 vtable_141b86320 [code]
 *   slot 9 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 9 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 9 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 9 of 0x141b98540 vtable_141b98540 [code]
 *   slot 9 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 9 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 9 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 9 of 0x141b9bf90 vtable_141b9bf90 [code]
 *   slot 9 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 9 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 9 of 0x141b9e720 vtable_141b9e720 [code]
 *   slot 9 of 0x141b9ea08 vtable_141b9ea08 [code]
 *   slot 9 of 0x141b9ecf0 vtable_141b9ecf0 [code]
 * interface:
 *   signature: i64@rax sub_1405d5630(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d5630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5630_0) == 153, "");

// 0x1405d5630 sub_1405d5630 (67 bytes)
// likely: the result (heuristic)
uint64_t sub_1405d5630(struct s_1405d5630_0 *a1)
{
    if ((a1->f0x98_8 & 1) != 0) {
        VCALL(a1, 82)(a1, 0) /* likely */;
    }
    if ((a1->f0x98_8 & 1) == 0) {
        a1->f0x88_64 = 0;
        a1->f0x90_64 = 0;
    }
    return sub_1403a7810(a1);
}
