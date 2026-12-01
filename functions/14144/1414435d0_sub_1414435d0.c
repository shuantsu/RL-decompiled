/* sub_1414435d0 @ 0x1414435d0
 * 1429 bytes, 35 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414436f6 ceil (import)
 *   0x14144370e ceil (import)
 *   0x14144374d ceilf (import)
 *   0x14144376f ceilf (import)
 *   0x141443799 sub_141486cc0
 *   0x1414437c1 sub_141487250
 *   0x1414437d1 sub_14147f330
 *   0x141443870 sub_141441920
 *   0x14144388c sub_141441920
 *   0x14144389f memset (import)
 *   0x1414438fd memcpy (import)
 *   0x141443944 sub_141441920
 *   0x1414439b9 sub_141444ad0
 *   0x141443a00 sub_141444d30
 *   0x141443a7c sub_141441920
 *   0x141443ab2 memset (import)
 *   0x141443ae0 sub_1413a8610
 *   0x141443aed sub_141444ef0
 *   0x141443b1c sub_1414405e0
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142014e20 "Warning: Increase raster glyph cache capacity - see GlyphCac..."
 * interface:
 *   signature: i64@rax sub_1414435d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1414435d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414435d0_3) == 20, "");

struct s_14147f330_0; /* likely: accessed elsewhere (types.h) */

struct s_1414435d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4888];
    uint32_t f0x13b0_32;
    uint8_t _pad_0x13b4[1780];
    uint64_t f0x1aa8_64; /* pointer */
    uint64_t f0x1ab0_64;
    uint8_t _pad_0x1ab8[8];
    uint64_t f0x1ac0_64; /* pointer */
    uint64_t f0x1ac8_64;
    uint8_t _pad_0x1ad0[8];
    uint64_t f0x1ad8_64; /* pointer */
    uint64_t f0x1ae0_64;
    uint8_t _pad_0x1ae8[8];
    uint32_t f0x1af0_32;
    uint8_t _pad_0x1af4[412];
    uint32_t f0x1c90_32;
    uint8_t f0x1c94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414435d0_0) == 7317, "");

struct s_1414435d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414435d0_1) == 228, "");

struct s_1414435d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414435d0_32) == 56, "");

struct s_1414435d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414435d0_33) == 64, "");

struct s_14147f330_1; /* likely: accessed elsewhere (types.h) */

// 0x1414435d0 sub_1414435d0 (1429 bytes)
// likely: the result (heuristic)
uint64_t sub_1414435d0(struct s_1414435d0_0 *a1, struct s_1414435d0_1 *a2, struct s_14147f330_0 *a3, struct s_1414435d0_3 *a4, uint32_t a5, uint64_t a6)
{
    float v1, v6, v8, v9, v11, v12, v13, v15, v20, v23, v31, v32, v43;
    uint32_t v2, v16, v18, v19, v21, v25, v26, v27, v36, v38, v39, v40, v42;
    struct s_1414435d0_32 *v3;
    int64_t v4, v10, v22;
    uint128_t v5, v7, v17, v24;
    uint64_t v14, v33, v34, v35, v37, v41, v46, v47;
    void *v28, *v44, *v45;
    struct s_1414435d0_33 *v29;
    uint8_t v30;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;

    v1 = a2->f0xe0_f32;
    v2 = a1->f0x88_32;
    v3 = (struct s_1414435d0_32 *)a6;
    v4 = v3->f0x2c_32;
    v5 = v_sitof32x4((uint128_t)a4->f0xe_16);
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a4->f0xa_16)) * 0.0625f / as_f32(a5);
    v7 = v_sitof32x4((uint128_t)a4->f0x10_16);
    v8 = as_f32((uint32_t)v5) * 0.0625f * v6 * v1;
    v9 = as_f32((uint32_t)v7) * 0.0625f * v6 * v1;
    v10 = v2 << 1;
    v11 = (float)(int64_t)(uint64_t)a1->f0x84_32 * a1->f0x94_f32 - (float)v10;
    v12 = v9 + v9 + (float)v4;
    if (!(v12 >= v11)) {
        v13 = v8;
        v14 = insert128(v7, as_u32(v9), 0, 32);
        v15 = 1.0f;
    } else {
        v15 = v11 / v12;
        v13 = v8 * v15;
        v14 = insert128(v7, as_u32(v9 * v15), 0, 32);
    }
    v16 = f64_to_i32_trunc(as_f64((uint64_t)ceil(v10, v11, insert128(v7, as_u32(v12), 0, 32)) /* likely */)) + v2;
    v17 = ceil(v_fconvert32to64x2(v14)) /* likely */;
    v18 = v3->f0x28_32 + 1 + ((uint64_t)v16 << 1);
    v19 = f64_to_i32_trunc(as_f64((uint64_t)v17)) + v2;
    *(uint32_u *)&a6 = v19;
    v20 = (float)(int64_t)(uint64_t)v18;
    v21 = (uint32_t)(v4 + ((uint64_t)v19 << 1)) + 1;
    v22 = f32_to_i64_trunc(as_f32((uint32_t)ceilf(v20 * v15) /* likely */));
    v23 = (float)(int64_t)(uint64_t)v21;
    local_d8 = v22;
    v24 = ceilf(v23 * v15) /* likely */;
    v25 = a1->f0x84_32;
    v26 = f32_to_i64_trunc(as_f32((uint32_t)v24));
    v27 = v26 > v25 ? v25 : v26;
    v28 = (void *)a1 + 4248;
    local_d0 = v27;
    v29 = (struct s_1414435d0_33 *)sub_141486cc0(v28, a4, (uint32_t)v22, v27);
    local_c0 = (uint64_t)v29;
    if (v29 == NULL) {
        v30 = a1->f0x1c94_8;
        a1->f0x13b0_32 = 5;
        if (v30 != 0) {
            sub_1414405e0(a1, "Warning: Increase raster glyph cache capacity - see GlyphCacheParams") /* likely */;
            a1->f0x1c94_8 = 0;
        }
        v29 = NULL;
    } else {
        sub_14147f330(a3, sub_141487250(v28, v29, a3));
        v31 = (float)(int64_t)(uint64_t)(uint32_t)v22;
        v29->f0x38_16 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(-(v3->f0x30_32 + v16) << 4))) * v31 / v20);
        v32 = (float)(int64_t)(uint64_t)v27;
        v29->f0x3a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(-(v3->f0x34_32 + v19) << 4))) * v32 / v23);
        v33 = v21 * v18;
        v29->f0x3c_f32 = (v23 / v32 + v20 / v31) * 0.5f;
        sub_141441920((void *)a1 + 6848, v33);
        v34 = v27 * (uint32_t)v22;
        local_c8 = v34;
        sub_141441920((void *)a1 + 6824, v34);
        v35 = a1->f0x1ac0_64;
        a1->f0x1af0_32 = v22;
        memset(v35, 0, v33) /* likely */;
        if (v18 >= 2 && v21 >= 2) {
            if (v3->f0x2c_32 != 0) {
                v36 = a6;
                v37 = 0;
                v38 = v18 * v36 + v16;
                while ((uint32_t)(v37 + v36) < v21) {
                    v39 = v3->f0x28_32;
                    memcpy(v38 + a1->f0x1ac0_64, v39 * (uint32_t)v37 + v3->f0x10_64, v39) /* likely */;
                    v40 = (uint32_t)v37 + 1;
                    if (v40 >= v3->f0x2c_32) break;
                    v37 = v40;
                    v38 = v38 + v18;
                }
            }
            if (((a4->f0xc_8 >> 5) & 1) != 0) {
                sub_141441920((void *)a1 + 6872, a1->f0x1ac8_64);
                if (a1->f0x1ae0_64 != 0) {
                    v41 = 0;
                    do {
                        *(uint8_t *)(v41 + a1->f0x1ad8_64) = *(uint8_t *)(v41 + a1->f0x1ac0_64);
                        v41 = v41 + 1;
                    } while (v41 < a1->f0x1ae0_64);
                }
            }
            if (v13 > 0.0f || as_f32((uint32_t)v14) > 0.0f) {
                sub_141444ad0(a1, a1->f0x1ac0_64, v18, 0, 0, v18, v21, v13, (uint32_t)v14);
                v42 = 8;
            } else {
                v42 = 0;
            }
            v43 = as_f32((uint32_t)v_sitof32x4((uint128_t)a4->f0x12_16)) * 0.0625f;
            sub_141444d30(a1, a1->f0x1ac0_64, v18, 0, 0, v18, v21, v43, 1.0f >= v43 ? 0 : v42);
            if (((a4->f0xc_8 >> 5) & 1) != 0) {
                v44 = (void *)a1->f0x1ad8_64;
                v45 = (void *)a1->f0x1ac0_64;
                if (a1->f0x1ae0_64 != 0) {
                    v46 = 0;
                    do {
                        v46 = v46 + 1;
                        *(uint8_t *)v45 = (uint8_t)((*(uint8_t *)v45 * (255 - (uint32_t)*(uint8_t *)v44) + 255) >> 8);
                        v44 = v44 + 1;
                        v45 = v45 + 1;
                    } while (v46 < a1->f0x1ae0_64);
                }
            }
        }
        if (v21 != v27 || v18 != (uint32_t)v22) {
            memset(a1->f0x1aa8_64, 0, v34) /* likely */;
            sub_1413a8610(a1->f0x1aa8_64, (uint32_t)v22, v27, (uint32_t)v22, a1->f0x1ac0_64, v18, v21, v18, 4);
        } else {
            sub_141441920((void *)a1 + 6824, a1->f0x1ac8_64);
            if (a1->f0x1ab0_64 != 0) {
                v47 = 0;
                do {
                    *(uint8_t *)(v47 + a1->f0x1aa8_64) = *(uint8_t *)(v47 + a1->f0x1ac0_64);
                    v47 = v47 + 1;
                } while (v47 < a1->f0x1ab0_64);
            }
        }
        sub_141444ef0(a1, v29);
        a1->f0x1c90_32 = a1->f0x1c90_32 + 1;
    }
    return (uint64_t)v29;
}
