/* sub_14192c1e0 @ 0x14192c1e0
 * 929 bytes, 24 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192c42a sub_14192faf0
 *   0x14192c458 sub_14177bcf0
 *   0x14192c4bb sub_14192faf0
 *   0x14192c4eb sub_14177bcf0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14192c1e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192c1e0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c1e0_1) == 20, "");

struct s_14192c1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_14192c1e0_32 * */
    uint64_t f0x20_64; /* struct s_14192c1e0_33 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c1e0_0) == 140, "");

struct s_14192c1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c1e0_32) == 40, "");

struct s_14192c1e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c1e0_33) == 16, "");

// 0x14192c1e0 sub_14192c1e0 (929 bytes)
// likely: that there is no result (heuristic)
void sub_14192c1e0(struct s_14192c1e0_0 *a1, struct s_14192c1e0_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v6, v29, v39;
    uint16_t v8;
    int32_t v21;
    struct s_14192c1e0_32 *v22, *v33;
    void *v23, *v26, *v28, *v34, *v37;
    uint64_t v24, v25, v27, v35, v36, v38;
    struct s_14192c1e0_33 *v30, *v40;
    uint32_t v31, v32, v41;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = a1->f0x84_f32;
        v2 = a1->f0x6c_f32;
        v3 = a1->f0x78_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v6 = a2->f0x8_16;
        v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x34_f32;
        v8 = a2->f0xa_16;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v9 = v1 + v7;
        v10 = as_f32((uint32_t)v_sitof32x4(v6)) * a1->f0x38_f32;
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8)) * a1->f0x3c_f32;
        if (!(as_f32(as_u32(v3) & 0x7fffffff) > v2 + v9)) {
            v12 = v1 + v10;
            v13 = a1->f0x70_f32;
            v14 = a1->f0x7c_f32 - v4;
            if (!(as_f32(as_u32(v14) & 0x7fffffff) > v13 + v12)) {
                v15 = v1 + v11;
                v16 = a1->f0x74_f32;
                v17 = a1->f0x80_f32 - v5;
                if (!(as_f32(as_u32(v17) & 0x7fffffff) > v16 + v15)) {
                    v18 = a1->f0x64_f32;
                    v19 = a1->f0x68_f32;
                    if (!(as_f32(as_u32(v18 * v17 - v19 * v14) & 0x7fffffff) > v16 * v12 + v13 * v15)) {
                        v20 = a1->f0x60_f32;
                        if (!(as_f32(as_u32(v19 * v3 - v20 * v17) & 0x7fffffff) > v16 * v9 + v2 * v15) && !(as_f32(as_u32(v20 * v14 - v18 * v3) & 0x7fffffff) > v13 * v9 + v2 * v12)) {
                            v21 = a2->f0xc_32;
                            if (v21 > -1) goto continue_b20;
                            v22 = (struct s_14192c1e0_32 *)a1->f0x18_64;
                            v23 = (void *)v22->f0x20_64;
                            v24 = v22->f0x18_64 + (uint64_t)((uint32_t)v21 & 0x3fffffff) * 12;
                            v25 = *(uint32_u *)(v24 + 4);
                            v26 = v23 + (uint64_t)*(uint32_u *)v24 * 12;
                            v27 = *(uint32_u *)(v24 + 8);
                            a1->f0x44_32 = a1->f0x44_32 + 1;
                            v28 = (void *)a1 + 72;
                            v29 = sub_14192faf0(v28, v26, v23 + v25 * 12, v23 + v27 * 12);
                            if (!(as_f32((uint32_t)v29) >= a1->f0x88_f32)) {
                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                v30 = (struct s_14192c1e0_33 *)a1->f0x20_64;
                                v31 = a2->f0xc_32 & 0x3fffffff;
                                if (v30->f0x4_32 == v30->f0x0_32) {
                                    sub_14177bcf0(v30, 1);
                                }
                                *(uint32_u *)(v30->f0x8_64 + ((uint64_t)v30->f0x4_32 << 2)) = v31;
                                v30->f0x4_32 = v30->f0x4_32 + 1;
                            }
                            v32 = a2->f0xc_32;
                            if (!((v32 >> 30) & 1)) goto continue_b20;
                            v33 = (struct s_14192c1e0_32 *)a1->f0x18_64;
                            v34 = (void *)v33->f0x20_64;
                            v35 = v33->f0x18_64 + (uint64_t)((v32 & 0x3fffffff) + 1) * 12;
                            v36 = *(uint32_u *)(v35 + 4);
                            v37 = v34 + (uint64_t)*(uint32_u *)v35 * 12;
                            v38 = *(uint32_u *)(v35 + 8);
                            a1->f0x44_32 = a1->f0x44_32 + 1;
                            v39 = sub_14192faf0(v28, v37, v34 + v36 * 12, v34 + v38 * 12);
                            if (as_f32((uint32_t)v39) >= a1->f0x88_f32) goto continue_b20;
                            a1->f0x8_32 = a1->f0x8_32 | 4;
                            v40 = (struct s_14192c1e0_33 *)a1->f0x20_64;
                            v41 = (a2->f0xc_32 & 0x3fffffff) + 1;
                            if (v40->f0x4_32 == v40->f0x0_32) {
                                sub_14177bcf0(v40, 1);
                            }
                            *(uint32_u *)(v40->f0x8_64 + ((uint64_t)v40->f0x4_32 << 2)) = v41;
                            v40->f0x4_32 = v40->f0x4_32 + 1;
                            goto continue_b20;
                        }
                    }
                }
            }
        }
        if ((a2->f0xc_32 & 0x40000000) == 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
        }
    continue_b20:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
