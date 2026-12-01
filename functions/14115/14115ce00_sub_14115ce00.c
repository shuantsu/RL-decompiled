/* sub_14115ce00 @ 0x14115ce00
 * 1054 bytes, 57 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14115cf60 sub_141123260
 *   0x14115cf87 sub_141123260
 *   0x14115cfae sub_141123260
 *   0x14115d180 sub_141123260
 *   0x14115d1a4 sub_141123260
 *   0x14115d1c4 sub_141123260
 *   0x14115d1e4 sub_141123260
 *   0x14115d20b (indirect)
 *   0x14115d20d sub_141123240
 * structure: 37 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f488b8 "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp"
 *   0x141f488e8 "OODLE ERROR : corruption : (SINTa)off24 <= max_offset\n"
 *   0x141f48920 "OODLE ERROR : corruption : (comp_ptr+3 <= comp_end)\n"
 *   0x141f48958 "OODLE ERROR : corruption : comp_ptr < comp_end\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14115ce00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115ce00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[2];
            uint32_t f0x6_32;
            uint8_t _pad_0xa[3];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[5];
            uint32_t f0x9_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[3];
            uint32_t f0x3_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115ce00_0) == 13, "");

struct s_14115ce00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115ce00_32) == 4, "");

struct s_14115ce00_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115ce00_33) == 4, "");

struct s_14115ce00_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115ce00_34) == 4, "");

// 0x14115ce00 sub_14115ce00 (1054 bytes)
// likely: the result (heuristic)
uint64_t sub_14115ce00(struct s_14115ce00_0 *a1, uint64_t a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v2, v8, v13, v17, v21, v26, v30, v54;
    void *v3, *v9, *v11, *v14, *v18, *v27, *v28, *v42, *v45, *v55;
    struct s_14115ce00_0 *v4, *v48;
    uint64_t v5, v23, v24, v25, v31, v32, v33, v34, v35, v36, v38, v39, v40, v43, v50, v51, v52, v57,
        v58, v59, v61, v62, v63;
    int32_t v6, v22, v37, v41, v53, v60;
    uint32_t v7, v12, v16, v20, v29, v44, v46, v47, v49, v56;
    struct s_14115ce00_32 *v10;
    struct s_14115ce00_33 *v15;
    struct s_14115ce00_34 *v19;

    v1 = a5;
    if (a4 != 0) {
        v2 = a4 - 4;
        if (v1 + 1 > 12582911) {
            if (v2 >= 0) {
                v3 = (void *)a1 + 16;
                v4 = a1;
                v5 = 0;
                v6 = 0;
                for (;;) {
                    if ((uint64_t)v3 > a2) goto L_b37;
                    v7 = v4->f0x0_32 & 0xffffff;
                    if (v7 < 0xc00000) {
                        v8 = v7;
                        v9 = v3 + 3;
                        v10 = (void *)v4 + 3;
                    } else {
                        v8 = v7 + ((uint32_t)v4->f0x3_8 << 22);
                        if (v8 > v1) break;
                        v9 = v3 + 4;
                        v10 = (void *)v4 + 4;
                    }
                    v11 = a3 + (v5 << 2);
                    *(uint32_u *)v11 = v8;
                    v12 = v10->f0x0_32 & 0xffffff;
                    if (v12 < 0xc00000) {
                        v13 = v12;
                        v14 = v9 + 3;
                        v15 = (void *)v10 + 3;
                    } else {
                        v13 = v12 + ((uint32_t)v10->f0x3_8 << 22);
                        if (v13 > v1) break;
                        v14 = v9 + 4;
                        v15 = (void *)v10 + 4;
                    }
                    *(uint32_u *)(v11 + 4) = v13;
                    v16 = v15->f0x0_32 & 0xffffff;
                    if (v16 < 0xc00000) {
                        v17 = v16;
                        v18 = v14 + 3;
                        v19 = (void *)v15 + 3;
                    } else {
                        v17 = v16 + ((uint32_t)v15->f0x3_8 << 22);
                        if (v17 > v1) break;
                        v18 = v14 + 4;
                        v19 = (void *)v15 + 4;
                    }
                    *(uint32_u *)(v11 + 8) = v17;
                    v20 = v19->f0x0_32 & 0xffffff;
                    if (v20 < 0xc00000) {
                        v21 = v20;
                        v3 = v18 + 3;
                        v4 = (void *)v19 + 3;
                    } else {
                        v21 = v20 + ((uint32_t)v19->f0x3_8 << 22);
                        if (v21 > v1) break;
                        v3 = v18 + 4;
                        v4 = (void *)v19 + 4;
                    }
                    v22 = v6 + 4;
                    *(uint32_u *)(v11 + 12) = v21;
                    if (v22 > v2) {
                        v6 = v22;
                        goto L_b37;
                    }
                    v5 = v5 + 4;
                    v6 = v22;
                }
                sub_141123260();
                v23 = *(uint64_u *)&g_142398538;
                if (v23 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v24 = 3296;
                v25 = (uint64_t)"OODLE ERROR : corruption : (SINTa)off24 <= max_offset\n";
                ((fn_t)v23)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v24, v25) /* likely */;
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v6 = 0;
            v4 = a1;
        L_b37:
            v26 = v6;
            if (v26 >= a4) {
                return (uint64_t)v4 - (uint64_t)a1;
            }
            v27 = (void *)v4 + 3;
            v28 = a3 + (v26 << 2);
            while ((uint64_t)v27 <= a2) {
                v29 = ((((uint32_t)v4->f0x2_8 << 8) | v4->f0x1_8) << 8) | v4->f0x0_8;
                if (v29 < 0xc00000) {
                    v30 = v29;
                    v27 = v27 + 3;
                    v4 = (void *)v4 + 3;
                    goto continue_b43;
                }
                if ((uint64_t)&v4->f0x3_8 >= a2) {
                    sub_141123260();
                    v31 = *(uint64_u *)&g_142398538;
                    if (v31 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v32 = 3312;
                    v33 = (uint64_t)"OODLE ERROR : corruption : comp_ptr < comp_end\n";
                    ((fn_t)v31)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v32, v33) /* likely */;
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v30 = v29 + ((uint32_t)v4->f0x3_8 << 22);
                if (v30 <= v1) {
                    v27 = v27 + 4;
                    v4 = (void *)v4 + 4;
                    goto continue_b43;
                }
                sub_141123260();
                v34 = *(uint64_u *)&g_142398538;
                if (v34 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v35 = 3316;
                v36 = (uint64_t)"OODLE ERROR : corruption : (SINTa)off24 <= max_offset\n";
                ((fn_t)v34)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v35, v36) /* likely */;
                sub_141123240();
                return 0xffffffffffffffff;
            continue_b43:
                v37 = v6 + 1;
                *(uint32_u *)v28 = v30;
                if (v37 >= a4) {
                    return (uint64_t)v4 - (uint64_t)a1;
                }
                v6 = v37;
                v28 = v28 + 4;
            }
            sub_141123260();
            v38 = *(uint64_u *)&g_142398538;
            if (v38 != 0) {
                v39 = 3301;
                v40 = (uint64_t)"OODLE ERROR : corruption : (comp_ptr+3 <= comp_end)\n";
                ((fn_t)v38)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v39, v40) /* likely */;
            }
        } else {
            if (v2 < 0) {
                v41 = 0;
                v4 = a1;
            } else {
                v42 = (void *)a1 + 13;
                v4 = a1;
                v43 = 0;
                v41 = 0;
                while ((uint64_t)v42 <= a2) {
                    v44 = v4->f0x0_32 & 0xffffff;
                    if ((int64_t)(uint64_t)v44 <= v1) {
                        v45 = a3 + (v43 << 2);
                        *(uint32_u *)v45 = v44;
                        v46 = v4->f0x3_32 & 0xffffff;
                        if ((int64_t)(uint64_t)v46 <= v1) {
                            *(uint32_u *)(v45 + 4) = v46;
                            v47 = v4->f0x6_32 & 0xffffff;
                            if ((int64_t)(uint64_t)v47 <= v1) {
                                *(uint32_u *)(v45 + 8) = v47;
                                v48 = (void *)v4 + 12;
                                v49 = v4->f0x9_32 & 0xffffff;
                                if ((int64_t)(uint64_t)v49 <= v1) goto continue_14115ced0;
                            }
                        }
                    }
                    sub_141123260();
                    v50 = *(uint64_u *)&g_142398538;
                    if (v50 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v51 = 3261;
                    v52 = (uint64_t)"OODLE ERROR : corruption : (SINTa)off24 <= max_offset\n";
                    ((fn_t)v50)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v51, v52) /* likely */;
                    sub_141123240();
                    return 0xffffffffffffffff;
                continue_14115ced0:
                    v53 = v41 + 4;
                    *(uint32_u *)(v45 + 12) = v49;
                    if (v53 > v2) {
                        v41 = v53;
                        v4 = v48;
                        break;
                    }
                    v42 = v42 + 12;
                    v4 = v48;
                    v43 = v43 + 4;
                    v41 = v53;
                }
            }
            v54 = v41;
            if (v54 >= a4) {
                return (uint64_t)v4 - (uint64_t)a1;
            }
            v55 = a3 + (v54 << 2);
            for (;;) {
                if ((uint64_t)&v4->f0x3_8 > a2) break;
                v56 = ((((uint32_t)v4->f0x2_8 << 8) | v4->f0x1_8) << 8) | v4->f0x0_8;
                if ((int64_t)(uint64_t)v56 <= v1) goto continue_14115cf2c;
                sub_141123260();
                v57 = *(uint64_u *)&g_142398538;
                if (v57 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v58 = 3271;
                v59 = (uint64_t)"OODLE ERROR : corruption : (SINTa)off24 <= max_offset\n";
                ((fn_t)v57)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v58, v59) /* likely */;
                sub_141123240();
                return 0xffffffffffffffff;
            continue_14115cf2c:
                v60 = v41 + 1;
                *(uint32_u *)v55 = v56;
                if (v60 >= a4) {
                    v4 = (void *)v4 + 3;
                    return (uint64_t)v4 - (uint64_t)a1;
                }
                v4 = (void *)v4 + 3;
                v41 = v60;
                v55 = v55 + 4;
            }
            sub_141123260();
            v61 = *(uint64_u *)&g_142398538;
            if (v61 != 0) {
                v62 = 3266;
                v63 = (uint64_t)"OODLE ERROR : corruption : (comp_ptr+3 <= comp_end)\n";
                ((fn_t)v61)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v62, v63) /* likely */;
            }
        }
        sub_141123240();
        return 0xffffffffffffffff;
    }
    return 0;
}
