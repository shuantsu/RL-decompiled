/* sub_1410af970 @ 0x1410af970
 * 1064 bytes, 55 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410af9e1 powf (import)
 *   0x1410afa56 powf (import)
 *   0x1410afadc powf (import)
 *   0x1410afb3c powf (import)
 *   0x1410afbc9 powf (import)
 *   0x1410afc2a powf (import)
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410af970(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410af970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af970_1) == 80, "");

struct s_1410af970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[27];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[28];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af970_0) == 188, "");

// 0x1410af970 sub_1410af970 (1064 bytes)
// likely: the result (heuristic)
float sub_1410af970(struct s_1410af970_0 *a1, struct s_1410af970_1 *a2, uint32_t a3)
{
    float v1, v4, v5, v6, v8, v9, v10, v13, v14, v15, v17, v18, v22, v23, v27, v28, v29, v30, v31, v32,
        v33, v34, v36, v37;
    int64_t v2;
    uint128_t v3, v7, v12, v16, v21, v26;
    uint32_t v11, v20, v25, v35;
    int32_t v19, v24;

    v1 = a2->f0x1c_f32;
    v2 = a3;
    if (v1 >= -96.0f) {
        v3 = (uint128_t)as_u32(f32_min_x86(v1, 24.0f));
    } else {
        v3 = 0xc2c00000;
    }
    v4 = as_f32((uint32_t)powf(10.0f, insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.05f), 0, 32)) /* likely */);
    if (f32_lessgreater(v4, a1->f0x9c_f32)) {
        a1->f0x9c_f32 = v4;
        if (a3 == 0) {
            a1->f0xa0_f32 = v4;
            a1->f0x98_32 = 0;
        } else {
            v5 = a1->f0xa0_f32;
            a1->f0xa0_f32 = v5;
            a1->f0x98_f32 = (v4 - v5) / (float)v2;
        }
    }
    v6 = a2->f0x14_f32;
    if (v6 >= -96.0f) {
        v7 = (uint128_t)as_u32(f32_min_x86(v6, 24.0f));
    } else {
        v7 = 0xc2c00000;
    }
    v8 = as_f32((uint32_t)powf(10.0f, insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.05f), 0, 32)) /* likely */);
    if (f32_lessgreater(v8, a1->f0xa8_f32)) {
        a1->f0xa8_f32 = v8;
        if (a3 == 0) {
            a1->f0xac_f32 = v8;
            a1->f0xa4_32 = 0;
        } else {
            v9 = a1->f0xac_f32;
            a1->f0xac_f32 = v9;
            a1->f0xa4_f32 = (v8 - v9) / (float)v2;
        }
    }
    v10 = a2->f0x34_f32;
    v11 = (a1->f0x14_8 != 0 ? (uint32_t)4 : 1) * a3;
    if (v10 >= -96.0f) {
        v12 = (uint128_t)as_u32(f32_min_x86(v10, 24.0f));
    } else {
        v12 = 0xc2c00000;
    }
    v13 = as_f32((uint32_t)powf(10.0f, insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.05f), 0, 32)) /* likely */);
    if (f32_lessgreater(v13, a1->f0x40_f32)) {
        a1->f0x40_f32 = v13;
        if (v11 == 0) {
            a1->f0x44_f32 = v13;
            a1->f0x3c_32 = 0;
        } else {
            v14 = a1->f0x44_f32;
            a1->f0x44_f32 = v14;
            a1->f0x3c_f32 = (v13 - v14) / (float)(int64_t)(uint64_t)v11;
        }
    }
    v15 = a2->f0x48_f32;
    if (!(v15 >= -96.0f)) {
        v16 = 0xc2c00000;
    } else {
        v16 = (uint128_t)as_u32(f32_min_x86(v15, 24.0f));
    }
    v17 = as_f32((uint32_t)powf(10.0f, insert128(v16, as_u32(as_f32((uint32_t)v16) * 0.05f), 0, 32)) /* likely */);
    if (f32_lessgreater(v17, a1->f0x80_f32)) {
        a1->f0x80_f32 = v17;
        if (v11 == 0) {
            a1->f0x84_f32 = v17;
            a1->f0x7c_32 = 0;
        } else {
            v18 = a1->f0x84_f32;
            a1->f0x84_f32 = v18;
            a1->f0x7c_f32 = (v17 - v18) / (float)(int64_t)(uint64_t)v11;
        }
    }
    v19 = a2->f0x30_32;
    if (v19 > -3601) {
        v20 = v19 > 3600 ? 3600 : v19;
    } else {
        v20 = 0xfffff1f0;
    }
    v21 = v_sitof32x4((uint128_t)v20);
    v22 = as_f32((uint32_t)powf(2.0f, insert128(v21, as_u32(as_f32((uint32_t)v21) * 0.00083333335f), 0, 32)) /* likely */);
    if (f32_lessgreater(v22, a1->f0x34_f32)) {
        a1->f0x34_f32 = v22;
        if (v11 == 0) {
            a1->f0x38_f32 = v22;
            a1->f0x30_32 = 0;
        } else {
            v23 = a1->f0x38_f32;
            a1->f0x38_f32 = v23;
            a1->f0x30_f32 = (v22 - v23) / (float)(int64_t)(uint64_t)v11;
        }
    }
    v24 = a2->f0x44_32;
    if (v24 < -3600) {
        v25 = 0xfffff1f0;
    } else {
        v25 = v24 > 3600 ? 3600 : v24;
    }
    v26 = v_sitof32x4((uint128_t)v25);
    v27 = as_f32((uint32_t)powf(2.0f, insert128(v26, as_u32(as_f32((uint32_t)v26) * 0.00083333335f), 0, 32)) /* likely */);
    if (f32_lessgreater(v27, a1->f0x74_f32)) {
        a1->f0x74_f32 = v27;
        if (v11 == 0) {
            a1->f0x78_f32 = v27;
            a1->f0x70_32 = 0;
        } else {
            v28 = a1->f0x78_f32;
            a1->f0x78_f32 = v28;
            a1->f0x70_f32 = (v27 - v28) / (float)(int64_t)(uint64_t)v11;
        }
    }
    v29 = a2->f0x38_f32;
    if (f32_lessgreater(v29, a1->f0x4c_f32)) {
        a1->f0x4c_f32 = v29;
        if (v11 == 0) {
            a1->f0x50_f32 = v29;
            a1->f0x48_32 = 0;
        } else {
            v30 = a1->f0x50_f32;
            a1->f0x50_f32 = v30;
            a1->f0x48_f32 = (v29 - v30) / (float)(int64_t)(uint64_t)v11;
        }
    }
    v31 = a2->f0x4c_f32;
    if (f32_lessgreater(v31, a1->f0x8c_f32)) {
        a1->f0x8c_f32 = v31;
        if (v11 == 0) {
            a1->f0x90_f32 = v31;
            a1->f0x88_32 = 0;
        } else {
            v32 = a1->f0x90_f32;
            a1->f0x90_f32 = v32;
            a1->f0x88_f32 = (v31 - v32) / (float)(int64_t)(uint64_t)v11;
        }
    }
    v33 = a2->f0x20_f32;
    if (!(v33 >= 0.0f)) {
        v34 = 0.0f;
    } else {
        v34 = f32_min_x86(v33, 100.0f);
    }
    if (!f32_lessgreater(v34, a1->f0xb4_f32)) {
        v35 = as_u32(v33);
    } else {
        a1->f0xb4_f32 = v34;
        if (v11 == 0) {
            a1->f0xb8_f32 = v34;
            a1->f0xb0_32 = 0;
            v35 = as_u32(v33);
        } else {
            v36 = a1->f0xb8_f32;
            a1->f0xb8_f32 = v36;
            v37 = (float)(int64_t)(uint64_t)v11;
            a1->f0xb0_f32 = (v34 - v36) / v37;
            v35 = as_u32(v37);
        }
    }
    return as_f32(v35);
}
