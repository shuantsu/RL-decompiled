/* sub_1409d4c20 @ 0x1409d4c20
 * 147 bytes, 3 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: i64@rax sub_1409d4c20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140822150_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1409d4c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4c20_0) == 100, "");

struct s_1409d4c20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4c20_1) == 16, "");

// 0x1409d4c20 sub_1409d4c20 (147 bytes)
// likely: the result (heuristic)
struct s_1409d4c20_1 *sub_1409d4c20(struct s_1409d4c20_0 *a1, struct s_1409d4c20_1 *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9;
    uint64_t v5;

    v1 = a1->f0x60_32;
    if (v1 < 1) {
        v2 = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)&g_1422b4bf0;
        a2->f0x0_32 = 0xbf800000;
        v3 = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)a2 + 32) = v2;
        a2->f0x4_32 = 0xbf800000;
        v4 = *(uint128_u *)&g_1422b4c20;
        *(uint128_u *)((void *)a2 + 48) = v3;
        a2->f0x8_32 = 0xbf800000;
        *(uint128_u *)((void *)a2 + 64) = v4;
        a2->f0xc_32 = 0xbf800000;
        return a2;
    }
    v5 = a1->f0x58_64 + (int64_t)v1 * 80;
    v6 = *(uint128_u *)(v5 - 64);
    *(uint128_u *)a2 = *(uint128_u *)(v5 - 80);
    v7 = *(uint128_u *)(v5 - 48);
    *(uint128_u *)((void *)a2 + 16) = v6;
    v8 = *(uint128_u *)(v5 - 32);
    *(uint128_u *)((void *)a2 + 32) = v7;
    v9 = *(uint128_u *)(v5 - 16);
    *(uint128_u *)((void *)a2 + 48) = v8;
    *(uint128_u *)((void *)a2 + 64) = v9;
    return a2;
}
