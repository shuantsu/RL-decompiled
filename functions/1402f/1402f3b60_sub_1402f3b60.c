/* sub_1402f3b60 @ 0x1402f3b60
 * 24 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f3b69 sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a9a8 slot 18, class_141a8acf0 slot 18, class_141c40e00 slot 18, class_141c41148 slot 18, class_141c45d38 slot 18, class_141c51b80 slot 18, class_141c51ec8 slot 18, class_141c52210 slot 18, … (18 in all)
 * vtable slots:
 *   slot 18 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 18 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 18 of 0x141c40e00 vtable_141c40e00 [code]
 *   slot 18 of 0x141c41148 vtable_141c41148 [code]
 *   slot 18 of 0x141c45d38 vtable_141c45d38 [code]
 *   slot 18 of 0x141c51b80 vtable_141c51b80 [code]
 *   slot 18 of 0x141c51ec8 vtable_141c51ec8 [code]
 *   slot 18 of 0x141c52210 vtable_141c52210 [code]
 *   slot 18 of 0x141c528a8 vtable_141c528a8 [code]
 *   slot 18 of 0x141c52c00 vtable_141c52c00 [code]
 *   slot 18 of 0x141c52f60 vtable_141c52f60 [code]
 *   slot 18 of 0x141c53698 vtable_141c53698 [code]
 *   slot 18 of 0x141c53a00 vtable_141c53a00 [code]
 *   slot 18 of 0x141d47498 vtable_141d47498 [code]
 *   slot 18 of 0x141d47740 vtable_141d47740 [code]
 *   slot 18 of 0x141e637d0 vtable_141e637d0 [code]
 * interface:
 *   signature: void sub_1402f3b60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f3b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3b60_0) == 124, "");

// 0x1402f3b60 sub_1402f3b60 (24 bytes)
// likely: that there is no result (heuristic)
void sub_1402f3b60(struct s_1402f3b60_0 *a1)
{
    sub_1403b22b0(a1);
    a1->f0x78_32 = a1->f0x78_32 | 2;
    return;
}
