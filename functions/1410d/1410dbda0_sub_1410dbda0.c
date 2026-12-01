/* sub_1410dbda0 @ 0x1410dbda0
 * 1525 bytes, 70 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dbe77 memset (import)
 *   0x1410dc024 memset (import)
 *   0x1410dc079 sub_1410dc3a0
 *   0x1410dc0d1 sub_1410dc3a0
 *   0x1410dc106 sub_1410db9b0
 *   0x1410dc179 sub_1410cc420
 *   0x1410dc1a9 sub_140fd5bd0
 * structure: 33 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410dbda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410dbda0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[224];
            uint64_t f0xe0_64; /* pointer */
            uint8_t _pad_0xe8[16];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[24];
            uint32_t f0x114_32;
            uint8_t _pad_0x118[8];
            uint32_t f0x120_32;
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[60];
            union { uint32_t f0x170_32; float f0x170_f32; };
            uint32_t f0x174_32;
            uint8_t _pad_0x178[4];
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[8];
            uint8_t f0x194_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint64_t f0x128_64;
            uint8_t _pad1_0x130[1];
            uint8_t f0x131_8;
            uint8_t _pad1_0x132[66];
            uint64_t f0x174_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dbda0_1) == 405, "");

struct s_1410dbda0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1410dbda0_0) == 20, "");

// 0x1410dbda0 sub_1410dbda0 (1525 bytes)
// likely: that there is no result (heuristic)
void sub_1410dbda0(struct s_1410dbda0_0 *a1, struct s_1410dbda0_1 *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint32_t v1, v2, v3, v4, v5, v6, v14, v17, v20, v21, v22, v23, v27, v28, v29, v30, v31, v59, v60;
    uint16_t v7, v8, v10, v13, v24;
    uint8_t v9, v19, v26;
    uint64_t v11, v12, v15, v25, v32, v33, v34, v35, v36, v39, v41, v64;
    void *v16, *v18, *v54, *v57, *v58;
    float v37, v38, v42, v43, v44, v45, v51, v52, v53, v55, v56;
    int64_t v40;
    uint128_t v46, v47, v48, v49, v50, v61, v62, v63;

    v1 = a2->f0x12c_32 * 12;
    if (a1->f0xc_32 != 17) {
        a2->f0x180_32 = 0xffffffff;
    } else {
        v2 = a2->f0x180_32;
        if (v2 != 0) {
            if (v2 == -1) {
                a2->f0x180_32 = v1;
                v3 = v1;
                a2->f0x184_32 = v1;
            } else if (a1->f0x12_16 != 0) {
                a2->f0x180_32 = v1;
                v3 = v1;
                a2->f0x184_32 = v1;
            } else {
                v4 = a2->f0x184_32;
                if (v1 <= v4) {
                    v3 = v2;
                } else {
                    v5 = v2 - v4 + v1;
                    a2->f0x180_32 = v5;
                    v3 = v5;
                    a2->f0x184_32 = v1;
                }
            }
        } else {
            if (a1->f0x12_16 <= (uint16_t)v2) goto L_b19;
            a2->f0x180_32 = v1;
            v3 = v1;
            a2->f0x184_32 = v1;
        }
        v6 = a1->f0x10_16 - (uint32_t)a1->f0x12_16;
        a2->f0x180_32 = v3 - (v3 >= v6 ? v6 : v3);
        v7 = a1->f0x10_16;
        v8 = a1->f0x12_16;
        v9 = a1->f0x8_8;
        v10 = v8 >= v7 ? v7 : v8;
        if (v7 != v10) {
            if (v9 != 0) {
                v11 = 0;
                v12 = v9;
                for (;;) {
                    memset(a1->f0x0_64 + ((a1->f0x10_16 * v11 + v10) << 2), 0, (uint64_t)(v7 - (uint32_t)v10) << 2) /* likely */;
                    rbp = v12 - 1;
                    if (v12 != 1) {
                        v11 = v11 + 1;
                        v12 = rbp;
                    } else {
                        break;
                    }
                }
            }
            a1->f0x12_16 = a1->f0x10_16;
        }
        if (a2->f0x180_32 != 0) {
            a1->f0xc_32 = 45;
        }
    }
L_b19:
    v13 = a1->f0x12_16;
    if (v13 < 32) {
        return;
    }
    v14 = a1->f0x8_32;
    v15 = (uint64_t)v13 << 2;
    v16 = a3 + v15;
    v17 = a2->f0x188_32;
    v18 = a3 + ((uint64_t)((uint32_t)v13 << 1) << 2);
    if ((uint8_t)v17 != (uint8_t)v14) {
        v19 = 0;
    } else {
        v20 = v17 ^ v14;
        if ((v20 & 0xf00) != 0) {
            v19 = 0;
        } else if ((v20 & 0xfffff000) != 0) {
            v19 = 0;
        } else {
            v19 = 1;
        }
    }
    v21 = v14 >> 12;
    if ((uint8_t)v14 != 0) {
        v22 = 1;
        v23 = v14;
        v24 = v14;
        v25 = 0;
        v26 = v19;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        do {
            if ((v21 & v22) == 0) {
                if (v21 != 0) goto continue_b64;
                v24 = v23;
            }
            if (((uint8_t)v22 & 8) == 0 || v21 == 0) {
                v29 = (uint32_t)v25 + 1;
                v32 = a1->f0x10_16;
                v33 = (uint32_t)v25;
                v25 = v29;
                v34 = a1->f0x0_64 + ((v32 * v33) << 2);
            } else if ((v24 >> 15) & 1) {
                v35 = (uint32_t)(uint8_t)v24 - 1;
                v36 = a1->f0x10_16;
                v34 = a1->f0x0_64 + ((v35 * v36) << 2);
            } else {
                v34 = 0;
            }
            if ((v22 & (a2->f0x188_32 >> 12)) != 0 || v26 != 0) {
                v26 = 1;
            }
            if (a2->f0x194_8 != 0 && v26 != 0) {
                memset(v16, 0, v15, v25) /* likely */;
                sub_1410dc3a0(v34, a2, v30, 0, a3, v16, v13, a1->f0xc_32 == 17, a2->f0xf8_32, v18);
                sub_1410dc3a0(v34, a2, v30, 1, a3, v16, v13, a1->f0xc_32 == 17, a2->f0x114_32, v18);
                v27 = v31;
                v30 = v30 + 1;
            }
            if (a2->f0x131_8 != 0) {
                sub_1410db9b0(a2->f0xe0_64 + (uint64_t)v27 * 24, v34, v13);
                v31 = v31 + 1;
                v27 = v31;
            }
            if ((a2->f0x194_8 == 0 || v26 == 0) && (a2->f0x120_32 != 6 || v22 != 2 || ((uint8_t)v22 & (uint8_t)(v14 >> 12)) == 0)) {
                v37 = a2->f0x124_f32;
                v38 = a2->f0x170_f32;
                if (f32_lessgreater(v37, v38)) {
                    v39 = v34 + v15;
                    if (v13 >= 4) {
                        v40 = (uint32_t)v13 & 0xfffffffc;
                        v41 = v34 + (v40 << 2);
                        v42 = (v37 - v38) / (float)v40;
                        v43 = v42 * 4.0f;
                        v44 = v42 + v38;
                        v45 = v44 + v42;
                        v46 = insert128((uint128_t)(((uint64_t)as_u32(v38) << 32) | 0), as_u32(v44), 0, 32);
                        v47 = insert128(v_shuffle32x4(v46, v46, 2, 1, 4, 7), as_u32(v45), 0, 32);
                        v48 = insert128(v_shuffle32x4(v47, v47, 3, 1, 6, 4), as_u32(v45 + v42), 0, 32);
                        v49 = v_shuffle32x4(v48, v48, 1, 2, 7, 4);
                        v50 = v49;
                        while (v34 < v41) {
                            v49 = v_fadd32x4(v49, ((uint128_t)as_u32(v43) << 96) | (((uint128_t)as_u32(v43) << 64) | (((uint64_t)as_u32(v43) << 32) | as_u32(v43))));
                            *(uint128_u *)v34 = v_fmul32x4(v50, *(uint128_u *)v34);
                            v34 = v34 + 16;
                            v50 = v49;
                        }
                    }
                    if (v34 >= v39) {
                        v28 = v28 + 1;
                        v25 = v29;
                    } else {
                        v51 = (v37 - v38) / (float)(int64_t)(uint64_t)v13;
                        if (((v39 - v34 + 3) & 0xfffffffffffffffc) < 16) {
                            v52 = v38;
                        } else {
                            v52 = v38;
                            do {
                                v53 = v52 + v51;
                                *(float_u *)v34 = v52 * *(float_u *)v34;
                                v54 = (void *)(v34 + 4);
                                v55 = v53 + v51;
                                *(float_u *)v54 = v53 * *(float_u *)v54;
                                v56 = v55 + v51;
                                v57 = (void *)(v34 + 8);
                                *(float_u *)v57 = v55 * *(float_u *)v57;
                                v58 = (void *)(v34 + 12);
                                v52 = v56 + v51;
                                *(float_u *)v58 = v56 * *(float_u *)v58;
                                v34 = v34 + 16;
                            } while (v34 < v39 - 12);
                            if (v34 >= v39) {
                                v28 = v28 + 1;
                                v25 = v29;
                                goto continue_b64;
                            }
                        }
                        do {
                            *(float_u *)v34 = v52 * *(float_u *)v34;
                            v34 = v34 + 4;
                            v52 = v52 + v51;
                        } while (v34 < v39);
                        v28 = v28 + 1;
                        v25 = v29;
                    }
                } else {
                    sub_140fd5bd0(v34, v38, v13);
                    v28 = v28 + 1;
                    v25 = v29;
                }
            } else {
                sub_1410cc420(v34, v16, a2->f0x170_32, a2->f0x124_32, a2->f0x174_32, a2->f0x128_32, v13);
                v27 = v31;
                v28 = v28 + 1;
                v25 = v29;
            }
        continue_b64:
            v59 = a1->f0x8_32;
            v22 = rol32(v22, 1);
            v23 = v59;
            v24 = v59;
            v26 = v19;
        } while (v28 < (uint8_t)v23);
    }
    v60 = a2->f0x130_32;
    v61 = *(uint128_u *)&a2->f0xf8_32;
    *(uint128_u *)((void *)a2 + 308) = *(uint128_u *)((void *)a2 + 232);
    v62 = *(uint128_u *)((void *)a2 + 264);
    *(uint128_u *)((void *)a2 + 324) = v61;
    v63 = *(uint128_u *)((void *)a2 + 280);
    *(uint128_u *)((void *)a2 + 340) = v62;
    v64 = a2->f0x128_64;
    *(uint128_u *)((void *)a2 + 356) = v63;
    a2->f0x174_64 = v64;
    a2->f0x17c_32 = v60;
    return;
}
