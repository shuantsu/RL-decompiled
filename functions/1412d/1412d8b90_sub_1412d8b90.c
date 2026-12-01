/* sub_1412d8b90 @ 0x1412d8b90
 * 1217 bytes, 3 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fc6f60 g_141fc6f60 read|addr|indexed 4
 *   0x141fc7360 g_141fc7360 read|addr|indexed 4
 *   0x141fc7760 g_141fc7760 read|addr|indexed 4
 *   0x141fc7b60 g_141fc7b60 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1412d8b90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d8b90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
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
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d8b90_1) == 132, "");

struct s_1412d8b90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d8b90_0) == 8, "");

// 0x1412d8b90 sub_1412d8b90 (1217 bytes)
// likely: the result (heuristic)
uint64_t sub_1412d8b90(struct s_1412d8b90_0 *a1, struct s_1412d8b90_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v25;

    v1 = a1->f0x4_32;
    v2 = rol32(a2->f0x0_32 + v1, (uint8_t)a2->f0x4_32 & 0x1f);
    v3 = ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v2 >> 8) << 2)) ^ *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v2 << 2))) + *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v2 >> 16) << 2)) - *(uint32_u *)(g_141fc7760 + ((uint64_t)v2 >> 24 << 2))) ^ a1->f0x0_32;
    v4 = rol32(a2->f0x8_32 ^ v3, (uint8_t)a2->f0xc_32 & 0x1f);
    v5 = v1 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v4 >> 8) << 2)) - *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v4 << 2)) + *(uint32_u *)(g_141fc7760 + ((uint64_t)v4 >> 24 << 2))) ^ *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v4 >> 16) << 2)));
    v6 = rol32(a2->f0x10_32 - v5, (uint8_t)a2->f0x14_32 & 0x1f);
    v7 = v3 ^ (((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) + *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v6 << 2))) ^ *(uint32_u *)(g_141fc7760 + ((uint64_t)v6 >> 24 << 2))) - *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)));
    v8 = rol32(a2->f0x18_32 + v7, (uint8_t)a2->f0x1c_32 & 0x1f);
    v9 = v5 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v8 << 2))) + *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) - *(uint32_u *)(g_141fc7760 + ((uint64_t)v8 >> 24 << 2)));
    v10 = rol32(a2->f0x20_32 ^ v9, (uint8_t)a2->f0x24_32 & 0x1f);
    v11 = v7 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) - *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v10 << 2)) + *(uint32_u *)(g_141fc7760 + ((uint64_t)v10 >> 24 << 2))) ^ *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)));
    v12 = rol32(a2->f0x28_32 - v11, (uint8_t)a2->f0x2c_32 & 0x1f);
    v13 = v9 ^ (((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) + *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v12 << 2))) ^ *(uint32_u *)(g_141fc7760 + ((uint64_t)v12 >> 24 << 2))) - *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)));
    v14 = rol32(a2->f0x30_32 + v13, (uint8_t)a2->f0x34_32 & 0x1f);
    v15 = v11 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v14 << 2))) + *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) - *(uint32_u *)(g_141fc7760 + ((uint64_t)v14 >> 24 << 2)));
    v16 = rol32(a2->f0x38_32 ^ v15, (uint8_t)a2->f0x3c_32 & 0x1f);
    v17 = v13 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v16 >> 8) << 2)) - *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v16 << 2)) + *(uint32_u *)(g_141fc7760 + ((uint64_t)v16 >> 24 << 2))) ^ *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v16 >> 16) << 2)));
    v18 = rol32(a2->f0x40_32 - v17, (uint8_t)a2->f0x44_32 & 0x1f);
    v19 = v15 ^ (((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v18 >> 8) << 2)) + *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v18 << 2))) ^ *(uint32_u *)(g_141fc7760 + ((uint64_t)v18 >> 24 << 2))) - *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v18 >> 16) << 2)));
    v20 = rol32(a2->f0x48_32 + v19, (uint8_t)a2->f0x4c_32 & 0x1f);
    v21 = v17 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v20 >> 8) << 2)) ^ *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v20 << 2))) + *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v20 >> 16) << 2)) - *(uint32_u *)(g_141fc7760 + ((uint64_t)v20 >> 24 << 2)));
    v22 = rol32(a2->f0x50_32 ^ v21, (uint8_t)a2->f0x54_32 & 0x1f);
    v23 = v19 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v22 >> 8) << 2)) - *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v22 << 2)) + *(uint32_u *)(g_141fc7760 + ((uint64_t)v22 >> 24 << 2))) ^ *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v22 >> 16) << 2)));
    v24 = rol32(a2->f0x58_32 - v23, (uint8_t)a2->f0x5c_32 & 0x1f);
    v25 = (uint8_t)(v24 >> 16);
    v26 = v21 ^ (((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v24 >> 8) << 2)) + *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v24 << 2))) ^ *(uint32_u *)(g_141fc7760 + ((uint64_t)v24 >> 24 << 2))) - *(uint32_u *)(g_141fc7b60 + (v25 << 2)));
    if (a2->f0x80_32 != 0) {
        v27 = v26;
        v28 = v23;
    } else {
        v29 = rol32(a2->f0x60_32 + v26, (uint8_t)a2->f0x64_32 & 0x1f);
        v30 = v23 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v29 >> 8) << 2)) ^ *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v29 << 2))) + *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v29 >> 16) << 2)) - *(uint32_u *)(g_141fc7760 + ((uint64_t)v29 >> 24 << 2)));
        v31 = rol32(a2->f0x68_32 ^ v30, (uint8_t)a2->f0x6c_32 & 0x1f);
        v32 = v26 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v31 >> 8) << 2)) - *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v31 << 2)) + *(uint32_u *)(g_141fc7760 + ((uint64_t)v31 >> 24 << 2))) ^ *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v31 >> 16) << 2)));
        v33 = rol32(a2->f0x70_32 - v32, (uint8_t)a2->f0x74_32 & 0x1f);
        v34 = v30 ^ (((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v33 >> 8) << 2)) + *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v33 << 2))) ^ *(uint32_u *)(g_141fc7760 + ((uint64_t)v33 >> 24 << 2))) - *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v33 >> 16) << 2)));
        v35 = rol32(a2->f0x78_32 + v34, (uint8_t)a2->f0x7c_32 & 0x1f);
        v27 = v32 ^ ((*(uint32_u *)(g_141fc6f60 + ((uint64_t)(uint8_t)(v35 >> 8) << 2)) ^ *(uint32_u *)(g_141fc7360 + ((uint64_t)(uint8_t)v35 << 2))) + *(uint32_u *)(g_141fc7b60 + ((uint64_t)(uint8_t)(v35 >> 16) << 2)) - *(uint32_u *)(g_141fc7760 + ((uint64_t)v35 >> 24 << 2)));
        v28 = v34;
        v25 = (uint64_t)v35 >> 16;
    }
    a1->f0x0_32 = v27;
    a1->f0x4_32 = v28;
    return v25;
}
