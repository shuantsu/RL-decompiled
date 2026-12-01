/* sub_14111d180 @ 0x14111d180
 * 1286 bytes, 3 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111d230 sub_1411183c0
 *   0x14111d459 sub_1411183c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14111d180(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111d180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint64_t f0xb0_64;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[16];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111d180_0) == 304, "");

// 0x14111d180 sub_14111d180 (1286 bytes)
// likely: that there is no result (heuristic)
void sub_14111d180(struct s_14111d180_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v22;
    uint8_t v2;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a6;
    v2 = a5;
    a1->f0x124_32 = v1;
    a1->f0x120_8 = v2;
    sub_1411183c0(&shadow_0, &local_98, &local_94, &a5, &a6, a2, a3, a4, 0x3f800000, v1);
    v3 = a5;
    v4 = as_f32(local_98);
    v5 = as_f32(local_94);
    v6 = as_f32(shadow_0);
    v7 = as_f32((uint32_t)((uint128_t)a6 ^ 0x80000000));
    *(uint128_u *)a1 = ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)));
    a1->f0x10_64 = 0;
    a1->f0x40_f32 = v4;
    v8 = as_f32(v3 ^ 0x80000000);
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x30_32 = 0;
    v9 = v8 * v6 + v4;
    v10 = v7 * v8;
    v11 = v7 * v4;
    a1->f0x1c_f32 = v9;
    a1->f0x28_f32 = v9;
    a1->f0x34_f32 = v9;
    v12 = v8 * v9 + v5 + v7 * v6;
    a1->f0x2c_f32 = v12;
    a1->f0x38_f32 = v12;
    v13 = v7 * v5;
    v14 = v8 * v4 + v5;
    a1->f0x3c_f32 = v10 * v6 + v8 * v12 + v11;
    a1->f0x44_f32 = v14;
    v15 = v8 * v14 + v11;
    a1->f0x48_f32 = v15;
    a1->f0x50_f32 = v5;
    v16 = v7 + v7;
    a1->f0x70_f32 = v7;
    v17 = v8 * v5;
    a1->f0x74_f32 = v10;
    v18 = v10 * v8;
    a1->f0x54_f32 = v17;
    a1->f0x4c_f32 = (v15 + v11) * v8 + v13;
    v19 = v8 * v17;
    a1->f0x60_f32 = v8;
    v20 = v7 * v7;
    v21 = v8 * v8;
    a1->f0x58_f32 = v19 + v13;
    a1->f0x5c_f32 = ((v5 + v5) * v7 + v19) * v8;
    a1->f0x64_f32 = v21 + v7;
    a1->f0x68_f32 = (v21 + v16) * v8;
    a1->f0x7c_f32 = (v7 * v16 + v18) * v8;
    a1->f0x6c_f32 = (v7 * 3.0f + v21) * v8 * v8 + v20;
    a1->f0x78_f32 = v20 + v18;
    if (a1->f0x120_8 != 0) {
        sub_1411183c0(&shadow_0, &local_94, &local_98, &a5, &a6, a2, a3, a4, 0x3f800000, a1->f0x124_32);
        v22 = a5;
        v23 = as_f32(local_98);
        v24 = as_f32(local_94);
        v25 = as_f32((uint32_t)((uint128_t)a6 ^ 0x80000000));
        v26 = as_f32(shadow_0);
        *(uint128_u *)((void *)a1 + 144) = ((uint128_t)as_u32(v26) << 96) | (((uint128_t)as_u32(v26) << 64) | (((uint64_t)as_u32(v26) << 32) | as_u32(v26)));
        a1->f0xa0_64 = 0;
        v27 = as_f32(v22 ^ 0x80000000);
        a1->f0xa8_32 = 0;
        a1->f0xb0_64 = 0;
        v28 = v27 * v26 + v24;
        v29 = v25 * v24;
        a1->f0xc0_32 = 0;
        a1->f0xe0_f32 = v23;
        v30 = v25 * v27;
        a1->f0xac_f32 = v28;
        a1->f0xb8_f32 = v28;
        a1->f0xc4_f32 = v28;
        a1->f0xd0_f32 = v24;
        v31 = v27 * v28 + v23 + v25 * v26;
        a1->f0xbc_f32 = v31;
        a1->f0xc8_f32 = v31;
        v32 = v25 * v23;
        v33 = v27 * v24 + v23;
        a1->f0xcc_f32 = v27 * v31 + v30 * v26 + v29;
        a1->f0xd4_f32 = v33;
        v34 = v27 * v23;
        v35 = v27 * v33 + v29;
        a1->f0xe4_f32 = v34;
        a1->f0xd8_f32 = v35;
        a1->f0xdc_f32 = (v35 + v29) * v27 + v32;
        v36 = v27 * v34;
        a1->f0xe8_f32 = v36 + v32;
        a1->f0xec_f32 = ((v23 + v23) * v25 + v36) * v27;
        a1->f0x100_f32 = v25;
        a1->f0x104_f32 = v30;
        v37 = v25 + v25;
        v38 = v30 * v27;
        a1->f0xf0_f32 = v27;
        v39 = v25 * v25;
        v40 = v27 * v27;
        a1->f0xf4_f32 = v25 + v40;
        a1->f0xf8_f32 = (v37 + v40) * v27;
        a1->f0x10c_f32 = (v25 * v37 + v38) * v27;
        a1->f0xfc_f32 = (v25 * 3.0f + v40) * v27 * v27 + v39;
        a1->f0x108_f32 = v38 + v39;
    }
    a1->f0x128_64 = v2 != 0 ? (uint64_t)sub_14111e230 : (uint64_t)sub_14111e550;
    return;
}
