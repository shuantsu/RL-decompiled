/* sub_141000510 @ 0x141000510
 * 29 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100051d sub_140fa0810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141000510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000510_0) == 24, "");

// 0x141000510 sub_141000510 (29 bytes)
// likely: the result (heuristic)
void *sub_141000510(struct s_141000510_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        v1 = sub_140fa0810();
    }
    return (void *)(v1 + 192);
}
