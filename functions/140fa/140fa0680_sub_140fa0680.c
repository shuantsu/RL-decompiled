/* sub_140fa0680 @ 0x140fa0680
 * 39 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa0696 sub_140fa0810
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fa0680(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa0680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[225];
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0680_0) == 226, "");

// 0x140fa0680 sub_140fa0680 (39 bytes)
// likely: the result (heuristic)
void *sub_140fa0680(struct s_140fa0680_0 *a1)
{
    for (;;) {
        if (a1->f0xe1_8 != 0) break;
        a1 = (struct s_140fa0680_0 *)sub_140fa0810();
    }
    return (void *)a1 + 112;
}
