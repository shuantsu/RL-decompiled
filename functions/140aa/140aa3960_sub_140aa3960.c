/* sub_140aa3960 @ 0x140aa3960
 * 1481 bytes, 84 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa3d82 (indirect)
 *   0x140aa3d8d (indirect)
 *   0x140aa3d95 sub_140506bf0
 *   0x140aa3da4 (indirect)
 *   0x140aa3db8 (indirect)
 *   0x140aa3dc8 (indirect)
 *   0x140aa3dd5 (indirect)
 *   0x140aa3de2 sub_140506fb0
 *   0x140aa3e01 (indirect)
 *   0x140aa3e24 (indirect)
 *   0x140aa3e30 (indirect)
 *   0x140aa3e6a sub_1402d7bd0
 *   0x140aa3e80 sub_140a82000
 *   0x140aa3ed2 sub_1402d7bd0
 *   0x140aa3ee8 sub_140a82000
 * structure: 47 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3e0c g_1422c3e0c read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140aa3960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a6f300_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140aa3960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[1164];
    uint32_t f0x504_32;
    uint8_t _pad_0x508[64];
    uint64_t f0x548_64; /* pointer */
    uint32_t f0x550_32;
    uint32_t f0x554_32;
    uint64_t f0x558_64; /* pointer */
    uint32_t f0x560_32;
    uint8_t _pad_0x564[4];
    uint64_t f0x568_64; /* pointer */
    uint32_t f0x570_32;
    uint32_t f0x574_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_0) == 1400, "");

struct s_140aa3960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[7];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_1) == 116, "");

struct s_140aa3960_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_2) == 12, "");

struct s_140aa3960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[107];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_32) == 344, "");

struct s_140aa3960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[71];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[15];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[12];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_33) == 344, "");

struct s_140aa3960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[55];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140aa3960_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_34) == 336, "");

struct s_140aa3960_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_35) == 8, "");

struct s_140aa3960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_36) == 448, "");

struct s_140aa3960_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3960_37) == 85, "");

// 0x140aa3960 sub_140aa3960 (1481 bytes)
// likely: the result (heuristic)
uint64_t sub_140aa3960(struct s_140aa3960_0 *a1, struct s_140aa3960_1 *a2, struct s_140aa3960_2 *a3)
{
    uint64_t v1, v2, v7, v11, v12, v13, v19, v44, v48, v52, v55, v60, v68, v69, v75;
    void *v3, *v58, *v61, *v62, *v63, *v70;
    int64_t v4, v18;
    uint32_t v5, v6, v10, v51;
    float v8, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v47;
    int32_t v9, v14, v15, v16, v21, v22, v45, v49, v50, v53, v54, v56, v65, v66, v67, v71, v72, v73, v74;
    bool v17;
    struct s_140aa3960_32 *v20;
    struct s_140aa3960_33 *v46;
    struct s_140aa3960_34 *v57;
    struct s_140aa3960_35 *v59;
    struct s_140aa3960_37 *v64;
    uint8_t local_b8[16];
    uint8_t local_a8[8];

    v1 = a1->f0x558_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x560_32 << 3);
    v3 = (void *)v1;
    while ((uint64_t)v3 < v2) {
        if (*(uint64_u *)v3 == (uint64_t)a2) {
            v4 = (uint64_t)v3 - v1;
            if ((uint32_t)((uint64_t)v4 >> 3) == -1) break;
            return v4 >> 3;
        }
        v3 = v3 + 8;
    }
    v5 = a1->f0x504_32;
    if ((v5 & 0x100) != 0) {
        v6 = 256;
    } else if ((a2->f0x54_8 & 4) == 0 || ((uint8_t)v5 & 0x60) != 0) {
        v6 = 0;
    } else {
        v6 = 256;
    }
    a1->f0x504_32 = (v5 & 0xfffffeff) | v6;
    if ((int32_t)a2->f0x28_32 >= 1) {
        if ((int32_t)a3->f0x8_32 >= 1) {
            v7 = 0;
            v8 = *(float_u *)&g_1422c3e0c;
            v9 = 0;
            v10 = 0;
            do {
                v11 = a1->f0x70_64;
                v12 = a3->f0x0_64 + v7;
                if (v11 != 0 && v11 != v12) goto continue_b56;
                v13 = *(uint64_u *)(v12 + 1520);
                v14 = a2->f0x30_32;
                if (v14 > -1) {
                    v15 = v14;
                } else {
                    v15 = v14 + 31;
                }
                if ((*(uint32_u *)(((v13 == 0 ? v12 + 1504 : 0) | v13) + ((int64_t)(v15 >> 5) << 2)) >> ((uint32_t)v14 & 0x1f)) & 1) {
                    v11 = *(uint64_u *)(v12 + 1536);
                    if ((*(uint8_t *)(v11 + ((int64_t)v14 << 2)) & 1) == 0) goto continue_b56;
                }
                v16 = a2->f0x28_32;
                v17 = v16 < 1;
                if (!v17) {
                    v11 = 0;
                    v18 = 0;
                    while ((uint32_t)v11 == 0) {
                        v19 = *(uint64_u *)(v12 + 1696);
                        v20 = *(ptr_u *)(a2->f0x20_64 + (v18 << 3));
                        v21 = v20->f0x154_32;
                        if (v21 > -1) {
                            v22 = v21;
                        } else {
                            v22 = v21 + 31;
                        }
                        if ((*(uint32_u *)(((v19 == 0 ? v12 + 1680 : 0) | v19) + ((int64_t)(v22 >> 5) << 2)) >> ((uint32_t)v21 & 0x1f)) & 1 && (v20->f0xe8_8 & 8) != 0) {
                            v11 = 1;
                        } else {
                            v11 = 0;
                        }
                        v18 = v18 + 1;
                        if (v18 >= v16) {
                            if ((uint32_t)v11 == 0) goto L_b28;
                            break;
                        }
                    }
                    v10 = 1;
                    goto continue_b56;
                }
                v11 = 0;
            L_b28:
                if (!(*(float_u *)(v12 + 972) > 0.0f)) {
                    v23 = 0.0f;
                } else {
                    v24 = a2->f0x5c_f32;
                    v25 = a2->f0x60_f32;
                    v26 = a2->f0x64_f32;
                    v27 = v24 - a2->f0x68_f32;
                    v28 = *(float_u *)(v12 + 960);
                    v29 = v24 + a2->f0x68_f32;
                    v30 = v25 + a2->f0x6c_f32;
                    v31 = v26 + a2->f0x70_f32;
                    v32 = v25 - a2->f0x6c_f32;
                    v33 = v26 - a2->f0x70_f32;
                    v34 = *(float_u *)(v12 + 964);
                    v35 = *(float_u *)(v12 + 968);
                    if (!(v27 > v28)) {
                        if (!(v28 > v29)) {
                            v23 = 0.0f;
                        } else {
                            v36 = v28 - v29;
                            v23 = v36 * v36 + 0.0f;
                        }
                    } else {
                        v37 = v28 - v27;
                        v23 = v37 * v37 + 0.0f;
                    }
                    if (!(v32 > v34)) {
                        if (v34 > v30) {
                            v38 = v34 - v30;
                            v23 = v23 + v38 * v38;
                        }
                    } else {
                        v39 = v34 - v32;
                        v23 = v23 + v39 * v39;
                    }
                    if (!(v33 > v35)) {
                        if (v35 > v31) {
                            v40 = v35 - v31;
                            v23 = v23 + v40 * v40;
                        }
                    } else {
                        v41 = v35 - v33;
                        v23 = v23 + v41 * v41;
                    }
                }
                v42 = *(float_u *)(v12 + 1344);
                v43 = v23 * (v42 * v42);
                if (v17) goto continue_b56;
                v44 = 0;
                v45 = 0;
                do {
                    v11 = a2->f0x20_64;
                    v46 = *(ptr_u *)(v44 + v11);
                    if (v46->f0x130_8 != 0) {
                        v47 = v8 * v8;
                    } else {
                        v47 = 1.0f;
                    }
                    if ((v46->f0xe8_8 & 8) == 0) goto continue_b55;
                    if (!(v43 >= v47 * v46->f0x140_f32)) goto continue_b55;
                    if (!(v8 * v8 * v46->f0x144_f32 > v43)) goto continue_b55;
                    v48 = *(uint64_u *)(v12 + 1696);
                    v49 = v46->f0x154_32;
                    if (v49 > -1) {
                        v50 = v49;
                    } else {
                        v50 = v49 + 31;
                    }
                    v51 = shl32(1, (uint8_t)((uint32_t)v49 & 0x1f));
                    v52 = ((v48 == 0 ? v12 + 1680 : 0) | v48) + ((int64_t)(v50 >> 5) << 2);
                    *(uint32_u *)v52 = *(uint32_u *)v52 | v51;
                    v8 = *(float_u *)&g_1422c3e0c;
                    v10 = 1;
                    v11 = v51;
                continue_b55:
                    v53 = v45 + 1;
                    v44 = v44 + 8;
                    v45 = v53;
                } while (v45 < (int32_t)a2->f0x28_32);
            continue_b56:
                v54 = v9 + 1;
                v7 = v7 + 5248;
                v9 = v54;
            } while (v9 < (int32_t)a3->f0x8_32);
            if (v10 != 0) {
                if ((int32_t)a2->f0x28_32 < 1) {
                    return v11;
                }
                v55 = 0;
                v56 = 0;
                do {
                    v11 = a2->f0x20_64;
                    v57 = *(ptr_u *)(v55 + v11);
                    if ((v57->f0xe8_8 & 8) == 0) goto continue_b74;
                    v58 = (void *)v57->f0x120_64;
                    v59 = (struct s_140aa3960_35 *)VCALL(v58, 0)(v58) /* likely */;
                    v60 = VCALL(v59, 60)(v59) /* likely */;
                    if ((uint32_t)sub_140506bf0((uint32_t)v60) != 0) {
                        v11 = VCALL(v59, 58)(v59) /* likely */;
                        if ((uint32_t)v11 == 0) goto continue_b74;
                    }
                    if ((uint32_t)VCALL(v59, 52)(v59) /* likely */ == 0) {
                        if ((uint32_t)VCALL(v59, 7)(v59) /* likely */ == 0) {
                            if ((uint32_t)VCALL(v59, 58)(v59) /* likely */ == 0) {
                                if ((uint32_t)sub_140506fb0(v59) == 0) {
                                    v61 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                                    v58 = (void *)VCALL(v61, 97)(v61, 0, 0) /* likely */;
                                }
                            }
                        }
                    }
                    v62 = *(ptr_u *)v58;
                    *(ptr_u *)local_b8 = v58;
                    *(ptr_u *)&local_b8[8] = v57;
                    v63 = (void *)VTCALL(v62, 0)(v58) /* likely */;
                    if ((uint32_t)VCALL(v63, 7)(v63) /* likely */ != 0) {
                        *(uint32_u *)local_a8 = 1;
                    } else {
                        v64 = (struct s_140aa3960_37 *)v57->f0x148_64;
                        *(uint32_u *)local_a8 = 0;
                        if ((int8_t)v64->f0x54_8 <= -1) {
                            *(uint32_u *)local_a8 = 1;
                        }
                    }
                    v65 = a1->f0x570_32;
                    v66 = a1->f0x574_32;
                    v67 = v65 + 1;
                    a1->f0x570_32 = v67;
                    if (v67 > v66) {
                        v68 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v66, 24);
                        a1->f0x574_32 = v68;
                        sub_140a82000((void *)a1 + 1384, (uint32_t)v65, (uint32_t)v68, 24);
                    }
                    v11 = a1->f0x568_64;
                    v69 = *(uint64_u *)local_a8;
                    v70 = (void *)(v11 + (int64_t)v65 * 24);
                    *(uint128_u *)v70 = *(uint128_u *)local_b8;
                    *(uint64_u *)(v70 + 16) = v69;
                continue_b74:
                    v71 = v56 + 1;
                    v55 = v55 + 8;
                    v56 = v71;
                } while (v56 < (int32_t)a2->f0x28_32);
                return v11;
            }
        }
    }
    v72 = a1->f0x550_32;
    v73 = a1->f0x554_32;
    v74 = v72 + 1;
    a1->f0x550_32 = v74;
    if (v74 > v73) {
        v75 = sub_1402d7bd0((uint32_t)v74, (uint32_t)v73, 8);
        a1->f0x554_32 = v75;
        sub_140a82000((void *)a1 + 1352, (uint32_t)v72, (uint32_t)v75, 8);
    }
    v11 = a1->f0x548_64;
    *(ptr_u *)(v11 + ((int64_t)v72 << 3)) = a2;
    return v11;
}
