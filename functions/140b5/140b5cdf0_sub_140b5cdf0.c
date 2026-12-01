/* sub_140b5cdf0 @ 0x140b5cdf0
 * 133 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5ce10 sub_140b65600
 *   0x140b5ce2e sub_140b65500
 *   0x140b5ce50 sub_14038f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b5cdf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5cdf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140b5cdf0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5cdf0_1) == 16, "");

struct s_140b5cdf0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5cdf0_0) == 16, "");

// 0x140b5cdf0 sub_140b5cdf0 (133 bytes)
// likely: the result (heuristic)
struct s_140b5cdf0_0 *sub_140b5cdf0(struct s_140b5cdf0_0 *a1, struct s_140b5cdf0_1 *a2)
{
    uint8_t v1, v2;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x0_8;
    if (v1 == 4) {
        sub_140b65600(a1, a2->f0x8_64);
        return a1;
    }
    if (v1 == 6) {
        sub_140b65500(a1, a2->f0x4_32, a2->f0x8_64) /* likely */;
        return a1;
    }
    v2 = a1->f0x0_8;
    if (v2 == 4 || v2 == 6) {
        sub_14038f780();
    }
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return a1;
}
