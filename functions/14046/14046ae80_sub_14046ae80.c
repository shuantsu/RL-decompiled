/* sub_14046ae80 @ 0x14046ae80
 * 29 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046ae8f sub_140560eb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14046ae80(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14046ae80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046ae80_0) == 20, "");

// 0x14046ae80 sub_14046ae80 (29 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_14046ae80_0 *sub_14046ae80(struct s_14046ae80_0 *a1, uint64_t a2)
{
    if ((int32_t)a1->f0x10_32 >= 30) {
        sub_140560eb0(a1, a2) /* likely */;
    }
    return a1;
}
