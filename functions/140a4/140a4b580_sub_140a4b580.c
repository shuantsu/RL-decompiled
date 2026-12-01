/* sub_140a4b580 @ 0x140a4b580
 * 222 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_140a4b580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70, i32 a14@stack+0x78)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 84 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a4b580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint64_t f0x84_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4b580_0) == 140, "");

// 0x140a4b580 sub_140a4b580 (222 bytes)
// likely: the result (heuristic)
struct s_140a4b580_0 *sub_140a4b580(struct s_140a4b580_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t v12;

    v1 = a15;
    v2 = a13;
    v3 = a7;
    v4 = a14;
    v5 = a6;
    v6 = a12;
    v7 = a11;
    v8 = a10;
    v9 = a9;
    v10 = a5;
    v11 = a8;
    v12 = *(uint128_u *)a4;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x3c_32 = v11;
    a1->f0x40_32 = v9;
    a1->f0x44_32 = v8;
    a1->f0x48_32 = v7;
    *(uint128_u *)&a1->f0x20_64 = v12;
    a1->f0x4c_32 = v6;
    a1->f0x30_32 = v10;
    a1->f0x34_32 = v5;
    a1->f0x50_32 = v4;
    a1->f0x54_32 = v1;
    a1->f0x38_32 = v3;
    a1->f0x58_32 = v2;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = a3;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x84_64 = 0x3f800000;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        a1->f0x20_64 = a1->f0x20_64 | 0x10000000000;
    }
    a1->f0x5c_32 = 1;
    return a1;
}
