/* sub_14174e450 @ 0x14174e450
 * 122 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14174e450(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174e450_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[484];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174e450_0) == 504, "");

// 0x14174e450 sub_14174e450 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_14174e450(struct s_14174e450_0 *a1)
{
    int32_t v1, v5, v6;
    uint64_t v2, v4, v7;
    void *v3;

    v1 = a1->f0x0_32 - 1;
    if (v1 < 1) {
        return (uint32_t)v1;
    }
    v2 = a1->f0x1f0_64 - a1->f0x1e8_64;
    v3 = (void *)a1 + 8;
    v4 = v1;
    do {
        if ((int32_t)(uint32_t)(v2 >> 4) < 1) goto continue_14174e497;
        v5 = 0;
        do {
            v6 = v5 + 1;
            v5 = v6;
        } while (v5 < (int32_t)(uint32_t)(v2 >> 4));
    continue_14174e497:
        v7 = (uint64_t)((int64_t)mulhi_s64(*(uint64_u *)(v3 + 8) - *(uint64_u *)v3, 0x6666666666666667) >> 3) >> 63;
        v3 = v3 + 24;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v7;
}
