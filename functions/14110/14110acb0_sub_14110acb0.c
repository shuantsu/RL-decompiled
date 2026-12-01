/* sub_14110acb0 @ 0x14110acb0
 * 1233 bytes, 66 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110ad77 memset (import)
 *   0x14110aeec sub_14110a7d0
 *   0x14110af1b sub_1410dbab0
 *   0x14110af4b sub_1410db9b0
 *   0x14110afa3 sub_1410cc420
 *   0x14110afc3 sub_140fd5bd0
 * structure: 33 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14110acb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110acb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110acb0_0) == 20, "");

struct s_14110acb0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* pointer */
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[20];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[24];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[8];
            uint32_t f0xac_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[117];
            uint8_t f0x75_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110acb0_1) == 176, "");

// 0x14110acb0 sub_14110acb0 (1233 bytes)
// likely: that there is no result (heuristic)
void sub_14110acb0(struct s_14110acb0_0 *a1, struct s_14110acb0_1 *a2, uint64_t a3)
{
    uint64_t r14; // = r14 at entry
    uint32_t v1, v2, v3, v4, v5, v6, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v31, v33, v48,
        v57, v58, v59, v60, v61;
    uint16_t v7, v8, v10, v13, v21;
    uint8_t v9, v16, v32;
    uint64_t v11, v12, v26, v27, v28, v29, v30, v36, v38, v63;
    float v34, v35, v39, v40, v41, v42, v49, v50, v51, v53, v54;
    int64_t v37;
    uint128_t v43, v44, v45, v46, v47, v62;
    void *v52, *v55, *v56;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_68[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a2->f0xac_32;
    if (a1->f0xc_32 != 17) {
        a2->f0x48_32 = 0xffffffff;
    } else {
        v2 = a2->f0x48_32;
        if (v2 != 0) {
            if (v2 == -1) {
                a2->f0x48_32 = v1;
                v3 = v1;
                a2->f0x4c_32 = v1;
            } else if (a1->f0x12_16 != 0) {
                a2->f0x48_32 = v1;
                v3 = v1;
                a2->f0x4c_32 = v1;
            } else {
                v4 = a2->f0x4c_32;
                if (v1 <= v4) {
                    v3 = v2;
                } else {
                    v5 = v2 - v4 + v1;
                    a2->f0x48_32 = v5;
                    v3 = v5;
                    a2->f0x4c_32 = v1;
                }
            }
        } else {
            if (a1->f0x12_16 <= (uint16_t)v2) goto L_b18;
            a2->f0x48_32 = v1;
            v3 = v1;
            a2->f0x4c_32 = v1;
        }
        v6 = a1->f0x10_16 - (uint32_t)a1->f0x12_16;
        a2->f0x48_32 = v3 - (v3 >= v6 ? v6 : v3);
        v7 = a1->f0x10_16;
        v8 = a1->f0x12_16;
        v9 = a1->f0x8_8;
        v10 = v8 >= v7 ? v7 : v8;
        if (v7 != v10) {
            if (v9 != 0) {
                r14 = (uint64_t)(v7 - (uint32_t)v10) << 2;
                v11 = 0;
                v12 = v9;
                do {
                    memset(a1->f0x0_64 + ((a1->f0x10_16 * v11 + v10) << 2), 0, r14) /* likely */;
                    v11 = v11 + 1;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
            a1->f0x12_16 = a1->f0x10_16;
        }
        if (a2->f0x48_32 != 0) {
            a1->f0xc_32 = 45;
        }
    }
L_b18:
    v13 = a1->f0x12_16;
    if (v13 < 32) {
        return;
    }
    v14 = a1->f0x8_32;
    v15 = a2->f0xa0_32;
    if ((uint8_t)v15 != (uint8_t)v14) {
        v16 = 0;
    } else {
        v17 = v15 ^ v14;
        if ((v17 & 0xf00) != 0) {
            v16 = 0;
        } else if ((v17 & 0xfffff000) != 0) {
            v16 = 0;
        } else {
            v16 = 1;
        }
    }
    shadow_0 = v16;
    local_74 = 0;
    shadow_1 = 0;
    local_78 = 0;
    v18 = v14 >> 12;
    if ((uint8_t)v14 != 0) {
        v19 = 1;
        v20 = v14;
        v21 = v14;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        do {
            if ((v18 & v19) == 0) {
                if (v18 != 0) goto continue_b60;
                v21 = v20;
            }
            if (((uint8_t)v19 & 8) == 0 || v18 == 0) {
                v26 = a1->f0x10_16;
                local_74 = v22 + 1;
                v27 = v22;
                v28 = a1->f0x0_64 + ((v26 * v27) << 2);
            } else if ((v21 >> 15) & 1) {
                v29 = (uint32_t)(uint8_t)v21 - 1;
                v30 = a1->f0x10_16;
                v28 = a1->f0x0_64 + ((v29 * v30) << 2);
            } else {
                v28 = 0;
            }
            v31 = a2->f0xa0_32;
            if ((uint8_t)v31 == 0 || ((v19 & (v31 >> 12)) == 0 && v16 == 0)) {
                v32 = 0;
            } else {
                sub_14110a7d0(a2, v28, shadow_2, v13, v23);
                if (a2->f0x50_32 != 0) {
                    *(uint64_u *)local_68 = shadow_2;
                    sub_1410dbab0(local_68, v13, v23, (void *)a2 + 48, (void *)a2 + 32);
                }
                v24 = shadow_1;
                v32 = 1;
                v23 = v23 + 1;
            }
            if (a2->f0x75_8 != 0) {
                sub_1410db9b0(a2->f0x40_64 + (uint64_t)v24 * 24, v28, v13);
                v33 = shadow_1 + 1;
                shadow_1 = v33;
                v24 = v33;
            }
            v34 = a2->f0x68_f32;
            v35 = a2->f0x90_f32;
            if (v32 == 0) {
                if (f32_lessgreater(v34, v35)) {
                    v36 = v28 + ((uint64_t)v13 << 2);
                    if (v13 >= 4) {
                        v37 = (uint32_t)v13 & 0xfffffffc;
                        v38 = v28 + (v37 << 2);
                        v39 = (v34 - v35) / (float)v37;
                        v40 = v39 * 4.0f;
                        v41 = v39 + v35;
                        v42 = v41 + v39;
                        v43 = insert128((uint128_t)(((uint64_t)as_u32(v35) << 32) | 0), as_u32(v41), 0, 32);
                        v44 = insert128(v_shuffle32x4(v43, v43, 2, 1, 4, 7), as_u32(v42), 0, 32);
                        v45 = insert128(v_shuffle32x4(v44, v44, 3, 1, 6, 4), as_u32(v42 + v39), 0, 32);
                        v46 = v_shuffle32x4(v45, v45, 1, 2, 7, 4);
                        *(uint128_u *)local_68 = v46;
                        v47 = v46;
                        while (v28 < v38) {
                            v46 = v_fadd32x4(v46, ((uint128_t)as_u32(v40) << 96) | (((uint128_t)as_u32(v40) << 64) | (((uint64_t)as_u32(v40) << 32) | as_u32(v40))));
                            *(uint128_u *)v28 = v_fmul32x4(v47, *(uint128_u *)v28);
                            v28 = v28 + 16;
                            v47 = v46;
                        }
                    }
                    if (v28 >= v36) {
                        v22 = local_74;
                        v48 = local_78 + 1;
                        local_78 = v48;
                        v25 = v48;
                    } else {
                        v49 = (v34 - v35) / (float)(int64_t)(uint64_t)v13;
                        if (((v36 - v28 + 3) & 0xfffffffffffffffc) < 16) {
                            v50 = v35;
                        } else {
                            v50 = v35;
                            do {
                                v51 = v50 + v49;
                                *(float_u *)v28 = v50 * *(float_u *)v28;
                                v52 = (void *)(v28 + 4);
                                v53 = v51 + v49;
                                *(float_u *)v52 = v51 * *(float_u *)v52;
                                v54 = v53 + v49;
                                v55 = (void *)(v28 + 8);
                                *(float_u *)v55 = v53 * *(float_u *)v55;
                                v56 = (void *)(v28 + 12);
                                v50 = v54 + v49;
                                *(float_u *)v56 = v54 * *(float_u *)v56;
                                v28 = v28 + 16;
                            } while (v28 < v36 - 12);
                            if (v28 >= v36) {
                                v22 = local_74;
                                v57 = local_78 + 1;
                                local_78 = v57;
                                v25 = v57;
                                goto continue_b60;
                            }
                        }
                        do {
                            *(float_u *)v28 = v50 * *(float_u *)v28;
                            v28 = v28 + 4;
                            v50 = v50 + v49;
                        } while (v28 < v36);
                        v22 = local_74;
                        v58 = local_78 + 1;
                        local_78 = v58;
                        v25 = v58;
                    }
                } else {
                    sub_140fd5bd0(v28, v35, v13);
                    v22 = local_74;
                    v59 = local_78 + 1;
                    local_78 = v59;
                    v25 = v59;
                }
            } else {
                sub_1410cc420(v28, shadow_2, v35, v34, a2->f0x94_32, a2->f0x6c_32, v13);
                v24 = shadow_1;
                v22 = local_74;
                v60 = local_78 + 1;
                local_78 = v60;
                v25 = v60;
            }
        continue_b60:
            v61 = a1->f0x8_32;
            v19 = rol32(v19, 1);
            v20 = v61;
            v21 = v61;
            v16 = shadow_0;
        } while (v25 < (uint8_t)v20);
    }
    v62 = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)((void *)a2 + 120) = *(uint128_u *)&a2->f0x50_32;
    v63 = a2->f0x70_64;
    *(uint128_u *)((void *)a2 + 136) = v62;
    a2->f0x98_64 = v63;
    return;
}
