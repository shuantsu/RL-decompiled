/* sub_140791400 @ 0x140791400
 * 798 bytes, 19 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407915bb sub_1402d7bd0
 *   0x1407915d5 sub_140542780
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_140791400(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077dc20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140791400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[20];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[6344];
    uint64_t f0x1920_64;
    uint8_t _pad_0x1928[8];
    uint32_t f0x1930_32;
    uint32_t f0x1934_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791400_0) == 6456, "");

struct s_140791400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791400_32) == 220, "");

struct s_140791400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791400_33) == 56, "");

// 0x140791400 sub_140791400 (798 bytes)
// likely: that there is no result (heuristic)
void sub_140791400(struct s_140791400_0 *a1)
{
    uint128_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19;
    uint32_t v3, v4, v18, v21, v22, v29;
    void *v5, *v27;
    uint64_t v6, v20, v23, v24, v30, v31;
    struct s_140791400_32 *v25;
    int32_t v26, v28;
    struct s_140791400_33 *v32;
    float v33, v34;

    v1 = *(uint128_u *)&a1->f0x30_32;
    v2 = *(uint128_u *)a1;
    v3 = a1->f0x54_32;
    v4 = a1->f0x50_32;
    v5 = (void *)a1 + 16;
    v6 = a1->f0x20_64;
    v7 = v_fadd32x4(*(uint128_u *)v5, v2);
    v8 = v_fsub32x4(v2, *(uint128_u *)v5);
    v9 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
    v10 = ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4));
    v11 = v_fsub32x4(v_fadd32x4(v9, v1), v10);
    v12 = v_fadd32x4(v_fsub32x4(v1, v9), v10);
    v13 = v_fcmp_olt32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v8, v8, 2, 2, 6, 6));
    v14 = v_fcmp_olt32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle32x4(v8, v8, 1, 1, 5, 5));
    v15 = v_fcmp_olt32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v7, v7, 2, 2, 6, 6));
    v16 = v_fcmp_olt32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v_shuffle32x4(v8, v8, 0, 0, 4, 4));
    v17 = v_fcmp_olt32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v7, v7, 1, 1, 5, 5));
    v18 = (((((((uint32_t)((((uint8_t)((int128_t)v13 < 0) << 3) | (((uint8_t)((v13 >> 95) & 1) << 2) | (((uint8_t)((v13 >> 63) & 1) << 1) | ((v13 >> 31) & 1)))) == 0) << 1) | ((((uint8_t)((int128_t)v14 < 0) << 3) | (((uint8_t)((v14 >> 95) & 1) << 2) | (((uint8_t)((v14 >> 63) & 1) << 1) | ((v14 >> 31) & 1)))) == 0)) << 1) | ((((uint8_t)((int128_t)v16 < 0) << 3) | (((uint8_t)((v16 >> 95) & 1) << 2) | (((uint8_t)((v16 >> 63) & 1) << 1) | ((v16 >> 31) & 1)))) == 0)) << 1) | ((((uint8_t)((int128_t)v15 < 0) << 3) | (((uint8_t)((v15 >> 95) & 1) << 2) | (((uint8_t)((v15 >> 63) & 1) << 1) | ((v15 >> 31) & 1)))) != 0)) << 1;
    v19 = v_fcmp_olt32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v_shuffle32x4(v7, v7, 0, 0, 4, 4));
    v20 = (uint32_t)v6 & 0xfffffff0;
    do {
        v21 = (uint32_t)v20 & 7;
        v22 = ((~(uint32_t)v20 & 7) << 3) | v21;
        if ((v22 & (((v18 | ((((uint8_t)((int128_t)v17 < 0) << 3) | (((uint8_t)((v17 >> 95) & 1) << 2) | (((uint8_t)((v17 >> 63) & 1) << 1) | ((v17 >> 31) & 1)))) != 0)) << 1) | ((((uint8_t)((int128_t)v19 < 0) << 3) | (((uint8_t)((v19 >> 95) & 1) << 2) | (((uint8_t)((v19 >> 63) & 1) << 1) | ((v19 >> 31) & 1)))) != 0))) == v22) {
            v23 = (uint32_t)v20;
            v24 = (uint64_t)v21 << 3;
            v25 = *(ptr_u *)(v6 + v24 + 152);
            if (v25 != NULL) {
                if ((v25->f0xd8_32 & 0x7fffffff) != 0) {
                    v26 = a1->f0x1930_32;
                    v27 = (void *)a1 + 96;
                    v28 = a1->f0x1934_32;
                    v29 = v26 + 1;
                    a1->f0x1930_32 = v29;
                    if ((int32_t)v29 > v28) {
                        if (v29 > 99) {
                            v30 = sub_1402d7bd0(v29, (uint32_t)v28, 64);
                        } else {
                            v30 = 99;
                        }
                        a1->f0x1934_32 = v30;
                        sub_140542780(v27, (uint32_t)v26, (uint32_t)v30, 64);
                    }
                    v31 = a1->f0x1920_64;
                    v32 = (struct s_140791400_33 *)(((v31 == 0 ? (uint64_t)v27 : 0) | v31) + ((int64_t)v26 << 6));
                    if (v32 != NULL) {
                        v32->f0x0_64 = 0;
                        *(uint64_u *)&v32->f0x10_32 = 0;
                        v32->f0x18_32 = 0;
                        *(uint64_u *)&v32->f0x1c_32 = 0x3f800000;
                        *(uint64_u *)&v32->f0x24_32 = 0;
                        v32->f0x2c_32 = 0x3f800000;
                    }
                    v32->f0x0_64 = *(uint64_u *)(a1->f0x20_64 + v24 + 152);
                    v32->f0x10_f32 = *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)v20 & 1) << 2)) * a1->f0x54_f32 + a1->f0x30_f32;
                    v32->f0x14_f32 = *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v23 >> 1) & 1) << 2)) * a1->f0x54_f32 + a1->f0x34_f32;
                    v33 = *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v23 >> 2) & 1) << 2)) * a1->f0x54_f32 + a1->f0x38_f32;
                    v32->f0x1c_32 = 0;
                    v32->f0x18_f32 = v33;
                    v32->f0x20_32 = a1->f0x50_32;
                    v32->f0x24_32 = a1->f0x50_32;
                    v32->f0x28_32 = a1->f0x50_32;
                    v32->f0x2c_32 = 0;
                    v34 = a1->f0x50_f32 * 0.5f * 1.0625f;
                    v32->f0x30_f32 = v34;
                    v32->f0x34_f32 = a1->f0x50_f32 - v34;
                }
            }
        }
        if (v21 > 6) {
            v20 = (uint32_t)v20 | 8;
        } else {
            v20 = (uint32_t)v20 ^ (((uint32_t)(v20 + 1) ^ (uint32_t)v20) & 7);
        }
    } while (((uint8_t)v20 & 8) == 0);
    return;
}
