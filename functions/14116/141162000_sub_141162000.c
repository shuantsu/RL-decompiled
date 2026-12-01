/* sub_141162000 @ 0x141162000
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\lzb_fast.inl:543
 * contains code of (likely; no name: none is this function's alone): oo2::Encode_LZB_OneChunk_Fast_NoSlide_Sub (v:\devel\projects\oodle2\core\lzb_fast.inl:543)
 * 1472 bytes, 85 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141162569 sub_141123040
 *   0x141162595 sub_141163840
 * structure: 39 ifs, 0 switches, 8 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f49480 "cur_lrl > 0"
 *   0x141f49558 "v:\\devel\\projects\\oodle2\\core\\lzb_fast.inl"
 *   0x141f49588 "oo2::Encode_LZB_OneChunk_Fast_NoSlide_Sub"
 * interface:
 *   signature: i64@rax sub_141162000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141162000_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141162000_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[4];
            uint64_t f0x9_64;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint16_t f0x1_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141162000_2) == 17, "");

struct s_141162000_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint32_t f0x1_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141162000_0) == 16, "");

struct s_141162000_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141162000_3) == 72, "");

// 0x141162000 sub_141162000 (1472 bytes)
// likely: the result (heuristic)
uint64_t sub_141162000(struct s_141162000_0 *a1, uint64_t a2, struct s_141162000_2 *a3, struct s_141162000_3 *a4, uint64_t a5)
{
    struct s_141162000_0 *v1, *v4, *v5, *v11, *v27, *v31, *v32, *v45, *v50, *v51;
    uint64_t v2, v6, v7, v8, v21, v29, v30, v36, v37, v41, v42, v47, v48, v49, v59, v68, v70;
    void *v3, *v9, *v18, *v22, *v24, *v28, *v38, *v46, *v57, *v60, *v64;
    uint32_t v10, v14, v15, v16, v23, v33, v35, v53, v55, v58, v61, v63, v66, v67;
    struct s_141162000_2 *v12, *v65;
    int32_t v13, v52, v54, v56, v71;
    uint16_t v17, v19, v20, v25, v26, v34, v39, v40, v43, v44, v69;
    uint8_t v62;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141162000_0 *)a5;
    v2 = a2 + (uint64_t)a3;
    local_60 = v2;
    v3 = (void *)a1 + a2;
    local_48 = (uint64_t)v3;
    v4 = v3 - 1;
    v5 = (uint64_t)v4 < (uint64_t)v1 ? v4 : v1;
    v6 = (uint64_t)v5 - 4;
    local_78 = v6;
    if (v6 <= (uint64_t)a1) {
        return a2 + 1;
    }
    v7 = a4->f0x10_64;
    v8 = a4->f0x40_64;
    v9 = (void *)a4->f0x0_64;
    v10 = ((uint32_t)1 << ((uint8_t)a4->f0x8_32 & 0x1f)) - 1;
    local_50 = v7;
    local_70 = (uint64_t)v9;
    local_68 = v8;
    v11 = (uint64_t)a1 != v8 ? a1 : (void *)a1 + 1;
    v12 = a3;
    for (;;) {
        v13 = 35;
        for (;;) {
            v14 = v11->f0x0_32;
            v15 = v14 * 0x9e3779b1;
            v16 = v14 * 0x5bd1e995;
            v17 = (uint64_t)v11 - v8;
            v18 = v9 + ((uint64_t)(((v15 >> 13) ^ v15) & v10) << 1);
            v19 = *(uint16_u *)v18;
            v20 = v17 - v19;
            v21 = ((v16 >> 11) + v16) & v10;
            v22 = (void *)v11 - v20;
            if (v20 <= 0xfff7 && v14 == *(uint32_u *)v22 && v17 != v19) {
                v23 = v20;
                break;
            }
            v24 = v9 + (v21 << 1);
            v25 = *(uint16_u *)v24;
            v26 = v17 - v25;
            v22 = (void *)v11 - v26;
            if (v26 <= 0xfff7 && v14 == *(uint32_u *)v22 && v17 != v25) {
                v23 = v26;
                break;
            }
            v11 = (void *)v11 + (v13 >> 5);
            *(uint16_u *)v18 = v17;
            *(uint16_u *)v24 = v17;
            if ((uint64_t)v11 >= v6) {
                v11 = a1;
                goto break_b76;
            }
            v13 = v13 + 1;
        }
        *(uint16_u *)v18 = v17;
        *(uint16_u *)(v9 + (v21 << 1)) = v17;
        v27 = (void *)v11 + 4;
        if ((uint64_t)v27 < v6) {
            v28 = (void *)v27 - v23;
            for (;;) {
                v29 = v27->f0x0_64;
                v30 = *(uint64_u *)v28;
                if (v29 != v30) break;
                if ((uint64_t)&v27->f0x8_64 >= v6) {
                    v27 = (void *)v27 + 8;
                    goto L_b18;
                }
                v27 = (void *)v27 + 8;
                v28 = v28 + 8;
            }
            v27 = (void *)v27 + ((v30 == v29 ? (uint64_t)v28 : ctz64(v30 ^ v29)) >> 3);
        }
    L_b18:
        v31 = (uint64_t)v27 < (uint64_t)v5 ? v27 : v5;
        if ((uint64_t)v31 >= v6) {
            v32 = v11;
            v11 = v31;
        } else {
            v33 = v11->f0x1_32;
            v34 = v17 + 1;
            v35 = v33 * 0x5bd1e995;
            v36 = v33 * 0x9e3779b1;
            v37 = ((v35 >> 11) + v35) & v10;
            v38 = v9 + ((((v36 >> 13) ^ v36) & v10) << 1);
            v39 = *(uint16_u *)v38;
            v40 = v34 - v39;
            local_58 = (uint64_t)v38;
            if (v40 <= 0xfff7) {
                v41 = (uint64_t)&v11->f0x1_32 - v40;
                if (v33 == *(uint32_u *)v41 && v34 != v39) {
                    v42 = v40;
                    goto L_b25;
                }
            }
            v43 = *(uint16_u *)(v9 + (v37 << 1));
            v44 = v34 - v43;
            if (v44 > 0xfff7) {
                v32 = v11;
                v11 = v31;
                goto L_b36;
            }
            v41 = (uint64_t)&v11->f0x1_32 - v44;
            if (v33 != *(uint32_u *)v41 || v34 == v43) {
                v32 = v11;
                v11 = v31;
                goto L_b36;
            }
            v42 = v44;
        L_b25:
            v45 = (void *)v11 + 5;
            if ((uint64_t)v45 < v6) {
                v46 = (void *)v45 - v42;
                for (;;) {
                    v47 = v45->f0x0_64;
                    v48 = *(uint64_u *)v46;
                    if (v47 != v48) break;
                    if ((uint64_t)&v45->f0x8_64 >= v6) {
                        v45 = (void *)v45 + 8;
                        goto L_b31;
                    }
                    v45 = (void *)v45 + 8;
                    v46 = v46 + 8;
                }
                v49 = v48 ^ v47;
                v45 = (void *)v45 + ((v48 == v47 ? v49 : ctz64(v49)) >> 3);
            }
        L_b31:
            v50 = (uint64_t)v45 < (uint64_t)v5 ? v45 : v5;
            if ((uint64_t)v50 < (uint64_t)v31 + 3) {
                v32 = v11;
                v11 = v31;
            } else {
                *(uint16_u *)v38 = v34;
                *(uint16_u *)(v9 + (v37 << 1)) = v34;
                v32 = (void *)v11 + 1;
                v23 = v42;
                v22 = (void *)v41;
                v11 = v50;
            }
        }
    L_b36:
        if ((uint64_t)v32 > (uint64_t)a1 && (uint64_t)v22 > v7) {
            for (;;) {
                v22 = v22 - 1;
                v51 = (void *)v32 - 1;
                if (*(uint8_t *)v51 != *(uint8_t *)v22) break;
                if (v51 == a1 || (uint64_t)v22 <= v7) {
                    v32 = v51;
                    break;
                }
                v32 = v51;
            }
        }
        v52 = (uint32_t)(uint64_t)v32 - (uint32_t)(uint64_t)a1;
        if (v52 + (uint64_t)v12 >= v2) {
            return a2 + 1;
        }
        v53 = (uint32_t)(uint64_t)v11 - (uint32_t)(uint64_t)v32;
        v54 = v53 - 4;
        v55 = v54 < 15 ? v54 : 15;
        if (v23 < 8) {
            v56 = v52 < 15 ? v52 : 15;
            v12->f0x0_8 = (uint8_t)v56 | 0xf0;
            if (v56 != 15) {
                v57 = (void *)v12 + 1;
            } else {
                v58 = v52 - 15;
                if (v58 > 191) {
                    v12->f0x1_8 = (uint8_t)(v58 >> 8) - 64;
                    v12->f0x2_8 = v58;
                    v57 = (void *)v12 + 3;
                } else {
                    v12->f0x1_8 = v58;
                    v57 = (void *)v12 + 2;
                }
            }
            v59 = v52 + (uint64_t)v57;
            v60 = v57;
            do {
                *(uint64_u *)v60 = *(uint64_u *)((void *)a1 - (uint64_t)v57 + (uint64_t)v60);
                v60 = v60 + 8;
            } while ((uint64_t)v60 < v59);
            *(uint8_t *)v59 = ((uint8_t)v55 << 3) - 128 + (uint8_t)v23;
            v12 = (struct s_141162000_2 *)(v59 + 1);
            if (v55 == 15) {
                v61 = v53 - 19;
                if (v61 > 191) {
                    v12->f0x0_8 = (uint8_t)(v61 >> 8) - 64;
                    *(uint8_t *)(v59 + 2) = v61;
                    v12 = (void *)v12 + 2;
                } else {
                    v12->f0x0_8 = v61;
                    v12 = (struct s_141162000_2 *)(v59 + 2);
                }
            }
        } else {
            v62 = (uint8_t)v55 << 4;
            if (v52 > 14) {
                v63 = v52 - 15;
                v12->f0x0_8 = v62 | 0xf;
                if (v63 > 191) {
                    v12->f0x1_8 = (uint8_t)(v63 >> 8) - 64;
                    v12->f0x2_8 = v63;
                    v64 = (void *)v12 + 3;
                } else {
                    v12->f0x1_8 = v63;
                    v64 = (void *)v12 + 2;
                }
                v65 = v64 + v52;
                do {
                    *(uint64_u *)v64 = a1->f0x0_64;
                    v64 = v64 + 8;
                    a1 = (void *)a1 + 8;
                } while ((uint64_t)v64 < (uint64_t)v65);
            } else {
                v12->f0x0_8 = (uint8_t)v52 | v62;
                v12->f0x1_64 = a1->f0x0_64;
                if (v52 >= 9) {
                    v12->f0x9_64 = a1->f0x8_64;
                }
                v65 = (void *)v12 + 1 + v52;
            }
            if (v55 > 14) {
                v66 = v53 - 19;
                if (v66 > 126) {
                    v65->f0x0_8 = 127;
                    v67 = v53 - 146;
                    v65->f0x1_16 = v23;
                    if (v67 > 191) {
                        v65->f0x3_8 = (uint8_t)(v67 >> 8) - 64;
                        v65->f0x4_8 = v67;
                        v12 = (void *)v65 + 5;
                    } else {
                        v65->f0x3_8 = v67;
                        v12 = (void *)v65 + 4;
                    }
                } else {
                    v65->f0x0_8 = v66;
                    v65->f0x1_16 = v23;
                    v12 = (void *)v65 + 3;
                }
            } else {
                v65->f0x0_16 = v23;
                v12 = (void *)v65 + 2;
            }
        }
        if ((uint64_t)v11 >= v6) break;
        v68 = (uint64_t)v32 + 2;
        if (v68 >= (uint64_t)v11) goto continue_1411620af;
        v69 = (uint16_t)v68 - (uint16_t)v8;
        do {
            v70 = *(uint32_u *)v68 * 0x9e3779b1;
            v68 = v68 + 2;
            *(uint16_u *)(v9 + ((((v70 >> 13) ^ v70) & v10) << 1)) = v69;
            v69 = v69 + 2;
        } while (v68 < (uint64_t)v11);
    continue_1411620af:
        a1 = v11;
    }
break_b76:
    v71 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v11;
    if (v71 > 0) {
        if (v71 + (uint64_t)v12 >= v2) {
            return a2 + 1;
        }
        v12 = (struct s_141162000_2 *)sub_141163840(v12, (uint32_t)v71, v11) /* likely */;
    } else if ((uint32_t)sub_141123040() != 0) {
        __trap("bp");
    }
    return (uint64_t)v12 - (uint64_t)a3;
}
