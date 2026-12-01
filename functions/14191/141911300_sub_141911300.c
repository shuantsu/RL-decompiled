/* sub_141911300 @ 0x141911300
 * 246 bytes, 10 blocks, 54 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141911300(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141911300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64;
    uint8_t _pad_0x378[8];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141911300_0) == 900, "");

// 0x141911300 sub_141911300 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_141911300(struct s_141911300_0 *a1)
{
    uint32_t v1, v4, v6;
    int64_t v2, v3;
    void *v5;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15;

    if (a1->f0x380_32 != 0) {
        do {
            a1->f0x370_64 = a1->f0x370_64 - 40;
            v1 = a1->f0x380_32;
            a1->f0x380_32 = v1 - 1;
        } while (v1 != 1);
    }
    v2 = a1->f0x370_64 - a1->f0x368_64;
    v3 = v2 / 40;
    if ((uint32_t)v3 < 4) {
        v4 = 0;
        v5 = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x6666666666666667) >> 4) >> 63);
    } else {
        v6 = ((uint32_t)(v3 - 4) >> 2) + 1;
        v7 = 0;
        v8 = v6;
        do {
            v7 = v7 + 160;
            v9 = v7 + a1->f0x368_64;
            *(uint64_u *)(v9 - 140) = 0;
            *(uint32_u *)(v9 - 144) = 0;
            v10 = v7 + a1->f0x368_64;
            *(uint64_u *)(v10 - 100) = 0;
            *(uint32_u *)(v10 - 104) = 0;
            v11 = v7 + a1->f0x368_64;
            *(uint64_u *)(v11 - 60) = 0;
            *(uint32_u *)(v11 - 64) = 0;
            v5 = (void *)a1->f0x368_64;
            v12 = v7 + (uint64_t)v5;
            *(uint64_u *)(v12 - 20) = 0;
            *(uint32_u *)(v12 - 24) = 0;
            v8 = v8 - 1;
        } while (v8 != 0);
        v4 = v6 << 2;
    }
    if (v4 < (uint32_t)v3) {
        v13 = (uint64_t)v4 * 40;
        v14 = (uint32_t)v3 - v4;
        do {
            v5 = (void *)a1->f0x368_64;
            v13 = v13 + 40;
            v15 = v13 + (uint64_t)v5;
            *(uint64_u *)(v15 - 20) = 0;
            *(uint32_u *)(v15 - 24) = 0;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    return (uint64_t)v5;
}
