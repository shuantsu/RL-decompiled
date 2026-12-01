/* sub_141417ae0 @ 0x141417ae0
 * 287 bytes, 1 blocks, 50 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b5a40 g_1422b5a40 read 4
 *   0x1422b5a44 g_1422b5a44 read 4
 *   0x1422b5a48 g_1422b5a48 read 4
 *   0x1422b5a4c g_1422b5a4c read 4
 *   0x1422b5a50 g_1422b5a50 read 4
 *   0x1422b5a54 g_1422b5a54 read 4
 *   0x1422b5a58 g_1422b5a58 read 4
 *   0x1422b5a5c g_1422b5a5c read 4
 * interface:
 *   signature: i64@rax sub_141417ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141417ae0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417ae0_1) == 145, "");

struct s_141417ae0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[15];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417ae0_0) == 192, "");

// 0x141417ae0 sub_141417ae0 (287 bytes)
// likely: the result (heuristic)
struct s_141417ae0_0 *sub_141417ae0(struct s_141417ae0_0 *a1, struct s_141417ae0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0xc_32;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v3;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)a3;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)(a3 + 16);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(a3 + 32);
    a1->f0xa0_32 = *(uint32_u *)&g_1422b5a40;
    a1->f0xa4_32 = *(uint32_u *)&g_1422b5a44;
    a1->f0xa8_32 = *(uint32_u *)&g_1422b5a48;
    a1->f0xac_32 = *(uint32_u *)&g_1422b5a4c;
    a1->f0xb0_32 = *(uint32_u *)&g_1422b5a50;
    a1->f0xb4_32 = *(uint32_u *)&g_1422b5a54;
    a1->f0xb8_32 = *(uint32_u *)&g_1422b5a58;
    a1->f0xbc_32 = *(uint32_u *)&g_1422b5a5c;
    *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)((void *)a2 + 192);
    *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)a2 + 208);
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x90_8 = a2->f0x90_8;
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a2 + 112);
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
    return a1;
}
