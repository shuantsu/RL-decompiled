/* sub_140491a10 @ 0x140491a10
 * 125 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140491a20 sub_140560eb0
 *   0x140491a2c sub_140560eb0
 *   0x140491a38 sub_140560eb0
 *   0x140491a44 sub_140560eb0
 *   0x140491a56 sub_140560eb0
 *   0x140491a62 sub_140560eb0
 *   0x140491a6e sub_140560eb0
 *   0x140491a7a sub_140560eb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140491a10(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140491a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491a10_0) == 20, "");

// 0x140491a10 sub_140491a10 (125 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140491a10_0 *sub_140491a10(struct s_140491a10_0 *a1, void *a2)
{
    sub_140560eb0(a1, a2) /* likely */;
    sub_140560eb0(a1, a2 + 6) /* likely */;
    sub_140560eb0(a1, a2 + 12) /* likely */;
    sub_140560eb0(a1, a2 + 18) /* likely */;
    if ((int32_t)a1->f0x10_32 >= 23) {
        sub_140560eb0(a1, a2 + 24) /* likely */;
        sub_140560eb0(a1, a2 + 30) /* likely */;
        sub_140560eb0(a1, a2 + 36) /* likely */;
        sub_140560eb0(a1, a2 + 42) /* likely */;
    }
    return a1;
}
