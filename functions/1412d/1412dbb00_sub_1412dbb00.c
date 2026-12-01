/* sub_1412dbb00 @ 0x1412dbb00
 * 545 bytes, 1 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dbb22 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412dbb00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbb00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412dbb00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dbb00_0) == 256, "");

struct s_1412dbb00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dbb00_1) == 16, "");

// 0x1412dbb00 sub_1412dbb00 (545 bytes)
// likely: that there is no result (heuristic)
void sub_1412dbb00(struct s_1412dbb00_0 *a1, struct s_1412dbb00_1 *a2)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    uint128_t v4, v6, v15;
    uint8_t local_38[16];

    __chkstk();
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = a2->f0x8_64;
    v2 = a2->f0x0_64;
    *(uint64_u *)&local_38[8] = v1;
    v3 = (v1 >> 1) | (v2 << 63);
    *(uint64_u *)local_38 = v2;
    v4 = *(uint128_u *)local_38;
    *(uint64_u *)&local_38[8] = v3;
    v5 = (-(uint64_t)((uint32_t)v1 & 1) & 0xe100000000000000) ^ (v2 >> 1);
    *(uint64_u *)local_38 = v5;
    v6 = *(uint128_u *)local_38;
    v7 = (v3 >> 1) | (v5 << 63);
    *(uint64_u *)&local_38[8] = v7;
    v8 = (-(uint64_t)((uint32_t)v3 & 1) & 0xe100000000000000) ^ (v5 >> 1);
    *(uint64_u *)local_38 = v8;
    v9 = (v8 << 63) | (v7 >> 1);
    v10 = (-(uint64_t)((uint32_t)v7 & 1) & 0xe100000000000000) ^ (v8 >> 1);
    *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)local_38;
    v11 = a1->f0x20_64;
    v12 = a1->f0x28_64;
    *(uint128_u *)&a1->f0x40_64 = v6;
    *(uint64_u *)local_38 = v10;
    v13 = v11 ^ (uint64_t)v6;
    v14 = v10 ^ v11;
    *(uint64_u *)&local_38[8] = v9;
    v15 = *(uint128_u *)local_38;
    v16 = v9 ^ v12;
    a1->f0x30_64 = v14;
    a1->f0x38_64 = v16;
    *(uint128_u *)&a1->f0x10_64 = v15;
    v17 = a1->f0x10_64;
    v18 = a1->f0x18_64;
    v19 = v14 ^ (uint64_t)v6;
    a1->f0x60_64 = v13;
    v20 = v17 ^ (uint64_t)v6;
    a1->f0x70_64 = v19;
    a1->f0x50_64 = v20;
    v21 = v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v22 = v18 ^ v21;
    v23 = v12 ^ v21;
    a1->f0x58_64 = v22;
    a1->f0x68_64 = v23;
    v24 = v16 ^ v21;
    a1->f0x78_64 = v24;
    *(uint128_u *)((void *)a1 + 128) = v4;
    v25 = v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    a1->f0x90_64 = v17 ^ (uint64_t)v4;
    a1->f0xa0_64 = v11 ^ (uint64_t)v4;
    a1->f0xb0_64 = v14 ^ (uint64_t)v4;
    a1->f0xa8_64 = v12 ^ v25;
    a1->f0xd8_64 = v22 ^ v25;
    a1->f0x98_64 = v18 ^ v25;
    a1->f0xb8_64 = v16 ^ v25;
    v26 = a1->f0x40_64 ^ (uint64_t)v4;
    a1->f0xe8_64 = v23 ^ v25;
    a1->f0xc0_64 = v26;
    v27 = a1->f0x48_64 ^ v25;
    a1->f0xd0_64 = v20 ^ (uint64_t)v4;
    a1->f0xc8_64 = v27;
    a1->f0xf8_64 = v24 ^ v25;
    a1->f0xe0_64 = v13 ^ (uint64_t)v4;
    a1->f0xf0_64 = v19 ^ (uint64_t)v4;
    return;
}
