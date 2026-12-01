/* sub_1411a4350 @ 0x1411a4350
 * source (likely, from 10 reporter calls): ssl\ssl_ciph.c:1280-1675
 * contains code of (likely; no name: none is this function's alone): check_suiteb_cipher_list (ssl\ssl_ciph.c:1280), ssl_create_cipher_list (ssl\ssl_ciph.c:1482-1595)
 * 3660 bytes, 278 blocks, 1032 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a4374 __chkstk
 *   0x1411a43c8 strncmp (import)
 *   0x1411a4408 strncmp (import)
 *   0x1411a4447 strncmp (import)
 *   0x1411a4481 strncmp (import)
 *   0x1411a44c8 sub_1411f1920
 *   0x1411a44e0 sub_1411f1a40
 *   0x1411a44f1 sub_1411f1b40
 *   0x1411a4568 (indirect)
 *   0x1411a4585 sub_1411e16d0
 *   0x1411a4594 sub_1411f1920
 *   0x1411a45ac sub_1411f1a40
 *   0x1411a45bd sub_1411f1b40
 *   0x1411a45fe sub_1411a34b0
 *   0x1411a4bdb sub_1411a4150
 *   0x1411a4bf6 sub_1411e1720
 *   0x1411a4e83 sub_1411e16d0
 *   0x1411a4ea2 sub_1411e1720
 *   0x1411a4ea7 sub_1411f1920
 *   0x1411a4ebf sub_1411f1a40
 *   0x1411a4ecf sub_1411f1b40
 *   0x1411a4fac strncmp (import)
 *   0x1411a4fd7 ssl_cipher_process_rulestr
 *   0x1411a500b ssl_cipher_process_rulestr
 *   0x1411a5022 sub_1411e1720
 *   0x1411a5036 sub_1411ec470
 *   0x1411a5051 sub_1411ec540
 *   0x1411a5076 sub_1411ec790
 *   0x1411a5096 sub_1411ec620
 *   0x1411a50b1 sub_1411e1720
 *   0x1411a50b9 sub_1411ec2e0
 *   0x1411a50e0 sub_1411ec020
 *   0x1411a50ec sub_1411ec540
 *   0x1411a510f sub_1411ec620
 *   0x1411a5133 sub_1411e1720
 *   0x1411a513b sub_1411ec0e0
 *   0x1411a5157 sub_1411ec2e0
 *   0x1411a5169 sub_1411ec6d0
 *   0x1411a5171 sub_1411ec720
 *   0x1411a5181 sub_1411ec2e0
 * structure: 151 ifs, 0 switches, 21 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59010 "NTOFDEFAULT"
 *   0x141f59338 "ssl\\ssl_ciph.c"
 *   0x141f593a8 "SUITEB128ONLY"
 *   0x141f593b8 "SUITEB128C2"
 *   0x141f593c8 "SUITEB128"
 *   0x141f593d8 "SUITEB192"
 *   0x141f593e8 "check_suiteb_cipher_list"
 *   0x141f59408 "ECDHE-ECDSA-AES256-GCM-SHA384"
 *   0x141f59428 "ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384"
 *   0x141f59468 "ECDHE-ECDSA-AES128-GCM-SHA256"
 *   0x141f594b0 "ssl_create_cipher_list"
 *   0x141f594c8 "DEFAULT"
 *   0x141f594d8 "ALL:!COMPLEMENTOFDEFAULT:!eNULL"
 * globals:
 *   0x141f575f0 g_141f575f0 read|addr|indexed 4
 *   0x141f57740 g_141f57740 addr|indexed
 *   0x141f57760 g_141f57760 addr
 * interface:
 *   signature: i64@rax sub_1411a4350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119b5b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411a4350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411a4350_32 * */
    uint8_t _pad_0x10[1560];
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
    uint32_t f0x630_32;
    uint32_t f0x634_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_0) == 1592, "");

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a4350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64; /* struct s_1411a4350_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_32) == 200, "");

struct s_1411a4350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_33) == 32, "");

struct s_1411a4350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_34) == 32, "");

struct s_1411a4350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_35) == 32, "");

struct s_1411a4350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_36) == 32, "");

struct s_1411a4350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_37) == 97, "");

struct s_1411a4350_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411a4350_39 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411a4350_38 * */
    uint64_t f0x18_64; /* struct s_1411a4350_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_38) == 32, "");

struct s_1411a4350_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_39) == 41, "");

struct s_1411a4350_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411a4350_41 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411a4350_40 * */
    uint64_t f0x18_64; /* struct s_1411a4350_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_40) == 32, "");

struct s_1411a4350_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_41) == 48, "");

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a4350_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1580];
    uint32_t f0x62c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_42) == 1584, "");

struct s_1411a4350_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_43) == 65, "");

struct s_1411a4350_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411a4350_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4350_44) == 24, "");

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411a4350 sub_1411a4350 (3660 bytes)
// likely: the result (heuristic)
void *sub_1411a4350(struct s_1411a4350_0 *a1, struct s_1411ec020_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v105, *v110, *v122, *v131, *v132;
    struct s_1411a4350_32 *v2;
    uint64_t v3, v6, v8, v9, v10, v13, v113, v118, v119, v121;
    struct s_1411a4350_36 *v4;
    uint32_t v5, v7, v11, v106, v107, v108, v109, v112, v114, v115, v116, v117, v120, v125, v126;
    int32_t v12, v128;
    struct s_1411a4350_38 *v14, *v15, *v16, *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75,
        *v76;
    struct s_1411a4350_39 *v18;
    struct s_1411a4350_40 *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89,
        *v90, *v91, *v92, *v93, *v94, *v95, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104;
    struct s_1411a4350_41 *v96;
    int64_t v111;
    struct s_1411ec0e0_0 *v123;
    struct s_1411a4350_42 *v124;
    struct s_1411a4350_43 *v127;
    struct s_1411a4350_44 *v129;
    struct s_1411ec0e0_16 *v130;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = (void *)a5;
    v2 = (struct s_1411a4350_32 *)a1->f0x8_64;
    local_58 = 0;
    local_50 = 0;
    if (v1 == NULL || a3 == NULL || a4 == NULL) {
        return NULL;
    }
    if ((uint32_t)strncmp(v1, "SUITEB128ONLY", 13) /* likely */ != 0) {
        if ((uint32_t)strncmp(v1, "SUITEB128C2", 11) /* likely */ != 0) {
            if ((uint32_t)strncmp(v1, "SUITEB128", 9) /* likely */ != 0) {
                v3 = strncmp(v1, "SUITEB192", 9) /* likely */;
                v4 = (struct s_1411a4350_36 *)a6;
                v5 = (uint32_t)v3 == 0 ? (uint32_t)0x20000 : 0;
                if (v5 == 0) {
                    v6 = v4->f0x1c_32 & 0x30000;
                    v7 = 0;
                } else {
                    v4->f0x1c_32 = v4->f0x1c_32 & 0xfffcffff;
                    v4->f0x1c_32 = v4->f0x1c_32 | v5;
                    v6 = v5;
                    v7 = 0;
                }
            } else {
                v8 = a6 + 28;
                *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffcffff;
                *(uint32_u *)v8 = *(uint32_u *)v8 | 0x30000;
                v6 = 0x30000;
                v7 = 0;
            }
        } else {
            v9 = a6 + 28;
            *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffcffff;
            *(uint32_u *)v9 = *(uint32_u *)v9 | 0x30000;
            v6 = 0x30000;
            v7 = 1;
        }
    } else {
        v10 = a6 + 28;
        *(uint32_u *)v10 = *(uint32_u *)v10 & 0xfffcffff;
        *(uint32_u *)v10 = *(uint32_u *)v10 | 0x10000;
        v6 = 0x10000;
        v7 = 0;
    }
    if ((uint32_t)v6 != 0) {
        if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 0x10) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_ciph.c", 1280, "check_suiteb_cipher_list");
            sub_1411f1b40(20, 158, 0) /* likely */;
            return NULL;
        }
        if ((uint32_t)v6 == 0x10000) {
            v1 = (void *)"ECDHE-ECDSA-AES128-GCM-SHA256";
        } else if ((uint32_t)v6 == 0x20000) {
            v1 = (void *)"ECDHE-ECDSA-AES256-GCM-SHA384";
        } else if ((uint32_t)v6 == 0x30000) {
            v1 = v7 == 0 ? (void *)"ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384" : (void *)"ECDHE-ECDSA-AES256-GCM-SHA384";
        }
    }
    v11 = a1->f0x630_32;
    local_64 = a1->f0x634_32;
    local_68 = a1->f0x628_32;
    local_60 = a1->f0x62c_32;
    *(uint32_u *)&a5 = v11;
    v12 = (uint32_t)((fn_t)v2->f0xa8_64)(v6, 0x20000) /* likely */;
    v13 = sub_1411e16d0((int64_t)v12 << 5);
    local_48 = v13;
    if (v13 != 0) {
        sub_1411a34b0(v2, (uint32_t)v12, v11, local_64, local_68, local_60, v13, &local_58, &local_50);
        v14 = (struct s_1411a4350_38 *)local_50;
        v15 = (struct s_1411a4350_38 *)local_58;
        if (v14 != NULL) {
            v16 = v15;
            v17 = v14;
            for (;;) {
                if (v16 == NULL) {
                    v14 = v17;
                    break;
                }
                v18 = (struct s_1411a4350_39 *)v16->f0x0_64;
                v19 = (struct s_1411a4350_38 *)v16->f0x10_64;
                if ((v18->f0x1c_8 & 4) == 0 || (v18->f0x20_8 & 8) == 0) goto continue_b36;
                if (v16->f0x8_32 != 0) goto continue_b36;
                if (v16 != v17) {
                    v20 = (struct s_1411a4350_38 *)v16->f0x18_64;
                    if (v20 == NULL) {
                        v21 = v19;
                    } else {
                        v20->f0x10_64 = (uint64_t)v19;
                        v21 = (struct s_1411a4350_38 *)v16->f0x10_64;
                    }
                    if (v21 != NULL) {
                        v21->f0x18_64 = v16->f0x18_64;
                    }
                    v17->f0x10_64 = (uint64_t)v16;
                    v16->f0x18_64 = (uint64_t)v17;
                    v16->f0x10_64 = 0;
                    v15 = v16 != v15 ? v15 : v19;
                    v17 = v16;
                }
                v16->f0x8_32 = 1;
            continue_b36:
                if (v16 == v14) {
                    v14 = v17;
                    break;
                }
                v16 = v19;
            }
        }
        if (v14 != NULL) {
            v22 = v15;
            v23 = v14;
            for (;;) {
                if (v22 == NULL) {
                    v14 = v23;
                    break;
                }
                v24 = (struct s_1411a4350_38 *)v22->f0x10_64;
                if ((*(uint8_t *)(v22->f0x0_64 + 28) & 4) == 0) goto continue_b49;
                if (v22->f0x8_32 != 0) goto continue_b49;
                if (v22 != v23) {
                    v25 = (struct s_1411a4350_38 *)v22->f0x18_64;
                    if (v25 == NULL) {
                        v26 = v24;
                    } else {
                        v25->f0x10_64 = (uint64_t)v24;
                        v26 = (struct s_1411a4350_38 *)v22->f0x10_64;
                    }
                    if (v26 != NULL) {
                        v26->f0x18_64 = v22->f0x18_64;
                    }
                    v23->f0x10_64 = (uint64_t)v22;
                    v22->f0x18_64 = (uint64_t)v23;
                    v22->f0x10_64 = 0;
                    v15 = v22 != v15 ? v15 : v24;
                    v23 = v22;
                }
                v22->f0x8_32 = 1;
            continue_b49:
                if (v22 == v14) {
                    v14 = v23;
                    break;
                }
                v22 = v24;
            }
        }
        if (v15 != NULL) {
            v27 = v14;
            v28 = v15;
            for (;;) {
                if (v27 == NULL) {
                    v15 = v28;
                    break;
                }
                v29 = (struct s_1411a4350_38 *)v27->f0x18_64;
                if ((*(uint8_t *)(v27->f0x0_64 + 28) & 4) == 0) goto continue_b62;
                if (v27->f0x8_32 == 0) goto continue_b62;
                if (v27 != v28) {
                    v30 = (struct s_1411a4350_38 *)v27->f0x10_64;
                    if (v30 == NULL) {
                        v31 = v29;
                    } else {
                        v30->f0x18_64 = (uint64_t)v29;
                        v31 = (struct s_1411a4350_38 *)v27->f0x18_64;
                    }
                    if (v31 != NULL) {
                        v31->f0x10_64 = v27->f0x10_64;
                    }
                    v28->f0x18_64 = (uint64_t)v27;
                    v27->f0x10_64 = (uint64_t)v28;
                    v27->f0x18_64 = 0;
                    v14 = v27 != v14 ? v14 : v29;
                    v28 = v27;
                }
                v27->f0x8_32 = 0;
            continue_b62:
                if (v27 == v15) {
                    v15 = v28;
                    break;
                }
                v27 = v29;
            }
        }
        if (v14 != NULL) {
            v32 = v15;
            v33 = v14;
            for (;;) {
                if (v32 == NULL) {
                    v14 = v33;
                    break;
                }
                v34 = (struct s_1411a4350_38 *)v32->f0x10_64;
                if ((*(uint32_u *)(v32->f0x0_64 + 36) & 0x3000) == 0) goto continue_b75;
                if (v32->f0x8_32 != 0) goto continue_b75;
                if (v32 != v33) {
                    v35 = (struct s_1411a4350_38 *)v32->f0x18_64;
                    if (v35 == NULL) {
                        v36 = v34;
                    } else {
                        v35->f0x10_64 = (uint64_t)v34;
                        v36 = (struct s_1411a4350_38 *)v32->f0x10_64;
                    }
                    if (v36 != NULL) {
                        v36->f0x18_64 = v32->f0x18_64;
                    }
                    v33->f0x10_64 = (uint64_t)v32;
                    v32->f0x18_64 = (uint64_t)v33;
                    v32->f0x10_64 = 0;
                    v15 = v32 != v15 ? v15 : v34;
                    v33 = v32;
                }
                v32->f0x8_32 = 1;
            continue_b75:
                if (v32 == v14) {
                    v14 = v33;
                    break;
                }
                v32 = v34;
            }
        }
        if (v14 != NULL) {
            v37 = v15;
            v38 = v14;
            for (;;) {
                if (v37 == NULL) {
                    v14 = v38;
                    break;
                }
                v39 = (struct s_1411a4350_38 *)v37->f0x10_64;
                if ((*(uint32_u *)(v37->f0x0_64 + 36) & 0x80000) == 0) goto continue_b88;
                if (v37->f0x8_32 != 0) goto continue_b88;
                if (v37 != v38) {
                    v40 = (struct s_1411a4350_38 *)v37->f0x18_64;
                    if (v40 == NULL) {
                        v41 = v39;
                    } else {
                        v40->f0x10_64 = (uint64_t)v39;
                        v41 = (struct s_1411a4350_38 *)v37->f0x10_64;
                    }
                    if (v41 != NULL) {
                        v41->f0x18_64 = v37->f0x18_64;
                    }
                    v38->f0x10_64 = (uint64_t)v37;
                    v37->f0x18_64 = (uint64_t)v38;
                    v37->f0x10_64 = 0;
                    v15 = v37 != v15 ? v15 : v39;
                    v38 = v37;
                }
                v37->f0x8_32 = 1;
            continue_b88:
                if (v37 == v14) {
                    v14 = v38;
                    break;
                }
                v37 = v39;
            }
        }
        if (v14 != NULL) {
            v42 = v15;
            v43 = v14;
            for (;;) {
                if (v42 == NULL) {
                    v14 = v43;
                    break;
                }
                v44 = (struct s_1411a4350_38 *)v42->f0x10_64;
                if ((*(uint32_u *)(v42->f0x0_64 + 36) & 0x3c0c0) == 0) goto continue_b101;
                if (v42->f0x8_32 != 0) goto continue_b101;
                if (v42 != v43) {
                    v45 = (struct s_1411a4350_38 *)v42->f0x18_64;
                    if (v45 == NULL) {
                        v46 = v44;
                    } else {
                        v45->f0x10_64 = (uint64_t)v44;
                        v46 = (struct s_1411a4350_38 *)v42->f0x10_64;
                    }
                    if (v46 != NULL) {
                        v46->f0x18_64 = v42->f0x18_64;
                    }
                    v43->f0x10_64 = (uint64_t)v42;
                    v42->f0x18_64 = (uint64_t)v43;
                    v42->f0x10_64 = 0;
                    v15 = v42 != v15 ? v15 : v44;
                    v43 = v42;
                }
                v42->f0x8_32 = 1;
            continue_b101:
                if (v42 == v14) {
                    v14 = v43;
                    break;
                }
                v42 = v44;
            }
        }
        if (v14 != NULL) {
            v47 = v15;
            v48 = v14;
            for (;;) {
                if (v47 == NULL) {
                    v14 = v48;
                    break;
                }
                v49 = (struct s_1411a4350_38 *)v47->f0x10_64;
                if (v47->f0x8_32 != 0) goto continue_b113;
                if (v47 != v48) {
                    v50 = (struct s_1411a4350_38 *)v47->f0x18_64;
                    if (v50 == NULL) {
                        v51 = v49;
                    } else {
                        v50->f0x10_64 = (uint64_t)v49;
                        v51 = (struct s_1411a4350_38 *)v47->f0x10_64;
                    }
                    if (v51 != NULL) {
                        v51->f0x18_64 = v47->f0x18_64;
                    }
                    v48->f0x10_64 = (uint64_t)v47;
                    v47->f0x18_64 = (uint64_t)v48;
                    v47->f0x10_64 = 0;
                    v15 = v47 != v15 ? v15 : v49;
                    v48 = v47;
                }
                v47->f0x8_32 = 1;
            continue_b113:
                if (v47 == v14) {
                    v14 = v48;
                    break;
                }
                v47 = v49;
            }
        }
        if (v14 != NULL) {
            v52 = v15;
            v53 = v14;
            for (;;) {
                if (v52 == NULL) {
                    v14 = v53;
                    break;
                }
                v54 = (struct s_1411a4350_38 *)v52->f0x10_64;
                if ((*(uint8_t *)(v52->f0x0_64 + 40) & 1) == 0 || v52->f0x8_32 == 0 || v52 == v53) goto continue_b125;
                v55 = (struct s_1411a4350_38 *)v52->f0x18_64;
                if (v55 == NULL) {
                    v56 = v54;
                } else {
                    v55->f0x10_64 = (uint64_t)v54;
                    v56 = (struct s_1411a4350_38 *)v52->f0x10_64;
                }
                if (v56 != NULL) {
                    v56->f0x18_64 = v52->f0x18_64;
                }
                v53->f0x10_64 = (uint64_t)v52;
                v52->f0x18_64 = (uint64_t)v53;
                v52->f0x10_64 = 0;
                v15 = v52 != v15 ? v15 : v54;
                v53 = v52;
            continue_b125:
                if (v52 == v14) {
                    v14 = v53;
                    break;
                }
                v52 = v54;
            }
        }
        if (v14 != NULL) {
            v57 = v15;
            v58 = v14;
            for (;;) {
                if (v57 == NULL) {
                    v14 = v58;
                    break;
                }
                v59 = (struct s_1411a4350_38 *)v57->f0x10_64;
                if ((*(uint8_t *)(v57->f0x0_64 + 32) & 4) == 0 || v57->f0x8_32 == 0 || v57 == v58) goto continue_b136;
                v60 = (struct s_1411a4350_38 *)v57->f0x18_64;
                if (v60 == NULL) {
                    v61 = v59;
                } else {
                    v60->f0x10_64 = (uint64_t)v59;
                    v61 = (struct s_1411a4350_38 *)v57->f0x10_64;
                }
                if (v61 != NULL) {
                    v61->f0x18_64 = v57->f0x18_64;
                }
                v58->f0x10_64 = (uint64_t)v57;
                v57->f0x18_64 = (uint64_t)v58;
                v57->f0x10_64 = 0;
                v15 = v57 != v15 ? v15 : v59;
                v58 = v57;
            continue_b136:
                if (v57 == v14) {
                    v14 = v58;
                    break;
                }
                v57 = v59;
            }
        }
        if (v14 != NULL) {
            v62 = v15;
            v63 = v14;
            for (;;) {
                if (v62 == NULL) {
                    v14 = v63;
                    break;
                }
                v64 = (struct s_1411a4350_38 *)v62->f0x10_64;
                if ((*(uint8_t *)(v62->f0x0_64 + 28) & 1) == 0 || v62->f0x8_32 == 0 || v62 == v63) goto continue_b147;
                v65 = (struct s_1411a4350_38 *)v62->f0x18_64;
                if (v65 == NULL) {
                    v66 = v64;
                } else {
                    v65->f0x10_64 = (uint64_t)v64;
                    v66 = (struct s_1411a4350_38 *)v62->f0x10_64;
                }
                if (v66 != NULL) {
                    v66->f0x18_64 = v62->f0x18_64;
                }
                v63->f0x10_64 = (uint64_t)v62;
                v62->f0x18_64 = (uint64_t)v63;
                v62->f0x10_64 = 0;
                v15 = v62 != v15 ? v15 : v64;
                v63 = v62;
            continue_b147:
                if (v62 == v14) {
                    v14 = v63;
                    break;
                }
                v62 = v64;
            }
        }
        if (v14 != NULL) {
            v67 = v15;
            v68 = v14;
            for (;;) {
                if (v67 == NULL) {
                    v14 = v68;
                    break;
                }
                v69 = (struct s_1411a4350_38 *)v67->f0x10_64;
                if ((*(uint8_t *)(v67->f0x0_64 + 28) & 8) == 0 || v67->f0x8_32 == 0 || v67 == v68) goto continue_b159;
                v70 = (struct s_1411a4350_38 *)v67->f0x18_64;
                if (v70 == NULL) {
                    v71 = v69;
                } else {
                    v70->f0x10_64 = (uint64_t)v69;
                    v71 = (struct s_1411a4350_38 *)v67->f0x10_64;
                }
                if (v71 != NULL) {
                    v71->f0x18_64 = v67->f0x18_64;
                }
                v68->f0x10_64 = (uint64_t)v67;
                v67->f0x18_64 = (uint64_t)v68;
                v67->f0x10_64 = 0;
                v15 = v67 != v15 ? v15 : v69;
                v68 = v67;
            continue_b159:
                if (v67 == v14) {
                    v14 = v68;
                    break;
                }
                v67 = v69;
            }
        }
        if (v14 != NULL) {
            v72 = v15;
            v73 = v14;
            for (;;) {
                if (v72 == NULL) {
                    v14 = v73;
                    break;
                }
                v74 = (struct s_1411a4350_38 *)v72->f0x10_64;
                if ((*(uint8_t *)(v72->f0x0_64 + 36) & 4) == 0 || v72->f0x8_32 == 0 || v72 == v73) goto continue_b170;
                v75 = (struct s_1411a4350_38 *)v72->f0x18_64;
                if (v75 == NULL) {
                    v76 = v74;
                } else {
                    v75->f0x10_64 = (uint64_t)v74;
                    v76 = (struct s_1411a4350_38 *)v72->f0x10_64;
                }
                if (v76 != NULL) {
                    v76->f0x18_64 = v72->f0x18_64;
                }
                v73->f0x10_64 = (uint64_t)v72;
                v72->f0x18_64 = (uint64_t)v73;
                v72->f0x10_64 = 0;
                v15 = v72 != v15 ? v15 : v74;
                v73 = v72;
            continue_b170:
                if (v72 == v14) {
                    v14 = v73;
                    break;
                }
                v72 = v74;
            }
        }
        local_58 = (uint64_t)v15;
        local_50 = (uint64_t)v14;
        if ((uint32_t)sub_1411a4150(&local_58, &local_50) != 0) {
            v77 = (struct s_1411a4350_40 *)local_58;
            v78 = (struct s_1411a4350_40 *)local_50;
            if (v77 != NULL) {
                v79 = v78;
                v80 = v77;
                for (;;) {
                    if (v79 == NULL) {
                        v77 = v80;
                        break;
                    }
                    v81 = (struct s_1411a4350_40 *)v79->f0x18_64;
                    if (*(uint32_u *)(v79->f0x0_64 + 44) != 771 || v79->f0x8_32 == 0 || v79 == v80) goto continue_b185;
                    v82 = (struct s_1411a4350_40 *)v79->f0x10_64;
                    if (v82 == NULL) {
                        v83 = v81;
                    } else {
                        v82->f0x18_64 = (uint64_t)v81;
                        v83 = (struct s_1411a4350_40 *)v79->f0x18_64;
                    }
                    if (v83 != NULL) {
                        v83->f0x10_64 = v79->f0x10_64;
                    }
                    v80->f0x18_64 = (uint64_t)v79;
                    v79->f0x10_64 = (uint64_t)v80;
                    v79->f0x18_64 = 0;
                    v78 = v79 != v78 ? v78 : v81;
                    v80 = v79;
                continue_b185:
                    if (v79 == v77) {
                        v77 = v80;
                        break;
                    }
                    v79 = v81;
                }
            }
            if (v77 != NULL) {
                v84 = v78;
                v85 = v77;
                for (;;) {
                    if (v84 == NULL) {
                        v77 = v85;
                        break;
                    }
                    v86 = (struct s_1411a4350_40 *)v84->f0x18_64;
                    if ((*(uint8_t *)(v84->f0x0_64 + 40) & 0x40) == 0 || v84->f0x8_32 == 0 || v84 == v85) goto continue_b197;
                    v87 = (struct s_1411a4350_40 *)v84->f0x10_64;
                    if (v87 == NULL) {
                        v88 = v86;
                    } else {
                        v87->f0x18_64 = (uint64_t)v86;
                        v88 = (struct s_1411a4350_40 *)v84->f0x18_64;
                    }
                    if (v88 != NULL) {
                        v88->f0x10_64 = v84->f0x10_64;
                    }
                    v85->f0x18_64 = (uint64_t)v84;
                    v84->f0x10_64 = (uint64_t)v85;
                    v84->f0x18_64 = 0;
                    v78 = v84 != v78 ? v78 : v86;
                    v85 = v84;
                continue_b197:
                    if (v84 == v77) {
                        v77 = v85;
                        break;
                    }
                    v84 = v86;
                }
            }
            if (v77 != NULL) {
                v89 = v78;
                v90 = v77;
                for (;;) {
                    if (v89 == NULL) {
                        v77 = v90;
                        break;
                    }
                    v91 = (struct s_1411a4350_40 *)v89->f0x18_64;
                    if ((*(uint8_t *)(v89->f0x0_64 + 28) & 6) == 0 || v89->f0x8_32 == 0 || v89 == v90) goto continue_b208;
                    v92 = (struct s_1411a4350_40 *)v89->f0x10_64;
                    if (v92 == NULL) {
                        v93 = v91;
                    } else {
                        v92->f0x18_64 = (uint64_t)v91;
                        v93 = (struct s_1411a4350_40 *)v89->f0x18_64;
                    }
                    if (v93 != NULL) {
                        v93->f0x10_64 = v89->f0x10_64;
                    }
                    v90->f0x18_64 = (uint64_t)v89;
                    v89->f0x10_64 = (uint64_t)v90;
                    v89->f0x18_64 = 0;
                    v78 = v89 != v78 ? v78 : v91;
                    v90 = v89;
                continue_b208:
                    if (v89 == v77) {
                        v77 = v90;
                        break;
                    }
                    v89 = v91;
                }
            }
            if (v77 != NULL) {
                v94 = v78;
                v95 = v77;
                for (;;) {
                    if (v94 == NULL) {
                        v77 = v95;
                        break;
                    }
                    v96 = (struct s_1411a4350_41 *)v94->f0x0_64;
                    v97 = (struct s_1411a4350_40 *)v94->f0x18_64;
                    if ((v96->f0x1c_8 & 6) == 0 || (v96->f0x28_8 & 0x40) == 0 || v94->f0x8_32 == 0 || v94 == v95) goto continue_b220;
                    v98 = (struct s_1411a4350_40 *)v94->f0x10_64;
                    if (v98 == NULL) {
                        v99 = v97;
                    } else {
                        v98->f0x18_64 = (uint64_t)v97;
                        v99 = (struct s_1411a4350_40 *)v94->f0x18_64;
                    }
                    if (v99 != NULL) {
                        v99->f0x10_64 = v94->f0x10_64;
                    }
                    v95->f0x18_64 = (uint64_t)v94;
                    v94->f0x10_64 = (uint64_t)v95;
                    v94->f0x18_64 = 0;
                    v78 = v94 != v78 ? v78 : v97;
                    v95 = v94;
                continue_b220:
                    if (v94 == v77) {
                        v77 = v95;
                        break;
                    }
                    v94 = v97;
                }
            }
            if (v77 != NULL) {
                v100 = v78;
                v101 = v77;
                for (;;) {
                    if (v100 == NULL) {
                        v77 = v101;
                        break;
                    }
                    v102 = (struct s_1411a4350_40 *)v100->f0x18_64;
                    if (v100->f0x8_32 == 0) goto continue_b232;
                    if (v100 != v101) {
                        v103 = (struct s_1411a4350_40 *)v100->f0x10_64;
                        if (v103 == NULL) {
                            v104 = v102;
                        } else {
                            v103->f0x18_64 = (uint64_t)v102;
                            v104 = (struct s_1411a4350_40 *)v100->f0x18_64;
                        }
                        if (v104 != NULL) {
                            v104->f0x10_64 = v100->f0x10_64;
                        }
                        v101->f0x18_64 = (uint64_t)v100;
                        v100->f0x10_64 = (uint64_t)v101;
                        v100->f0x18_64 = 0;
                        v78 = v100 != v78 ? v78 : v102;
                        v101 = v100;
                    }
                    v100->f0x8_32 = 0;
                continue_b232:
                    if (v100 == v77) {
                        v77 = v101;
                        break;
                    }
                    v100 = v102;
                }
            }
            local_58 = (uint64_t)v77;
            local_50 = (uint64_t)v78;
            v105 = (void *)sub_1411e16d0((int64_t)(v12 + 80) << 3);
            if (v105 == NULL) {
                sub_1411e1720();
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_ciph.c", 1595, "ssl_create_cipher_list");
                sub_1411f1b40((uint32_t)((uint64_t)v105 + 20), 0xc0100, 0) /* likely */;
                return NULL;
            }
            v106 = ~(uint32_t)a5;
            v107 = ~local_64;
            v108 = local_60;
            v109 = ~local_68;
            *(uint32_u *)&a5 = v106;
            v110 = v105;
            while (v77 != NULL) {
                *(uint64_u *)v110 = v77->f0x0_64;
                v110 = v110 + 8;
                v77 = (struct s_1411a4350_40 *)v77->f0x10_64;
            }
            v111 = (uint64_t)&g_141f57760;
            v112 = v106;
            v113 = 0;
            do {
                v114 = *(uint32_u *)(v111 - 4);
                if (v114 != 0 && (v112 & v114) == 0) goto continue_b248;
                v115 = *(uint32_u *)v111;
                if (v115 != 0 && (v107 & v115) == 0) goto continue_b248;
                v116 = *(uint32_u *)(v111 + 4);
                if (v116 != 0 && (v109 & v116) == 0) goto continue_b248;
                v117 = *(uint32_u *)(v111 + 8);
                if (v117 == 0 || (~v108 & v117) != 0) {
                    *(ptr_u *)v110 = (void *)g_141f57740 + (int64_t)(int32_t)v113 * 80;
                    v112 = a5;
                    v110 = v110 + 8;
                }
            continue_b248:
                v113 = (uint32_t)v113 + 1;
                v111 = v111 + 80;
            } while (v111 < (int64_t)"NTOFDEFAULT");
            *(uint64_u *)v110 = 0;
            v118 = strncmp(v1, "DEFAULT", 7, v113) /* likely */;
            v119 = a6;
            if ((uint32_t)v118 != 0) {
                v120 = 1;
            } else {
                v121 = ssl_cipher_process_rulestr("ALL:!COMPLEMENTOFDEFAULT:!eNULL", &local_58, &local_50, v105, v119);
                v122 = v1 + 7;
                v120 = v121;
                if (*(uint8_t *)v122 == 58) {
                    v122 = v1 + 8;
                }
                if ((uint32_t)v121 == 0) goto L_b255;
                v1 = v122;
            }
            if (*(uint8_t *)v1 != 0) {
                v120 = (uint32_t)ssl_cipher_process_rulestr(v1, &local_58, &local_50, v105, v119);
            }
        L_b255:
            sub_1411e1720();
            if (v120 != 0) {
                v123 = (struct s_1411ec0e0_0 *)sub_1411ec470();
                if (v123 != NULL) {
                    if ((int32_t)sub_1411ec540(a2) >= 1) {
                        v124 = (struct s_1411a4350_42 *)shadow_0;
                        v125 = local_68;
                        v126 = 0;
                        for (;;) {
                            v127 = (struct s_1411a4350_43 *)sub_1411ec790(a2, v126);
                            if ((v127->f0x24_32 & v125) == 0 && (v124->f0x62c_32 & *(uint32_u *)(g_141f575f0 + ((uint64_t)v127->f0x40_8 << 3))) == 0) {
                                if ((uint32_t)sub_1411ec620(v123, v127) != 0) goto continue_b270;
                                sub_1411e1720();
                                sub_1411ec2e0(v123);
                                return NULL;
                            }
                            sub_1411ec020(a2, v126);
                            v126 = v126 - 1;
                        continue_b270:
                            v128 = v126 + 1;
                            if (v128 < (int32_t)sub_1411ec540(a2)) {
                                v126 = v128;
                            } else {
                                break;
                            }
                        }
                    }
                    v129 = (struct s_1411a4350_44 *)local_58;
                    while (v129 != NULL) {
                        if (v129->f0x8_32 == 0) goto continue_b274;
                        if ((uint32_t)sub_1411ec620(v123, v129->f0x0_64) != 0) goto continue_b274;
                        sub_1411e1720();
                        sub_1411ec2e0(v123);
                        return NULL;
                    continue_b274:
                        v129 = (struct s_1411a4350_44 *)v129->f0x10_64;
                    }
                    sub_1411e1720();
                    v130 = (struct s_1411ec0e0_16 *)sub_1411ec0e0(v123);
                    if (v130 == NULL) {
                        sub_1411ec2e0(v123);
                        return NULL;
                    }
                    v131 = (void *)shadow_3;
                    sub_1411ec2e0(*(uint64_u *)v131);
                    *(ptr_u *)v131 = v130;
                    sub_1411ec6d0(v130, sub_14119e190);
                    sub_1411ec720(*(uint64_u *)v131);
                    v132 = (void *)shadow_2;
                    sub_1411ec2e0(*(uint64_u *)v132);
                    *(ptr_u *)v132 = v123;
                    return (void *)v123;
                }
            }
        }
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_ciph.c", 1482, "ssl_create_cipher_list");
        sub_1411f1b40(20, 0xc0100, 0) /* likely */;
    }
    return NULL;
}
