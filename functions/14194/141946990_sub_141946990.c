/* sub_141946990 @ 0x141946990
 * 132 bytes, 9 blocks, 36 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141946990(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141946990_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946990_1) == 12, "");

struct s_141946990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136116];
    uint64_t f0x213c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946990_0) == 136136, "");

// 0x141946990 sub_141946990 (132 bytes)
// likely: the result (heuristic)
uint64_t sub_141946990(struct s_141946990_0 *a1, struct s_141946990_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v6, *v8;
    int32_t v5, v9;
    uint64_t v7;

    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    v4 = (void *)a1 + ((uint64_t)(((v1 * 0x10ec5419) ^ (v2 * 0x2915b14b) ^ (v3 * 0x58894f7)) % 0x4273) << 3);
    if (*(uint32_u *)(v4 + 16) != a1->f0x8_32) {
        return 0;
    }
    v5 = *(uint32_u *)(v4 + 12);
    if (v5 < 0) {
        return 0;
    }
    v6 = (void *)a1->f0x213c0_64;
    v7 = (uint32_t)v5;
    do {
        v8 = v6 + v7 * 20;
        if (*(uint32_u *)v8 == v3 && *(uint32_u *)(v8 + 4) == v2 && *(uint32_u *)(v8 + 8) == v1) {
            return (uint64_t)v8;
        }
        v9 = *(uint32_u *)(v8 + 16);
        v7 = (uint32_t)v9;
    } while (v9 > -1);
    return 0;
}
