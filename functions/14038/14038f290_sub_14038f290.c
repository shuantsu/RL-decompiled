/* sub_14038f290 @ 0x14038f290
 * 72 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038f29f sub_140334830
 *   0x14038f2b0 sub_140324820
 *   0x14038f2c5 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14038f290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_14038f290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f290_0) == 40, "");

// 0x14038f290 sub_14038f290 (72 bytes)
// likely: the result (heuristic)
uint64_t sub_14038f290(struct s_14038f290_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_140334830(a1, 0);
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        v1 = sub_140324820(v2) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v1 = sub_140324820(v3) /* likely */;
        a1->f0x0_64 = 0;
    }
    return v1;
}
