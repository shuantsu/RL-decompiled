/* sub_1407d4950 @ 0x1407d4950
 * 42 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d4962 sub_1407c5280
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1407d4950(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d4950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4950_0) == 10, "");

struct s_1407d4950_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4950_16) == 32, "");

// 0x1407d4950 sub_1407d4950 (42 bytes)
// likely: the result (heuristic)
void *sub_1407d4950(struct s_1407d4950_0 *a1)
{
    struct s_1407d4950_16 *v1;

    v1 = (struct s_1407d4950_16 *)sub_1407c5280(a1->f0x0_64 + 432, a1->f0x8_16);
    if (v1 != NULL) {
        return (void *)v1->f0x18_64;
    }
    return (void *)v1;
}
