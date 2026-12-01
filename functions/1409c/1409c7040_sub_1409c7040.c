/* sub_1409c7040 @ 0x1409c7040
 * 1032 bytes, 11 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d25e0, unwind sub_1419d25f0, unwind sub_1419d2600, unwind sub_1419d2610, unwind sub_1419d2620, unwind sub_1419d2630
 * calls:
 *   0x1409c710b sub_1402d7bd0
 *   0x1409c712c sub_140324c10
 *   0x1409c714e (indirect)
 *   0x1409c715a (indirect)
 *   0x1409c7398 sub_1403a3420
 *   0x1409c73c8 sub_1402d7bd0
 *   0x1409c73ea sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 * interface:
 *   signature: i64@rax sub_1409c7040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c7040_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64; /* pointer */
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[16];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[8];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7040_0) == 204, "");

// 0x1409c7040 sub_1409c7040 (1032 bytes)
// likely: the result (heuristic)
struct s_1409c7040_0 *sub_1409c7040(struct s_1409c7040_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v2, v3, v24, v25, v26;
    uint64_t v4, v5, v10, v27, v28;
    void *v6, *v7, *v9;
    int64_t v8;
    uint32_t v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_d8[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = a3;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    *(ptr_u *)shadow_1 = (void *)a1 + 120;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    v1 = a1->f0x48_32;
    v2 = v1 + 1;
    a1->f0x48_32 = v2;
    v3 = a1->f0x4c_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 80);
        a1->f0x4c_32 = v4;
        v5 = a1->f0x40_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x40_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 4, 8) /* likely */;
        }
    }
    v6 = (void *)((int64_t)v1 * 80 + a1->f0x40_64);
    if (v6 != NULL) {
        v7 = (void *)a1->f0x8_64;
        v8 = (uint32_t)VCALL(v7, 3)(v7) /* likely */;
        v9 = (void *)a1->f0x8_64;
        v10 = VCALL(v9, 2)(v9) /* likely */;
        v11 = *(uint32_u *)&g_1422c2088 ^ 0x80000000;
        *(uint32_u *)&local_d8[8] = 0;
        *(uint32_u *)&local_d8[12] = 0x3f800000;
        *(float_u *)shadow_1 = 1.0f / ((float)(int64_t)(uint64_t)(uint32_t)v10 * 0.5f);
        *(uint64_u *)&local_148[4] = 0;
        *(uint64_u *)&local_148[12] = 0;
        *(uint64_u *)&local_148[24] = 0;
        v12 = *(uint128_u *)&local_148[16];
        v13 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(-1.0f / ((float)v8 * 0.5f)), 0, 32);
        v14 = v_shuffle32x4(v13, v13, 1, 0, 6, 7);
        v15 = v_fmul32x4(v14, 0);
        v16 = insert128(*(uint128_u *)local_d8, v11, 0, 32);
        v17 = insert128(v_shuffle32x4(v16, v16, 1, 0, 6, 7), v11, 0, 32);
        v18 = v_shuffle32x4(v17, v17, 1, 0, 6, 7);
        v19 = v_fmul32x4(v14, v_shuffle32x4(v18, v18, 1, 1, 5, 5));
        local_158 = v19;
        v20 = v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v18, v18, 2, 2, 6, 6));
        local_178 = v20;
        v21 = v_fmul32x4(u128(0x3f80000000000000, 0x3f800000bf800000), v_shuffle32x4(v18, v18, 3, 3, 7, 7));
        local_168 = v21;
        v22 = insert128(*(uint128_u *)local_148, *(uint32_u *)shadow_1, 0, 32);
        *(uint128_u *)v6 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v22, u128(0x3f8000003f800000, 0x3f8000003f800000)), v15), 0), 0x80000000);
        v23 = v_fmul32x4(v22, 0);
        *(uint128_u *)(v6 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v23, v_fmul32x4(v14, u128(0x3f8000003f800000, 0x3f8000003f800000))), 0), 0x80000000);
        *(uint128_u *)(v6 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v23, v15), u128(0x3f800000, 0x0)), 0x80000000);
        *(uint128_u *)(v6 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v22, v_shuffle32x4(v18, v18, 0, 0, 4, 4)), v19), v20), v21);
        *(uint32_u *)(v6 + 64) = (uint32_t)sub_1403a3420(v6, 64, 0);
    }
    a1->f0x0_64 = 0x3f800000;
    a1->f0xc8_32 = 0xffffffff;
    v24 = a1->f0x38_32;
    v25 = v24 + 1;
    a1->f0x38_32 = v25;
    v26 = a1->f0x3c_32;
    if (v25 > v26) {
        v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 4);
        a1->f0x3c_32 = v27;
        v28 = a1->f0x30_64;
        if (v28 != 0 || (int32_t)v27 >= 1) {
            a1->f0x30_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x30_64 + ((int64_t)v24 << 2)) = 0;
    return a1;
}
