/* sub_1417f9ae0 @ 0x1417f9ae0
 * 2068 bytes, 47 blocks, 401 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417fa244 sub_14177bcf0
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417f9ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f9ae0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f9ae0_1) == 24, "");

struct s_1417f9ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_1417f9ae0_32 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[36];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[12];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[24];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[36];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f9ae0_0) == 325, "");

struct s_1417f9ae0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f9ae0_32) == 16, "");

// 0x1417f9ae0 sub_1417f9ae0 (2068 bytes)
// likely: that there is no result (heuristic)
void sub_1417f9ae0(struct s_1417f9ae0_0 *a1, struct s_1417f9ae0_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    uint128_t v4;
    uint16_t v5;
    uint32_t v29, v32;
    int32_t v30;
    struct s_1417f9ae0_32 *v31;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = a1->f0xc0_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v4 = a2->f0x8_16;
        v5 = a2->f0xa_16;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x34_f32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v7 = as_f32((uint32_t)v_sitof32x4(v4)) * a1->f0x38_f32;
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * a1->f0x3c_f32;
        if ((as_u32(v1) & 0x7fffffff) <= as_u32(v6 + a1->f0xf0_f32)) {
            v9 = a1->f0xc4_f32 - v2;
            if ((as_u32(v9) & 0x7fffffff) <= as_u32(v7 + a1->f0xf4_f32)) {
                v10 = a1->f0xc8_f32 - v3;
                if ((as_u32(v10) & 0x7fffffff) <= as_u32(v8 + a1->f0xf8_f32)) {
                    v11 = a1->f0x94_f32;
                    v12 = a1->f0x98_f32;
                    v13 = a1->f0x90_f32;
                    v14 = a1->f0x4c_f32;
                    local_f8 = as_u32(v11);
                    v15 = a1->f0x48_f32;
                    local_f4 = as_u32(v15);
                    v16 = a1->f0x50_f32;
                    local_108 = as_u32(v16);
                    if ((as_u32(v11 * v9 + v13 * v1 + v12 * v10) & 0x7fffffff) <= as_u32(v15 * v6 + v14 * v7 + v16 * v8 + a1->f0xcc_f32)) {
                        v17 = a1->f0xa0_f32;
                        v18 = a1->f0xa4_f32;
                        v19 = a1->f0x9c_f32;
                        v20 = a1->f0x58_f32;
                        v21 = a1->f0x5c_f32;
                        local_f0 = as_u32(v17);
                        local_104 = as_u32(v18);
                        v22 = a1->f0x54_f32;
                        local_e4 = as_u32(v22);
                        if ((as_u32(v17 * v9 + v19 * v1 + v18 * v10) & 0x7fffffff) <= as_u32(v22 * v6 + v20 * v7 + v21 * v8 + a1->f0xd0_f32)) {
                            v23 = a1->f0xac_f32;
                            v24 = a1->f0xb0_f32;
                            v25 = a1->f0xa8_f32;
                            v26 = a1->f0x60_f32;
                            local_ec = as_u32(v23);
                            local_100 = as_u32(v24);
                            v27 = a1->f0x64_f32;
                            local_e8 = as_u32(v27);
                            v28 = a1->f0x68_f32;
                            local_fc = as_u32(v28);
                            if ((as_u32(v23 * v9 + v25 * v1 + v24 * v10) & 0x7fffffff) <= as_u32(v27 * v7 + v26 * v6 + v28 * v8 + a1->f0xd4_f32)) {
                                if (a1->f0x144_8 != 0 || a1->f0x40_32 == 1) {
                                    if ((as_u32(v11 * v10 - v12 * v9) & 0x7fffffff) <= as_u32(v16 * v7 + v14 * v8 + a1->f0xfc_f32)) {
                                        if ((as_u32(v17 * v10 - v18 * v9) & 0x7fffffff) <= as_u32(v21 * v7 + v20 * v8 + a1->f0x100_f32)) {
                                            if ((as_u32(v23 * v10 - v24 * v9) & 0x7fffffff) <= as_u32(v28 * v7 + v27 * v8 + a1->f0x104_f32)) {
                                                if ((as_u32(v12 * v1 - v13 * v10) & 0x7fffffff) <= as_u32(v16 * v6 + v15 * v8 + a1->f0x108_f32)) {
                                                    if ((as_u32(v18 * v1 - v19 * v10) & 0x7fffffff) <= as_u32(v21 * v6 + v22 * v8 + a1->f0x10c_f32)) {
                                                        if ((as_u32(v24 * v1 - v25 * v10) & 0x7fffffff) <= as_u32(v26 * v8 + v28 * v6 + a1->f0x110_f32)) {
                                                            if ((as_u32(v13 * v9 - v11 * v1) & 0x7fffffff) <= as_u32(v14 * v6 + v15 * v7 + a1->f0x114_f32)) {
                                                                if ((as_u32(v19 * v9 - v17 * v1) & 0x7fffffff) <= as_u32(v20 * v6 + v22 * v7 + a1->f0x118_f32)) {
                                                                    if ((as_u32(v25 * v9 - v23 * v1) & 0x7fffffff) <= as_u32(v26 * v7 + v27 * v6 + a1->f0x11c_f32)) {
                                                                        v29 = 1;
                                                                    } else {
                                                                        v29 = 0;
                                                                    }
                                                                } else {
                                                                    v29 = 0;
                                                                }
                                                            } else {
                                                                v29 = 0;
                                                            }
                                                        } else {
                                                            v29 = 0;
                                                        }
                                                    } else {
                                                        v29 = 0;
                                                    }
                                                } else {
                                                    v29 = 0;
                                                }
                                            } else {
                                                v29 = 0;
                                            }
                                        } else {
                                            v29 = 0;
                                        }
                                    } else {
                                        v29 = 0;
                                    }
                                } else {
                                    v29 = 1;
                                }
                            } else {
                                v29 = 0;
                            }
                        } else {
                            v29 = 0;
                        }
                    } else {
                        v29 = 0;
                    }
                } else {
                    v29 = 0;
                }
            } else {
                v29 = 0;
            }
        } else {
            v29 = 0;
        }
        v30 = a2->f0xc_32;
        if (v30 <= -1) {
            if (v29 == 0) goto L_b41;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v31 = (struct s_1417f9ae0_32 *)a1->f0x20_64;
            v32 = a2->f0xc_32 & 0x3fffffff;
            if (v31->f0x4_32 == v31->f0x0_32) {
                sub_14177bcf0(v31, 1);
            }
            *(uint32_u *)(v31->f0x8_64 + ((uint64_t)v31->f0x4_32 << 2)) = v32;
            v31->f0x4_32 = v31->f0x4_32 + 1;
        }
        if (v29 != 0) goto continue_b43;
    L_b41:
        if (v30 >= 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x14_32 * 24;
        }
    continue_b43:
        a2 = (void *)a2 + 24;
    } while ((uint64_t)a2 < a3);
    return;
}
