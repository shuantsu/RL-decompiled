/* sub_141765c80 @ 0x141765c80
 * 1484 bytes, 104 blocks, 411 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141765cfd sub_141762390
 *   0x141765d5d sub_141762390
 *   0x141765f1b sub_141762390
 *   0x141765f6b sub_141762390
 *   0x141765fbb sub_141762390
 *   0x141765ffe sub_141762390
 *   0x14176604b sub_141762390
 *   0x14176609b sub_141762390
 *   0x1417660e3 sub_141762390
 *   0x14176612b sub_141762390
 *   0x14176616f sub_141762390
 *   0x1417661b3 sub_141762390
 *   0x14176620d sub_14177bcf0
 * structure: 42 ifs, 1 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab9ac g_1423ab9ac read|write 4
 *   0x1423ab9b0 g_1423ab9b0 read|write 4
 *   0x1423ab9b4 g_1423ab9b4 read|write 4
 *   0x142557960 g_142557960 read|write|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141765c80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141765c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141765c80_1) == 46, "");

struct s_141765c80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141765c80_0) == 16, "");

// 0x141765c80 sub_141765c80 (1484 bytes)
// likely: the result (heuristic)
uint32_t sub_141765c80(struct s_141765c80_0 *a1, struct s_141765c80_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v9, v10, v14, v16, v17, v18, v23, v24, v25, v30, v31, v32, v37, v39,
        v41, v46, v47, v51, v52, v54, v56, v61, v62, v66, v68, v70, v75, v76, v80, v81, v85, v86;
    uint8_t v5, v6, v11, v12, v13, v19, v20, v21, v22, v26, v27, v28, v29, v33, v34, v35, v36, v40, v42,
        v43, v44, v45, v48, v49, v50, v55, v57, v58, v59, v60, v63, v64, v65, v69, v71, v72, v73, v74,
        v77, v78, v79, v82, v83, v84;
    uint64_t v15;
    bool v38, v53, v67;

    if (a3 > 32) {
        if (a3 > 64) {
            if (a3 > 128) {
                v1 = a3 < 257 ? (uint32_t)8 : 0;
            } else {
                v1 = 7;
            }
        } else {
            v1 = 6;
        }
    } else {
        v1 = 5;
    }
    v2 = 32;
    v3 = 0;
    for (;;) {
        v4 = v2 - 1;
        if (a2->f0x2c_8 == 0) {
            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
            a2->f0x2c_8 = 128;
        }
        v5 = a2->f0x2c_8;
        v6 = a2->f0x2d_8 & v5;
        a2->f0x2c_8 = v5 >> 1;
        v7 = (v3 << 1) | (v6 != 0);
        if (v2 != 1) {
            v2 = v4;
            v3 = v7;
        } else {
            break;
        }
    }
    if (a1->f0x4_32 != v4) {
        a1->f0x4_32 = v4;
    }
    if (v7 == 0) {
        return v7;
    }
    v8 = 0;
    do {
        v9 = 5;
        v10 = 0;
        do {
            if (a2->f0x2c_8 == 0) {
                a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                a2->f0x2c_8 = 128;
            }
            v11 = a2->f0x2c_8;
            v12 = v11 >> 1;
            v13 = a2->f0x2d_8 & v11;
            a2->f0x2c_8 = v12;
            v14 = (v10 << 1) | (v13 != 0);
            v9 = v9 - 1;
            v10 = v14;
        } while (v9 != 0);
        v15 = ((uint64_t)v14 << 2) + (uint64_t)g_142557960;
        *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
        if (v14 <= 31) {
            switch ((uint64_t)v14) {
            case 0:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
                break;
            case 1:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
                break;
            case 2:
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 - 1;
                break;
            case 3:
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 + 1;
                break;
            case 4:
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 - 1;
                break;
            case 5:
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 + 1;
                break;
            case 6:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 - 1;
                break;
            case 7:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 + 1;
                break;
            case 8:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 + 1;
                break;
            case 9:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 - 1;
                break;
            case 18:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
            case 10:
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 - 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 - 1;
                break;
            case 19:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
            case 11:
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 + 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 + 1;
                break;
            case 20:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
            case 12:
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 - 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 + 1;
                break;
            case 21:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
            case 13:
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 + 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 - 1;
                break;
            case 14:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 - 1;
                break;
            case 15:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 + 1;
                break;
            case 16:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 + 1;
                break;
            case 17:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 - 1;
                break;
            case 22:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 - 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 - 1;
                break;
            case 23:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 + 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 + 1;
                break;
            case 24:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac + 1;
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 - 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 + 1;
                break;
            case 25:
                *(uint32_u *)&g_1423ab9ac = *(uint32_u *)&g_1423ab9ac - 1;
                *(uint32_u *)&g_1423ab9b0 = *(uint32_u *)&g_1423ab9b0 + 1;
                *(uint32_u *)&g_1423ab9b4 = *(uint32_u *)&g_1423ab9b4 - 1;
                break;
            case 26:
                if (v1 == 0) {
                    v16 = 0;
                    *(uint32_u *)&g_1423ab9ac = v16;
                } else {
                    v17 = v1;
                    v18 = 0;
                    v19 = v12;
                    do {
                        if (v19 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v20 = a2->f0x2c_8;
                        v21 = v20 >> 1;
                        v22 = a2->f0x2d_8 & v20;
                        a2->f0x2c_8 = v21;
                        v18 = (v18 << 1) | (v22 != 0);
                        v17 = v17 - 1;
                        v19 = v21;
                    } while (v17 != 0);
                    *(uint32_u *)&g_1423ab9ac = v18;
                }
                break;
            case 27:
                if (v1 == 0) {
                    v23 = 0;
                    *(uint32_u *)&g_1423ab9b0 = v23;
                } else {
                    v24 = v1;
                    v25 = 0;
                    v26 = v12;
                    do {
                        if (v26 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v27 = a2->f0x2c_8;
                        v28 = v27 >> 1;
                        v29 = a2->f0x2d_8 & v27;
                        a2->f0x2c_8 = v28;
                        v25 = (v25 << 1) | (v29 != 0);
                        v24 = v24 - 1;
                        v26 = v28;
                    } while (v24 != 0);
                    *(uint32_u *)&g_1423ab9b0 = v25;
                }
                break;
            case 28:
                if (v1 == 0) {
                    v30 = 0;
                    *(uint32_u *)&g_1423ab9b4 = v30;
                } else {
                    v31 = v1;
                    v32 = 0;
                    v33 = v12;
                    do {
                        if (v33 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v34 = a2->f0x2c_8;
                        v35 = v34 >> 1;
                        v36 = a2->f0x2d_8 & v34;
                        a2->f0x2c_8 = v35;
                        v32 = (v32 << 1) | (v36 != 0);
                        v31 = v31 - 1;
                        v33 = v35;
                    } while (v31 != 0);
                    *(uint32_u *)&g_1423ab9b4 = v32;
                }
                break;
            case 29:
                v37 = v1;
                v38 = v1 == 0;
                if (v38) {
                    v39 = 0;
                    v40 = v12;
                } else {
                    v41 = v37;
                    v39 = 0;
                    v42 = v12;
                    do {
                        if (v42 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v43 = a2->f0x2c_8;
                        v44 = v43 >> 1;
                        v45 = a2->f0x2d_8 & v43;
                        a2->f0x2c_8 = v44;
                        v39 = (v39 << 1) | (v45 != 0);
                        v41 = v41 - 1;
                        v42 = v44;
                    } while (v41 != 0);
                    v40 = v44;
                }
                *(uint32_u *)&g_1423ab9ac = v39;
                if (v38) {
                    v46 = 0;
                    *(uint32_u *)&g_1423ab9b0 = v46;
                } else {
                    v47 = 0;
                    do {
                        if (v40 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v48 = a2->f0x2c_8;
                        v49 = v48 >> 1;
                        v50 = a2->f0x2d_8 & v48;
                        a2->f0x2c_8 = v49;
                        v51 = (v47 << 1) | (v50 != 0);
                        v37 = v37 - 1;
                        v47 = v51;
                        v40 = v49;
                    } while (v37 != 0);
                    *(uint32_u *)&g_1423ab9b0 = v51;
                }
                break;
            case 30:
                v52 = v1;
                v53 = v1 == 0;
                if (v53) {
                    v54 = 0;
                    v55 = v12;
                } else {
                    v56 = v52;
                    v54 = 0;
                    v57 = v12;
                    do {
                        if (v57 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v58 = a2->f0x2c_8;
                        v59 = v58 >> 1;
                        v60 = a2->f0x2d_8 & v58;
                        a2->f0x2c_8 = v59;
                        v54 = (v54 << 1) | (v60 != 0);
                        v56 = v56 - 1;
                        v57 = v59;
                    } while (v56 != 0);
                    v55 = v59;
                }
                *(uint32_u *)&g_1423ab9ac = v54;
                if (v53) {
                    v61 = 0;
                    *(uint32_u *)&g_1423ab9b4 = v61;
                } else {
                    v62 = 0;
                    do {
                        if (v55 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v63 = a2->f0x2c_8;
                        v64 = v63 >> 1;
                        v65 = a2->f0x2d_8 & v63;
                        a2->f0x2c_8 = v64;
                        v62 = (v62 << 1) | (v65 != 0);
                        v52 = v52 - 1;
                        v55 = v64;
                    } while (v52 != 0);
                    *(uint32_u *)&g_1423ab9b4 = v62;
                }
                break;
            case 31:
                v66 = v1;
                v67 = v1 == 0;
                if (v67) {
                    v68 = 0;
                    v69 = v12;
                } else {
                    v70 = v66;
                    v68 = 0;
                    v71 = v12;
                    do {
                        if (v71 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v72 = a2->f0x2c_8;
                        v73 = v72 >> 1;
                        v74 = a2->f0x2d_8 & v72;
                        a2->f0x2c_8 = v73;
                        v68 = (v68 << 1) | (v74 != 0);
                        v70 = v70 - 1;
                        v71 = v73;
                    } while (v70 != 0);
                    v69 = v73;
                }
                *(uint32_u *)&g_1423ab9ac = v68;
                if (v67) {
                    v75 = 0;
                } else {
                    v76 = v66;
                    v75 = 0;
                    for (;;) {
                        if (v69 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v77 = a2->f0x2c_8;
                        v78 = v77 >> 1;
                        v79 = a2->f0x2d_8 & v77;
                        a2->f0x2c_8 = v78;
                        v75 = (v75 << 1) | (v79 != 0);
                        if (v76 != 1) {
                            v76 = v76 - 1;
                            v69 = v78;
                        } else {
                            v69 = v78;
                            break;
                        }
                    }
                }
                *(uint32_u *)&g_1423ab9b0 = v75;
                if (v67) {
                    v80 = 0;
                    *(uint32_u *)&g_1423ab9b4 = v80;
                } else {
                    v81 = 0;
                    do {
                        if (v69 == 0) {
                            a2->f0x2d_8 = (uint8_t)sub_141762390(a2);
                            a2->f0x2c_8 = 128;
                        }
                        v82 = a2->f0x2c_8;
                        v83 = v82 >> 1;
                        v84 = a2->f0x2d_8 & v82;
                        a2->f0x2c_8 = v83;
                        v81 = (v81 << 1) | (v84 != 0);
                        v66 = v66 - 1;
                        v69 = v83;
                    } while (v66 != 0);
                    *(uint32_u *)&g_1423ab9b4 = v81;
                }
                break;
            default:
                __unreachable();
            }
        }
        v85 = (*(uint32_u *)&g_1423ab9b4 * a3 + *(uint32_u *)&g_1423ab9b0) * a3 + *(uint32_u *)&g_1423ab9ac;
        if (a1->f0x4_32 == a1->f0x0_32) {
            sub_14177bcf0(a1, 1);
        }
        v86 = v8 + 1;
        *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v85;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v8 = v86;
    } while (v8 < v7);
    return v7;
}
