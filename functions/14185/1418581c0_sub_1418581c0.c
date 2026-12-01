/* sub_1418581c0 @ 0x1418581c0
 * 707 bytes, 1 blocks, 129 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418581c0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141858080_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1418581c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1418581c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418581c0_0) == 24, "");

struct s_1418581c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[1172];
    uint32_t f0x558_32;
    uint8_t _pad_0x55c[140];
    uint32_t f0x5e8_32;
    uint8_t _pad_0x5ec[116];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[92];
    uint32_t f0x6c0_32;
    uint8_t _pad_0x6c4[20];
    uint32_t f0x6d8_32;
    uint8_t _pad_0x6dc[20];
    uint32_t f0x6f0_32;
    uint8_t _pad_0x6f4[20];
    uint32_t f0x708_32;
    uint8_t _pad_0x70c[116];
    uint32_t f0x780_32;
    uint8_t _pad_0x784[164];
    uint32_t f0x828_32;
    uint8_t _pad_0x82c[140];
    uint32_t f0x8b8_32;
    uint8_t _pad_0x8bc[116];
    uint32_t f0x930_32;
    uint8_t _pad_0x934[92];
    uint32_t f0x990_32;
    uint8_t _pad_0x994[20];
    uint32_t f0x9a8_32;
    uint8_t _pad_0x9ac[20];
    uint32_t f0x9c0_32;
    uint8_t _pad_0x9c4[20];
    uint32_t f0x9d8_32;
    uint8_t _pad_0x9dc[20];
    uint32_t f0x9f0_32;
    uint8_t _pad_0x9f4[140];
    uint32_t f0xa80_32;
    uint8_t _pad_0xa84[164];
    uint32_t f0xb28_32;
    uint8_t _pad_0xb2c[140];
    uint32_t f0xbb8_32;
    uint8_t _pad_0xbbc[116];
    uint32_t f0xc30_32;
    uint8_t _pad_0xc34[92];
    uint32_t f0xc90_32;
    uint8_t _pad_0xc94[20];
    uint32_t f0xca8_32;
    uint8_t _pad_0xcac[20];
    uint32_t f0xcc0_32;
    uint8_t _pad_0xcc4[20];
    uint32_t f0xcd8_32;
    uint8_t _pad_0xcdc[116];
    uint32_t f0xd50_32;
    uint8_t _pad_0xd54[164];
    uint32_t f0xdf8_32;
    uint8_t _pad_0xdfc[140];
    uint32_t f0xe88_32;
    uint8_t _pad_0xe8c[116];
    uint32_t f0xf00_32;
    uint8_t _pad_0xf04[92];
    uint32_t f0xf60_32;
    uint8_t _pad_0xf64[20];
    uint32_t f0xf78_32;
    uint8_t _pad_0xf7c[20];
    uint32_t f0xf90_32;
    uint8_t _pad_0xf94[20];
    uint32_t f0xfa8_32;
    uint8_t _pad_0xfac[1532];
    uint32_t f0x15a8_32;
    uint8_t _pad_0x15ac[20];
    uint32_t f0x15c0_32;
    uint8_t _pad_0x15c4[20];
    uint32_t f0x15d8_32;
    uint8_t _pad_0x15dc[596];
    uint32_t f0x1830_32;
    uint8_t _pad_0x1834[20];
    uint32_t f0x1848_32;
    uint8_t _pad_0x184c[20];
    uint32_t f0x1860_32;
    uint8_t _pad_0x1864[116];
    uint32_t f0x18d8_32;
    uint8_t _pad_0x18dc[572];
    uint32_t f0x1b18_32;
    uint8_t _pad_0x1b1c[20];
    uint32_t f0x1b30_32;
    uint8_t _pad_0x1b34[20];
    uint32_t f0x1b48_32;
    uint8_t _pad_0x1b4c[20];
    uint32_t f0x1b60_32;
    uint8_t _pad_0x1b64[20];
    uint32_t f0x1b78_32;
    uint8_t _pad_0x1b7c[44];
    uint32_t f0x1ba8_32;
    uint8_t _pad_0x1bac[20];
    uint32_t f0x1bc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418581c0_32) == 7108, "");

// 0x1418581c0 sub_1418581c0 (707 bytes)
// likely: that there is no result (heuristic)
void sub_1418581c0(struct s_1418581c0_0 *a1)
{
    struct s_1418581c0_32 *v1, *v2;
    uint32_t v3, v4;

    v1 = (struct s_1418581c0_32 *)a1->f0x10_64;
    a1->f0x8_32 = v1->f0x1848_32;
    a1->f0x0_32 = v1->f0x1830_32;
    a1->f0x4_32 = v1->f0x1860_32;
    v1->f0xa8_32 = 0;
    *(uint32_u *)(a1->f0x10_64 + 192) = 0;
    *(uint32_u *)(a1->f0x10_64 + 5592) = 0;
    *(uint32_u *)(a1->f0x10_64 + 5544) = 0;
    *(uint32_u *)(a1->f0x10_64 + 5568) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2688) = 0;
    v2 = (struct s_1418581c0_32 *)a1->f0x10_64;
    v3 = v2->f0xfa8_32 + v2->f0xf90_32 + v2->f0xf78_32 + v2->f0xf60_32 + v2->f0xf00_32 + v2->f0xe88_32 + v2->f0xdf8_32 + v2->f0xd50_32 + v2->f0xcd8_32 + v2->f0xcc0_32 + v2->f0xca8_32 + v2->f0xc90_32;
    v4 = v3 + v2->f0xc30_32 + v2->f0xbb8_32 + v2->f0xb28_32 + v2->f0x9d8_32 + v2->f0x9c0_32 + v2->f0x9a8_32 + v2->f0x990_32 + v2->f0x930_32 + v2->f0x8b8_32 + v2->f0x828_32 + v2->f0x780_32;
    v2->f0x9f0_32 = v2->f0x9f0_32 - (v4 + v2->f0x708_32 + v2->f0x6f0_32 + v2->f0x6d8_32 + v2->f0x6c0_32 + v2->f0x660_32 + v2->f0x5e8_32 + v2->f0x558_32);
    *(uint32_u *)(a1->f0x10_64 + 1368) = 0;
    *(uint32_u *)(a1->f0x10_64 + 1512) = 0;
    *(uint32_u *)(a1->f0x10_64 + 1632) = 0;
    *(uint32_u *)(a1->f0x10_64 + 1728) = 0;
    *(uint32_u *)(a1->f0x10_64 + 1776) = 0;
    *(uint32_u *)(a1->f0x10_64 + 1752) = 0;
    *(uint32_u *)(a1->f0x10_64 + 1800) = 0;
    *(uint32_u *)(a1->f0x10_64 + 1920) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2088) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2232) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2352) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2448) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2496) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2472) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2520) = 0;
    *(uint32_u *)(a1->f0x10_64 + 2856) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3000) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3120) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3216) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3264) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3240) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3288) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3408) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3576) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3720) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3840) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3936) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3984) = 0;
    *(uint32_u *)(a1->f0x10_64 + 3960) = 0;
    *(uint32_u *)(a1->f0x10_64 + 4008) = 0;
    *(uint32_u *)(a1->f0x10_64 + 6360) = 0;
    *(uint32_u *)(a1->f0x10_64 + 6936) = 0;
    *(uint32_u *)(a1->f0x10_64 + 6960) = 0;
    *(uint32_u *)(a1->f0x10_64 + 6984) = 0;
    *(uint32_u *)(a1->f0x10_64 + 7008) = 0;
    *(uint32_u *)(a1->f0x10_64 + 7032) = 0;
    *(uint32_u *)(a1->f0x10_64 + 7080) = 0;
    *(uint32_u *)(a1->f0x10_64 + 7104) = 0;
    return;
}
