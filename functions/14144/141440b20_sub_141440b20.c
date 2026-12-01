/* sub_141440b20 @ 0x141440b20
 * 1382 bytes, 47 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141440b88 sub_1414435d0
 *   0x141440d1d (indirect)
 *   0x141440d30 sub_141442390
 *   0x141440d3f ceil (import)
 *   0x141440d51 ceil (import)
 *   0x141440d6a sub_14148a2f0
 *   0x141440dd4 sub_141442600
 *   0x141440e00 sub_1414405e0
 *   0x141440e43 sub_141441920
 *   0x141440e5d memset (import)
 *   0x141440ea1 sub_14148a2c0
 *   0x141440ee1 sub_14148a530
 *   0x141440f13 sub_14143ef70
 *   0x141440f54 sub_141444ad0
 *   0x141440fa3 sub_141444d30
 *   0x141441009 sub_141444ef0
 *   0x14144101b (indirect)
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142014e20 "Warning: Increase raster glyph cache capacity - see GlyphCac..."
 * interface:
 *   signature: i64@rax sub_141440b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141440b20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440b20_3) == 20, "");

struct s_14147f330_0; /* likely: accessed elsewhere (types.h) */

struct s_141440b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4888];
    uint32_t f0x13b0_32;
    uint8_t _pad_0x13b4[292];
    uint64_t f0x14d8_64; /* pointer */
    uint8_t _pad_0x14e0[48];
    union { uint32_t f0x1510_32; float f0x1510_f32; };
    uint8_t _pad_0x1514[588];
    uint64_t f0x1760_64;
    uint8_t _pad_0x1768[24];
    uint32_t f0x1780_32;
    uint32_t f0x1784_32;
    uint32_t f0x1788_32;
    uint32_t f0x178c_32;
    uint8_t _pad_0x1790[792];
    uint64_t f0x1aa8_64; /* pointer */
    uint8_t _pad_0x1ab0[40];
    uint64_t f0x1ad8_64; /* pointer */
    uint64_t f0x1ae0_64;
    uint8_t _pad_0x1ae8[8];
    uint32_t f0x1af0_32;
    uint8_t _pad_0x1af4[412];
    uint32_t f0x1c90_32;
    uint8_t f0x1c94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440b20_0) == 7317, "");

struct s_141440b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[32];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[64];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint32_t f0xe4_32;
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440b20_1) == 240, "");

struct s_141440b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440b20_32) == 64, "");

// 0x141440b20 sub_141440b20 (1382 bytes)
// likely: the result (heuristic)
uint64_t sub_141440b20(struct s_141440b20_0 *a1, struct s_141440b20_1 *a2, struct s_14147f330_0 *a3, struct s_141440b20_3 *a4, uint32_t a5, uint64_t a6)
{
    float v1, v4, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v26, v27, v42, v46;
    uint64_t v2, v24, v25, v39, v40, v43, v49;
    struct s_141440b20_32 *v3;
    uint128_t v5, v6, v9, v19, v22, v23, v41;
    uint32_t v12, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v44, v45;
    int32_t v29;
    void *v47, *v48, *v50;
    uint32_t local_b8;
    uint64_t local_b0;

    v1 = as_f32(a5);
    v2 = a6;
    if (a1->f0x80_32 == 0) {
        a1->f0x13b0_32 = 4;
        return 0;
    }
    if (v2 != 0) {
        v3 = (struct s_141440b20_32 *)sub_1414435d0(a1, a2, a3, a4, v1, v2);
        if (v3 != NULL) {
            return (uint64_t)v3;
        }
    }
    if (a2->f0xe8_64 == 0) {
        a1->f0x13b0_32 = 2;
        return 0;
    }
    v4 = a2->f0xe0_f32;
    v5 = v_sitof32x4((uint128_t)a4->f0xa_16);
    v6 = v_sitof32x4((uint128_t)a4->f0xe_16);
    v7 = as_f32((uint32_t)v5) * 0.0625f;
    v8 = v7 / v1;
    v9 = v_sitof32x4((uint128_t)a4->f0x10_16);
    v10 = as_f32((uint32_t)v6) * 0.0625f * v8 * v4;
    v11 = as_f32((uint32_t)v9) * 0.0625f * v8 * v4;
    v12 = a2->f0xe4_32;
    v13 = (float)(int64_t)(uint64_t)a1->f0x84_32 * a1->f0x94_f32 - (float)(int64_t)(uint64_t)(a1->f0x88_32 << 1);
    if (v12 == 0) {
        v14 = a2->f0x70_f32;
    } else {
        v14 = (float)(int64_t)(uint64_t)v12;
    }
    v15 = a2->f0x94_f32;
    v16 = v7 / v14;
    v17 = a2->f0x9c_f32;
    if (!(v15 >= v17)) {
        v18 = v17;
        v19 = (uint128_t)as_u32(v15);
    } else {
        v18 = 0.0f;
        v19 = 0;
    }
    v20 = as_f32((uint32_t)v19) * v16 - v11;
    v21 = v18 * v16 + v11 - v20;
    if (!(v21 >= v13)) {
        v22 = (uint128_t)as_u32(v13);
        v23 = insert128(v5, as_u32(v16), 0, 32);
        v24 = insert128(v6, as_u32(v10), 0, 32);
        v25 = insert128(v9, as_u32(v11), 0, 32);
        v26 = 1.0f;
    } else {
        v27 = v13 / v21;
        v22 = (uint128_t)as_u32(v27);
        v23 = insert128(v5, as_u32(v16 * v27), 0, 32);
        v24 = insert128(v6, as_u32(v10 * v27), 0, 32);
        v25 = insert128(v9, as_u32(v11 * v27), 0, 32);
        v26 = 1.0f / v27;
    }
    VCALL(&a1->f0x14d8_64, 1)((void *)a1 + 5336, v22, insert128(v19, as_u32(v20), 0, 32)) /* likely */;
    sub_141442390(a1, a2->f0xe8_64, v23, v23);
    v28 = a1->f0x88_32;
    v29 = f64_to_i32_trunc(as_f64((uint64_t)ceil(v_fconvert32to64x2(v24)) /* likely */)) + v28;
    local_b8 = v29;
    v30 = f64_to_i32_trunc(as_f64((uint64_t)ceil(v_fconvert32to64x2(v25)) /* likely */)) + v28;
    if ((uint8_t)sub_14148a2f0((void *)a1 + 5336) == 0) {
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = 0;
    } else {
        v31 = v29 + a1->f0x1788_32;
        v32 = a1->f0x1780_32 - v29;
        v33 = a1->f0x178c_32 + v30;
        v34 = a1->f0x1784_32 - v30;
    }
    v35 = a1->f0x84_32;
    v36 = v31 - v32 + 1;
    v37 = v33 - v34 + 1;
    v38 = v37 > v35 ? v35 : v37;
    v3 = (struct s_141440b20_32 *)sub_141442600(a1, a3, a4, v36, v38);
    local_b0 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x3c_f32 = v26;
        v3->f0x38_16 = (uint16_t)v32 << 4;
        v3->f0x3a_16 = (uint16_t)v34 << 4;
        v39 = v38 * v36;
        sub_141441920((void *)a1 + 6824, v39);
        v40 = a1->f0x1aa8_64;
        a1->f0x1af0_32 = v36;
        memset(v40, 0, v39) /* likely */;
        if (v36 >= 2 && v38 >= 2) {
            if (a4->f0xe_16 != 0 || a4->f0x10_16 != 0) {
                v41 = 0x3ecccccd;
            } else {
                v41 = 0x3f800000;
            }
            v42 = a1->f0x1510_f32;
            if (f32_unordered(as_f32((uint32_t)v41), v42) || f32_lessgreater(as_f32((uint32_t)v41), v42)) {
                sub_14148a2c0((void *)a1 + 5336, v41);
            }
            if (a1->f0x1760_64 != 0) {
                v43 = 0;
                do {
                    v44 = v43 + v30;
                    if (v44 >= v38) break;
                    sub_14148a530((void *)a1 + 5336, (uint32_t)v43, v44 * a1->f0x1af0_32 + (uint64_t)v29 + a1->f0x1aa8_64, 1, 1);
                    v43 = (uint32_t)v43 + 1;
                } while (v43 < a1->f0x1760_64);
            }
            if (((a4->f0xc_8 >> 5) & 1) != 0) {
                sub_14143ef70((void *)a1 + 6872, (void *)a1 + 6824);
            }
            if (as_f32((uint32_t)v24) > 0.0f || as_f32((uint32_t)v25) > 0.0f) {
                sub_141444ad0(a1, a1->f0x1aa8_64, a1->f0x1af0_32, 0, 0, v36, v38, (uint32_t)v24, (uint32_t)v25);
                v45 = 8;
            } else {
                v45 = 0;
            }
            v46 = as_f32((uint32_t)v_sitof32x4((uint128_t)a4->f0x12_16)) * 0.0625f;
            sub_141444d30(a1, a1->f0x1aa8_64, a1->f0x1af0_32, 0, 0, v36, v38, v46, 1.0f >= v46 ? 0 : v45);
            if (((a4->f0xc_8 >> 5) & 1) != 0) {
                v47 = (void *)a1->f0x1ad8_64;
                v48 = (void *)a1->f0x1aa8_64;
                if (a1->f0x1ae0_64 != 0) {
                    v49 = 0;
                    do {
                        v49 = v49 + 1;
                        *(uint8_t *)v48 = (uint8_t)((*(uint8_t *)v48 * (255 - (uint32_t)*(uint8_t *)v47) + 255) >> 8);
                        v47 = v47 + 1;
                        v48 = v48 + 1;
                    } while (v49 < a1->f0x1ae0_64);
                }
            }
        }
        sub_141444ef0(a1, v3);
        v50 = (void *)a1->f0x14d8_64;
        a1->f0x1c90_32 = a1->f0x1c90_32 + 1;
        VTCALL(v50, 1)((void *)a1 + 5336) /* likely */;
    } else {
        a1->f0x13b0_32 = 5;
        if (a1->f0x1c94_8 != 0) {
            sub_1414405e0(a1, "Warning: Increase raster glyph cache capacity - see GlyphCacheParams") /* likely */;
            a1->f0x1c94_8 = 0;
        }
        v3 = NULL;
    }
    return (uint64_t)v3;
}
