/* evp_md_init_internal @ 0x1411f9210
 * name: evp_md_init_internal (string, likely)
 * source (likely, from 10 reporter calls): crypto\evp\digest.c:165-332
 * name from strings (likely, unique): "evp_md_init_internal" in crypto\evp\digest.c:165-332
 * 1463 bytes, 96 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9222 __chkstk
 *   0x1411f928e sub_14121bf90
 *   0x1411f92ad sub_14121c4b0
 *   0x1411f92b7 sub_1411f1920
 *   0x1411f92cf sub_1411f1a40
 *   0x1411f92e0 sub_1411f1b40
 *   0x1411f92f4 sub_1411f3a60
 *   0x1411f930b sub_1411f1920
 *   0x1411f9323 sub_1411f1a40
 *   0x1411f9333 sub_1411f1b40
 *   0x1411f934b (indirect)
 *   0x1411f9396 ENGINE_finish
 *   0x1411f93ae sub_141228aa0
 *   0x1411f93f1 sub_1411f88a0
 *   0x1411f9406 sub_1411f2340
 *   0x1411f941a sub_1411f1920
 *   0x1411f9432 sub_1411f1a40
 *   0x1411f9442 sub_1411f1b40
 *   0x1411f9487 sub_14124b3d0
 *   0x1411f9494 sub_1411f1920
 *   0x1411f94ac sub_1411f1a40
 *   0x1411f94bc sub_1411f1b40
 *   0x1411f94cc sub_1411f87a0
 *   0x1411f94f8 (indirect)
 *   0x1411f951c sub_1411f87a0
 *   0x1411f9536 sub_14071e180
 *   0x1411f953e (indirect)
 *   0x1411f954d sub_1411f1920
 *   0x1411f9565 sub_1411f1a40
 *   0x1411f9575 sub_1411f1b40
 *   0x1411f9591 sub_1411f1920
 *   0x1411f95a9 sub_1411f1a40
 *   0x1411f95b9 sub_1411f1b40
 *   0x1411f95cb (indirect)
 *   0x1411f95fa sub_1411f4870
 *   0x1411f9614 ENGINE_init
 *   0x1411f961d sub_1411f1920
 *   0x1411f9635 sub_1411f1a40
 *   0x1411f9645 sub_1411f1b40
 *   0x1411f965e sub_141228a30
 *   0x1411f966b sub_1411f1920
 *   0x1411f9683 sub_1411f1a40
 *   0x1411f9693 sub_1411f1b40
 *   0x1411f969b ENGINE_finish
 *   0x1411f96bc sub_1411f88a0
 *   0x1411f96ed sub_1411e1a00
 *   0x1411f96fb sub_1411f1920
 *   0x1411f9713 sub_1411f1a40
 *   0x1411f9724 sub_1411f1b40
 *   0x1411f9783 sub_141218370
 *   0x1411f97a5 (indirect)
 * structure: 46 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59100 "NULL"
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f81208 "evp_md_init_internal"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i64@rax evp_md_init_internal(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f9210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141228a30_0 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1411f9210_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9210_0) == 72, "");

struct s_141228a30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9210_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9210_32) == 56, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f9210 evp_md_init_internal (1463 bytes)
// likely: the result (heuristic)
uint64_t evp_md_init_internal(struct s_1411f9210_0 *a1, void *a2, uint64_t a3, struct s_141228a30_0 *a4)
{
    struct s_1411f9210_32 *v1, *v29;
    uint32_t v2, v3, v12, v26, v30, v31;
    uint64_t v4, v5, v7, v13, v14, v16, v20, v21, v22, v23, v28;
    void *v6, *v9, *v15, *v17, *v18, *v19, *v24, *v27;
    struct s_141228a30_0 *v8, *v11;
    bool v10;
    int32_t v25, v32;

    __chkstk();
    v1 = (struct s_1411f9210_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v3 = v2 - 16;
        if (((v3 <= 48 && ((uint64_t)0x1000000010001 >> ((uint64_t)v3 & 0x3f)) & 1) || v2 == 128 || v2 == 256) && v1->f0x30_64 != 0) {
            if (v2 == 128) {
                v4 = sub_14121bf90(a1, 0, a2, a4, 0) /* likely */;
                return v4;
            }
            if (v2 != 256) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\digest.c", 165, "evp_md_init_internal");
                sub_1411f1b40(6, 189, 0) /* likely */;
                return 0;
            }
            v4 = sub_14121c4b0(a1, 0, a2, a4, 0) /* likely */;
            return v4;
        }
    }
    sub_1411f3a60(a1, 2);
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        v6 = (void *)a1->f0x8_64;
        if (v6 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\digest.c", 174, "evp_md_init_internal");
            sub_1411f1b40(6, 134, 0) /* likely */;
            return 0;
        }
        v7 = *(uint64_u *)(v6 + 168);
        if (v7 != 0) {
            ((fn_t)v7)(v5, v7, 0x1000000010001) /* likely */;
        }
        a1->f0x38_64 = 0;
    }
    if (a2 == NULL) {
        a2 = (void *)a1->f0x8_64;
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\digest.c", 186, "evp_md_init_internal");
            sub_1411f1b40((uint32_t)((uint64_t)a2 + 6), 139, 0) /* likely */;
            return 0;
        }
    } else {
        a1->f0x0_64 = (uint64_t)a2;
    }
    v8 = (struct s_141228a30_0 *)a1->f0x10_64;
    if (v8 != NULL) {
        v9 = (void *)a1->f0x8_64;
        if (v9 != NULL && (a2 == NULL || *(uint32_u *)a2 == *(uint32_u *)v9)) goto L_b81;
    }
    v10 = a2 == NULL;
    if (v10) {
        v11 = NULL;
    } else {
        ENGINE_finish(v8);
        a1->f0x10_64 = 0;
        if (v10 || a4 != NULL) {
            v8 = NULL;
            v11 = NULL;
        } else {
            v11 = (struct s_141228a30_0 *)sub_141228aa0(*(uint32_u *)a2);
            v8 = (struct s_141228a30_0 *)a1->f0x10_64;
        }
    }
    if (v8 == NULL && a4 == NULL && v11 == NULL) {
        if ((a1->f0x18_32 & 0x100) == 0 && *(uint32_u *)(a2 + 16) != 2) {
            sub_1411f88a0(a1, 1);
            if (*(uint64_u *)(a2 + 104) == 0) {
                v12 = *(uint32_u *)a2;
                if (v12 == 0) {
                    v13 = (uint64_t)"NULL";
                } else {
                    v13 = sub_1411f2340(v12);
                }
                a2 = (void *)sub_14124b3d0(0, 1, v13, &g_141d8c2b8, evp_md_from_algorithm, sub_1411f8880, sub_1411f8c50);
                if (a2 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\digest.c", 252, "evp_md_init_internal");
                    sub_1411f1b40((uint32_t)((uint64_t)a2 + 6), 134, 0) /* likely */;
                    return 0;
                }
                sub_1411f87a0(a1->f0x40_64);
                a1->f0x40_64 = (uint64_t)a2;
            }
            v14 = a1->f0x38_64;
            if (v14 != 0) {
                v15 = (void *)a1->f0x8_64;
                if (v15 != NULL && v15 != a2) {
                    v16 = *(uint64_u *)(v15 + 168);
                    if (v16 != 0) {
                        ((fn_t)v16)(v14) /* likely */;
                    }
                    a1->f0x38_64 = 0;
                }
            }
            v17 = a2 + 104;
            if (*(uint64_u *)v17 != 0) {
                v18 = (void *)a1->f0x40_64;
                if (v18 != a2) {
                    if (*(uint32_u *)(a2 + 16) == 0) {
                        v19 = a2 + 112;
                        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                        v18 = (void *)a1->f0x40_64;
                    }
                    sub_1411f87a0(v18);
                    a1->f0x40_64 = (uint64_t)a2;
                }
            }
            v20 = a1->f0x38_64;
            a1->f0x8_64 = (uint64_t)a2;
            if (v20 == 0) {
                v21 = sub_14071e180(*(uint64_u *)v17);
                v20 = ((fn_t)*(uint64_u *)(a2 + 128))(v21) /* likely */;
                a1->f0x38_64 = v20;
                if (v20 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\digest.c", 278, "evp_md_init_internal");
                    sub_1411f1b40(6, 134, 0) /* likely */;
                    return 0;
                }
                a2 = (void *)a1->f0x8_64;
            }
            v22 = *(uint64_u *)(a2 + 136);
            if (v22 != 0) {
                v4 = ((fn_t)v22)(v20, a3) /* likely */;
                return v4;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\digest.c", 284, "evp_md_init_internal");
            sub_1411f1b40(6, 134, 0) /* likely */;
            return 0;
        }
    }
    v23 = a1->f0x40_64;
    if (a1->f0x8_64 == v23) {
        a1->f0x8_64 = 0;
    }
    if (v23 != 0 && *(uint32_u *)(v23 + 16) == 0) {
        v24 = (void *)(v23 + 112);
        v25 = *(uint32_u *)v24;
        *(uint32_u *)v24 = v25 - 1;
        if (v25 <= 1) {
            sub_1411f4870(v23);
        }
    }
    a1->f0x40_64 = 0;
    if (!v10) {
        if (a4 == NULL) {
            a4 = v11;
        } else if ((uint32_t)ENGINE_init(a4) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\digest.c", 297, "evp_md_init_internal");
            sub_1411f1b40(6, 134, 0) /* likely */;
            return 0;
        }
        if (a4 == NULL) {
            a1->f0x10_64 = 0;
        } else {
            a2 = (void *)sub_141228a30(a4, *(uint32_u *)a2) /* likely */;
            if (a2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\digest.c", 309, "evp_md_init_internal");
                sub_1411f1b40((uint32_t)((uint64_t)a2 + 6), 134, 0) /* likely */;
                ENGINE_finish(a4);
                return 0;
            }
            a1->f0x10_64 = (uint64_t)a4;
        }
    }
    if (a1->f0x8_64 != (uint64_t)a2) {
        sub_1411f88a0(a1, 1);
        v26 = a1->f0x18_32 & 0x100;
        a1->f0x8_64 = (uint64_t)a2;
        if (v26 == 0) {
            v27 = a2 + 68;
            if (*(uint32_u *)v27 != 0) {
                a1->f0x30_64 = *(uint64_u *)(a2 + 32);
                v28 = sub_1411e1a00((int64_t)*(int32_u *)v27);
                a1->f0x20_64 = v28;
                if (v28 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\digest.c", 332, "evp_md_init_internal");
                    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
                    return 0;
                }
            }
        }
    }
L_b81:
    v29 = (struct s_1411f9210_32 *)a1->f0x28_64;
    if (v29 != NULL) {
        v30 = v29->f0x0_32;
        v31 = v30 - 16;
        if (v31 <= 48) {
            if (((uint64_t)0x1000000010001 >> ((uint64_t)v31 & 0x3f)) & 1) goto L_b86;
        }
        if (v30 == 128 || v30 == 256) {
        L_b86:
            if (v29->f0x28_64 != 0) goto L_b89;
        }
        v32 = (uint32_t)sub_141218370(v29, 0xffffffff, 496, 7, 0, a1);
        if (v32 <= 0 && v32 != -2) {
            return 0;
        }
    }
L_b89:
    if ((a1->f0x18_32 & 0x100) == 0) {
        v4 = VCALL(&a1->f0x8_64, 3)(a1) /* likely */;
        return v4;
    }
    return 1;
}
