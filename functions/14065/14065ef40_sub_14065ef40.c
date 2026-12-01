/* sub_14065ef40 @ 0x14065ef40
 * 24 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065ef49 sub_1402f3b60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c52560 slot 18, class_141c53d78 slot 18
 * vtable slots:
 *   slot 18 of 0x141c52560 vtable_141c52560 [code]
 *   slot 18 of 0x141c53d78 vtable_141c53d78 [code]
 * interface:
 *   signature: void sub_14065ef40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14065ef40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065ef40_0) == 124, "");

// 0x14065ef40 sub_14065ef40 (24 bytes)
// likely: that there is no result (heuristic)
void sub_14065ef40(struct s_14065ef40_0 *a1)
{
    sub_1402f3b60(a1);
    a1->f0x78_32 = a1->f0x78_32 & 0xfffffffe;
    return;
}
