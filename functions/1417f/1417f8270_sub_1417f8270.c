/* sub_1417f8270 @ 0x1417f8270
 * 1993 bytes, 47 blocks, 381 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f8989 sub_14177bcf0
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417f8270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f8270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_1417f8270_32 * */
    uint8_t _pad_0x28[24];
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
_Static_assert(sizeof(struct s_1417f8270_0) == 325, "");

struct s_1417f8270_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f8270_32) == 16, "");

// 0x1417f8270 sub_1417f8270 (1993 bytes)
// likely: that there is no result (heuristic)
void sub_1417f8270(struct s_1417f8270_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint32_t v25, v29;
    void *v26;
    int32_t v27;
    struct s_1417f8270_32 *v28;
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
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a1->f0xc0_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        if ((as_u32(v1) & 0x7fffffff) <= as_u32(v2 + a1->f0xf0_f32)) {
            v3 = a1->f0xc4_f32 - *(float_u *)(a2 + 4);
            v4 = *(float_u *)(a2 + 16);
            if ((as_u32(v3) & 0x7fffffff) <= as_u32(v4 + a1->f0xf4_f32)) {
                v5 = a1->f0xc8_f32 - *(float_u *)(a2 + 8);
                v6 = *(float_u *)(a2 + 20);
                if ((as_u32(v5) & 0x7fffffff) <= as_u32(v6 + a1->f0xf8_f32)) {
                    v7 = a1->f0x94_f32;
                    v8 = a1->f0x90_f32;
                    v9 = a1->f0x98_f32;
                    v10 = a1->f0x48_f32;
                    local_f8 = as_u32(v7);
                    v11 = a1->f0x4c_f32;
                    local_f4 = as_u32(v11);
                    v12 = a1->f0x50_f32;
                    if ((as_u32(v7 * v3 + v8 * v1 + v9 * v5) & 0x7fffffff) <= as_u32(v11 * v4 + v10 * v2 + v12 * v6 + a1->f0xcc_f32)) {
                        v13 = a1->f0xa0_f32;
                        v14 = a1->f0xa4_f32;
                        v15 = a1->f0x9c_f32;
                        v16 = a1->f0x54_f32;
                        local_f0 = as_u32(v13);
                        local_108 = as_u32(v14);
                        v17 = a1->f0x58_f32;
                        local_ec = as_u32(v17);
                        v18 = a1->f0x5c_f32;
                        local_104 = as_u32(v18);
                        if ((as_u32(v13 * v3 + v15 * v1 + v14 * v5) & 0x7fffffff) <= as_u32(v17 * v4 + v16 * v2 + v18 * v6 + a1->f0xd0_f32)) {
                            v19 = a1->f0xac_f32;
                            v20 = a1->f0xb0_f32;
                            v21 = a1->f0xa8_f32;
                            v22 = a1->f0x60_f32;
                            local_e8 = as_u32(v19);
                            local_100 = as_u32(v20);
                            v23 = a1->f0x64_f32;
                            local_e4 = as_u32(v23);
                            v24 = a1->f0x68_f32;
                            local_fc = as_u32(v24);
                            if ((as_u32(v19 * v3 + v21 * v1 + v20 * v5) & 0x7fffffff) <= as_u32(v23 * v4 + v22 * v2 + v24 * v6 + a1->f0xd4_f32)) {
                                if (a1->f0x144_8 != 0 || a1->f0x40_32 == 1) {
                                    if ((as_u32(v7 * v5 - v9 * v3) & 0x7fffffff) <= as_u32(v11 * v6 + v12 * v4 + a1->f0xfc_f32)) {
                                        if ((as_u32(v13 * v5 - v14 * v3) & 0x7fffffff) <= as_u32(v17 * v6 + v18 * v4 + a1->f0x100_f32)) {
                                            if ((as_u32(v19 * v5 - v20 * v3) & 0x7fffffff) <= as_u32(v23 * v6 + v24 * v4 + a1->f0x104_f32)) {
                                                if ((as_u32(v9 * v1 - v8 * v5) & 0x7fffffff) <= as_u32(v10 * v6 + v12 * v2 + a1->f0x108_f32)) {
                                                    if ((as_u32(v14 * v1 - v15 * v5) & 0x7fffffff) <= as_u32(v16 * v6 + v18 * v2 + a1->f0x10c_f32)) {
                                                        if ((as_u32(v20 * v1 - v21 * v5) & 0x7fffffff) <= as_u32(v22 * v6 + v24 * v2 + a1->f0x110_f32)) {
                                                            if ((as_u32(v8 * v3 - v7 * v1) & 0x7fffffff) <= as_u32(v10 * v4 + v11 * v2 + a1->f0x114_f32)) {
                                                                if ((as_u32(v15 * v3 - v13 * v1) & 0x7fffffff) <= as_u32(v16 * v4 + v17 * v2 + a1->f0x118_f32)) {
                                                                    if ((as_u32(v21 * v3 - v19 * v1) & 0x7fffffff) <= as_u32(v22 * v4 + v23 * v2 + a1->f0x11c_f32)) {
                                                                        v25 = 1;
                                                                    } else {
                                                                        v25 = 0;
                                                                    }
                                                                } else {
                                                                    v25 = 0;
                                                                }
                                                            } else {
                                                                v25 = 0;
                                                            }
                                                        } else {
                                                            v25 = 0;
                                                        }
                                                    } else {
                                                        v25 = 0;
                                                    }
                                                } else {
                                                    v25 = 0;
                                                }
                                            } else {
                                                v25 = 0;
                                            }
                                        } else {
                                            v25 = 0;
                                        }
                                    } else {
                                        v25 = 0;
                                    }
                                } else {
                                    v25 = 1;
                                }
                            } else {
                                v25 = 0;
                            }
                        } else {
                            v25 = 0;
                        }
                    } else {
                        v25 = 0;
                    }
                } else {
                    v25 = 0;
                }
            } else {
                v25 = 0;
            }
        } else {
            v25 = 0;
        }
        v26 = a2 + 24;
        v27 = *(uint32_u *)v26;
        if (v27 <= -1) {
            if (v25 == 0) goto L_b41;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v28 = (struct s_1417f8270_32 *)a1->f0x20_64;
            v29 = *(uint32_u *)v26 & 0x3fffffff;
            if (v28->f0x4_32 == v28->f0x0_32) {
                sub_14177bcf0(v28, 1);
            }
            *(uint32_u *)(v28->f0x8_64 + ((uint64_t)v28->f0x4_32 << 2)) = v29;
            v28->f0x4_32 = v28->f0x4_32 + 1;
        }
        if (v25 != 0) goto continue_b43;
    L_b41:
        if (v27 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b43:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
