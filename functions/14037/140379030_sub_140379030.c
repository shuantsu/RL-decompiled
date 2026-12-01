/* sub_140379030 @ 0x140379030
 * 2372 bytes, 170 blocks, 660 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037906f (indirect)
 *   0x140379085 (indirect)
 *   0x1403790df (indirect)
 *   0x1403790fb (indirect)
 *   0x14037911f (indirect)
 *   0x140379138 (indirect)
 *   0x140379143 sub_14038f7b0
 *   0x14037916f (indirect)
 *   0x14037918d (indirect)
 *   0x1403791a3 (indirect)
 *   0x1403791cf (indirect)
 *   0x1403791e8 (indirect)
 *   0x14037920f (indirect)
 *   0x140379228 (indirect)
 *   0x14037924f (indirect)
 *   0x140379268 (indirect)
 *   0x14037928f (indirect)
 *   0x1403792a8 (indirect)
 *   0x1403792cf (indirect)
 *   0x1403792e8 (indirect)
 *   0x14037930f (indirect)
 *   0x140379328 (indirect)
 *   0x14037934f (indirect)
 *   0x140379368 (indirect)
 *   0x14037939f (indirect)
 *   0x1403793bd (indirect)
 *   0x1403793df (indirect)
 *   0x1403793fd (indirect)
 *   0x14037941f (indirect)
 *   0x140379442 (indirect)
 *   0x14037947f (indirect)
 *   0x140379498 (indirect)
 *   0x1403794ac sub_14037a890
 *   0x1403794e3 (indirect)
 *   0x140379501 (indirect)
 *   0x140379531 sub_140324c10
 *   0x140379555 sub_140324820
 *   0x14037956f sub_140324820
 *   0x1403795bf (indirect)
 *   0x1403795db (indirect)
 *   0x1403795ff (indirect)
 *   0x140379618 (indirect)
 *   0x14037963f (indirect)
 *   0x140379658 (indirect)
 *   0x14037968f (indirect)
 *   0x1403796a8 (indirect)
 *   0x1403796ef (indirect)
 *   0x14037970d (indirect)
 *   0x14037973f (indirect)
 *   0x140379758 (indirect)
 *   0x14037977f (indirect)
 *   0x140379798 (indirect)
 *   0x1403797b4 sub_140313f40
 *   0x1403797df (indirect)
 *   0x1403797f8 (indirect)
 *   0x14037980e sub_140314130
 *   0x140379826 sub_140588000
 *   0x14037985f (indirect)
 *   0x140379880 (indirect)
 *   0x1403798af (indirect)
 *   0x1403798c8 (indirect)
 *   0x1403798ef (indirect)
 *   0x140379909 (indirect)
 *   0x14037993c (indirect)
 * structure: 71 ifs, 0 switches, 28 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 * interface:
 *   signature: i64@rax sub_140379030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140379030_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[47];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[32];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[80];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint64_t f0xcc_64;
            uint32_t f0xd4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140379030_1) == 216, "");

struct s_140379030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140379030_0) == 84, "");

struct s_140379030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140379030_32) == 84, "");

// 0x140379030 sub_140379030 (2372 bytes)
// likely: the result (heuristic)
struct s_140379030_0 *sub_140379030(struct s_140379030_0 *a1, struct s_140379030_1 *a2)
{
    void *v1, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v67,
        *v71, *v77, *v80, *v83, *v86, *v89;
    int32_t v2, v3, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28, v30,
        v31, v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v49, v50, v51, v52, v55, v58, v59, v61,
        v62, v64, v65, v66, v68, v69, v72, v73, v75, v76, v78, v79, v81, v82, v84, v85, v87, v88, v90,
        v91;
    uint32_t v4, v70;
    struct s_140379030_32 *v47;
    uint64_t v48, v53, v54, v56, v57, v60, v63, v74;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    v4 = a2->f0x0_32;
    if (v4 != 0x9e2a83c1) {
        if (v4 != 0xc1832a9e) {
            return a1;
        }
        a2->f0x0_32 = 0x9e2a83c1;
        a1->f0x50_32 = a1->f0x50_32 == 0;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 4, 4) /* likely */;
    } else {
        v5 = (void *)a2 + 7;
        v6 = 3;
        do {
            VCALL(a1, 1)(a1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v8 = (void *)a2 + 11;
        v9 = 3;
        do {
            VCALL(a1, 1)(a1, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    sub_14038f7b0(a1, (void *)a2 + 16);
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 12, 4) /* likely */;
    } else {
        v11 = (void *)a2 + 15;
        v12 = 3;
        do {
            VCALL(a1, 1)(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    if ((int32_t)a2->f0xc_32 <= -1) {
        VCALL(a1, 30)(a1, 1) /* likely */;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 32, 4) /* likely */;
    } else {
        v14 = (void *)a2 + 35;
        v15 = 3;
        do {
            VCALL(a1, 1)(a1, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 36, 4) /* likely */;
    } else {
        v17 = (void *)a2 + 39;
        v18 = 3;
        do {
            VCALL(a1, 1)(a1, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 40, 4) /* likely */;
    } else {
        v20 = (void *)a2 + 43;
        v21 = 3;
        do {
            VCALL(a1, 1)(a1, v20, 1) /* likely */;
            v22 = v21 - 1;
            v20 = v20 - 1;
            v21 = v22;
        } while (v21 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 44, 4) /* likely */;
    } else {
        v23 = (void *)a2 + 47;
        v24 = 3;
        do {
            VCALL(a1, 1)(a1, v23, 1) /* likely */;
            v25 = v24 - 1;
            v23 = v23 - 1;
            v24 = v25;
        } while (v24 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 48, 4) /* likely */;
    } else {
        v26 = (void *)a2 + 51;
        v27 = 3;
        do {
            VCALL(a1, 1)(a1, v26, 1) /* likely */;
            v28 = v27 - 1;
            v26 = v26 - 1;
            v27 = v28;
        } while (v27 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 52, 4) /* likely */;
    } else {
        v29 = (void *)a2 + 55;
        v30 = 3;
        do {
            VCALL(a1, 1)(a1, v29, 1) /* likely */;
            v31 = v30 - 1;
            v29 = v29 - 1;
            v30 = v31;
        } while (v30 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 56, 4) /* likely */;
    } else {
        v32 = (void *)a2 + 59;
        v33 = 3;
        do {
            VCALL(a1, 1)(a1, v32, 1) /* likely */;
            v34 = v33 - 1;
            v32 = v32 - 1;
            v33 = v34;
        } while (v33 > -1);
    }
    if (a2->f0x4_16 < 623) {
        a2->f0x3c_32 = 0xffffffff;
    } else {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 60, 4) /* likely */;
        } else {
            v35 = (void *)a2 + 63;
            v36 = 3;
            do {
                VCALL(a1, 1)(a1, v35, 1) /* likely */;
                v37 = v36 - 1;
                v35 = v35 - 1;
                v36 = v37;
            } while (v36 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 64, 4) /* likely */;
        } else {
            v38 = (void *)a2 + 67;
            v39 = 3;
            do {
                VCALL(a1, 1)(a1, v38, 1) /* likely */;
                v40 = v39 - 1;
                v38 = v38 - 1;
                v39 = v40;
            } while (v39 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 68, 4) /* likely */;
        } else {
            v41 = (void *)a2 + 71;
            v42 = 3;
            do {
                VCALL(a1, 1)(a1, v41, 1) /* likely */;
                v43 = v42 - 1;
                v41 = v41 - 1;
                v42 = v43;
            } while (v42 > -1);
        }
    }
    if (a2->f0x4_16 >= 584) {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 72, 4) /* likely */;
        } else {
            v44 = (void *)a2 + 75;
            v45 = 3;
            do {
                VCALL(a1, 1)(a1, v44, 1) /* likely */;
                v46 = v45 - 1;
                v44 = v44 - 1;
                v45 = v46;
            } while (v45 > -1);
        }
    }
    *(uint32_u *)shadow_0 = a2->f0x68_32;
    v47 = (struct s_140379030_32 *)sub_14037a890(a1, (void *)a2 + 76) /* likely */;
    if (v47->f0x50_32 == 0) {
        VCALL(v47, 1)(v47, shadow_0, 4) /* likely */;
    } else {
        v48 = (uint64_t)&shadow_0[3];
        v49 = 3;
        do {
            VCALL(v47, 1)(v47, v48, 1) /* likely */;
            v50 = v49 - 1;
            v48 = v48 - 1;
            v49 = v50;
        } while (v49 > -1);
    }
    v51 = *(uint32_u *)shadow_0;
    if (a1->f0x18_32 == 0 || v51 < 1) {
        v52 = v51;
    } else {
        local_48 = 0;
        local_40 = v51;
        local_3c = v51;
        v53 = sub_140324c10(0, (uint32_t)(v51 * 12), 8) /* likely */;
        local_48 = v53;
        if ((void *)&a2->f0x60_64 != &local_48) {
            v54 = a2->f0x60_64;
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
            }
            a2->f0x60_64 = v53;
            a2->f0x68_32 = v51;
            a2->f0x6c_32 = v51;
            v53 = 0;
        }
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
        }
        v52 = *(uint32_u *)shadow_0;
    }
    if (v52 >= 1) {
        v55 = 0;
        do {
            v56 = a2->f0x60_64 + (int64_t)v55 * 12;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v56, 4) /* likely */;
            } else {
                v57 = v56 + 3;
                v58 = 3;
                do {
                    VCALL(a1, 1)(a1, v57, 1) /* likely */;
                    v59 = v58 - 1;
                    v57 = v57 - 1;
                    v58 = v59;
                } while (v58 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v56 + 4, 4) /* likely */;
            } else {
                v60 = v56 + 7;
                v61 = 3;
                do {
                    VCALL(a1, 1)(a1, v60, 1) /* likely */;
                    v62 = v61 - 1;
                    v60 = v60 - 1;
                    v61 = v62;
                } while (v61 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v56 + 8, 4) /* likely */;
            } else {
                v63 = v56 + 11;
                v64 = 3;
                do {
                    VCALL(a1, 1)(a1, v63, 1) /* likely */;
                    v65 = v64 - 1;
                    v63 = v63 - 1;
                    v64 = v65;
                } while (v64 > -1);
            }
            v66 = v55 + 1;
            v55 = v66;
        } while (v55 < *(int32_u *)shadow_0);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 112, 4) /* likely */;
    } else {
        v67 = (void *)a2 + 115;
        v68 = 3;
        do {
            VCALL(a1, 1)(a1, v67, 1) /* likely */;
            v69 = v68 - 1;
            v67 = v67 - 1;
            v68 = v69;
        } while (v68 > -1);
    }
    v70 = a1->f0x50_32;
    if (*(uint32_u *)&g_1423b8e04 == 1 || a1->f0x18_32 == 1) {
        if (v70 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 116, 4) /* likely */;
        } else {
            v71 = (void *)a2 + 119;
            v72 = 3;
            do {
                VCALL(a1, 1)(a1, v71, 1) /* likely */;
                v73 = v72 - 1;
                v71 = v71 - 1;
                v72 = v73;
            } while (v72 > -1);
        }
    } else {
        *(uint32_u *)shadow_1 = 0;
        if (v70 == 0) {
            VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
        } else {
            v74 = (uint64_t)&shadow_1[3];
            v75 = 3;
            do {
                VCALL(a1, 1)(a1, v74, 1) /* likely */;
                v76 = v75 - 1;
                v74 = v74 - 1;
                v75 = v76;
            } while (v75 > -1);
        }
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 120, 4) /* likely */;
    } else {
        v77 = (void *)a2 + 123;
        v78 = 3;
        do {
            VCALL(a1, 1)(a1, v77, 1) /* likely */;
            v79 = v78 - 1;
            v77 = v77 - 1;
            v78 = v79;
        } while (v78 > -1);
    }
    a1->f0x8_32 = a2->f0x4_16;
    a1->f0x10_32 = a2->f0x6_16;
    sub_140313f40(a1, (void *)a2 + 128);
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 124, 4) /* likely */;
    } else {
        v80 = (void *)a2 + 127;
        v81 = 3;
        do {
            VCALL(a1, 1)(a1, v80, 1) /* likely */;
            v82 = v81 - 1;
            v80 = v80 - 1;
            v81 = v82;
        } while (v81 > -1);
    }
    if (a2->f0x4_16 >= 516) {
        sub_140314130(a1, (void *)a2 + 144);
    }
    if (a2->f0x4_16 >= 767) {
        sub_140588000(a1, (void *)a2 + 160);
    }
    if ((a2->f0xc_8 & 8) == 0) {
        a2->f0xc0_64 = 0;
        a2->f0xc8_32 = 0;
    } else {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 192, 4) /* likely */;
        } else {
            v83 = (void *)a2 + 195;
            v84 = 3;
            do {
                VCALL(a1, 1)(a1, v83, 1) /* likely */;
                v85 = v84 - 1;
                v83 = v83 - 1;
                v84 = v85;
            } while (v84 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 196, 4) /* likely */;
        } else {
            v86 = (void *)a2 + 199;
            v87 = 3;
            do {
                VCALL(a1, 1)(a1, v86, 1) /* likely */;
                v88 = v87 - 1;
                v86 = v86 - 1;
                v87 = v88;
            } while (v87 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 200, 4) /* likely */;
        } else {
            v89 = (void *)a2 + 203;
            v90 = 3;
            do {
                VCALL(a1, 1)(a1, v89, 1) /* likely */;
                v91 = v90 - 1;
                v89 = v89 - 1;
                v90 = v91;
            } while (v90 > -1);
        }
    }
    if ((int32_t)a1->f0x10_32 >= 33) {
        VCALL(a1, 1)(a1, (void *)a2 + 204, 12) /* likely */;
        return a1;
    }
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    a2->f0xcc_64 = 0;
    a2->f0xd4_32 = 0;
    return a1;
}
