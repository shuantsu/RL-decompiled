/* sub_1415db700 @ 0x1415db700
 * 36 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415db715 strcmp (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142041be8 "variables"
 * interface:
 *   signature: i8@rax sub_1415db700(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415db700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db700_0) == 136, "");

// 0x1415db700 sub_1415db700 (36 bytes)
// likely: the result (heuristic)
int8_t sub_1415db700(struct s_1415db700_0 *a1)
{
    bool v1;

    v1 = (uint32_t)strcmp(*(uint64_u *)a1->f0x80_64, "variables") /* likely */ == 0;
    return v1;
}
