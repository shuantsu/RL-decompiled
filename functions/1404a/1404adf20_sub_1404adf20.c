/* sub_1404adf20 @ 0x1404adf20
 * 121 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1404adf20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404adf20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404adf20_0) == 12, "");

struct s_1404adf20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404adf20_1) == 16, "");

// 0x1404adf20 sub_1404adf20 (121 bytes)
// likely: the result (heuristic)
int8_t sub_1404adf20(struct s_1404adf20_0 *a1, struct s_1404adf20_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6;
    void *v7;

    v1 = a1->f0x0_64;
    v2 = ((int64_t)(int32_t)a1->f0x8_32 << 4) + v1;
    if (v1 >= v2) {
        return (uint32_t)0xffffffff != 0xffffffff;
    }
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = a2->f0xc_32;
    v7 = (void *)v1;
    while (((v6 ^ *(uint32_u *)(v7 + 12)) | (v5 ^ *(uint32_u *)(v7 + 8)) | (v4 ^ *(uint32_u *)(v7 + 4)) | (v3 ^ *(uint32_u *)v7)) != 0) {
        v7 = v7 + 16;
        if ((uint64_t)v7 >= v2) {
            return (uint32_t)0xffffffff != 0xffffffff;
        }
    }
    return (uint32_t)((int64_t)((uint64_t)v7 - v1) >> 4) != -1;
}
