/* sub_14120c570 @ 0x14120c570
 * source (likely, from 10 reporter calls): crypto\conf\conf_mod.c:233-409
 * contains code of (likely; no name: none is this function's alone): module_run (crypto\conf\conf_mod.c:233-243), module_load_dso (crypto\conf\conf_mod.c:288)
 * 958 bytes, 43 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120c58d __chkstk
 *   0x14120c5af sub_1411ecc10
 *   0x14120c5d4 strrchr (import)
 *   0x14120c605 sub_1411ec540
 *   0x14120c61a sub_1411ec790
 *   0x14120c62c strncmp (import)
 *   0x14120c643 sub_1411ec540
 *   0x14120c663 sub_141261b70
 *   0x14120c67d sub_1412623b0
 *   0x14120c69a DSO_bind_func
 *   0x14120c6b7 DSO_bind_func
 *   0x14120c6c8 sub_14120c440
 *   0x14120c6dc DSO_free
 *   0x14120c6e1 sub_1411f1920
 *   0x14120c6f9 sub_1411f1a40
 *   0x14120c715 sub_1411f1b40
 *   0x14120c720 sub_1411f1920
 *   0x14120c738 sub_1411f1a40
 *   0x14120c74f sub_1411f1b40
 *   0x14120c78b sub_1411e16d0
 *   0x14120c7af sub_1411edbf0
 *   0x14120c7c8 sub_1411edbf0
 *   0x14120c7f7 (indirect)
 *   0x14120c815 sub_1411ec470
 *   0x14120c82a sub_1411f1920
 *   0x14120c842 sub_1411f1a40
 *   0x14120c853 sub_1411f1b40
 *   0x14120c869 (indirect)
 *   0x14120c881 sub_1411e1720
 *   0x14120c897 sub_1411e1720
 *   0x14120c8ac sub_1411e1720
 *   0x14120c8bc sub_1411f1920
 *   0x14120c8d4 sub_1411f1a40
 *   0x14120c8f4 sub_1411f1b40
 *   0x14120c906 sub_1411ec620
 *   0x14120c90f sub_1411f1920
 * structure: 22 ifs, 0 switches, 2 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7ab80 "path"
 *   0x141f830f8 "crypto\\conf\\conf_mod.c"
 *   0x141f83120 "module_run"
 *   0x141f83130 "module=%s"
 *   0x141f83140 "module=%s, value=%s retcode=%-8d"
 *   0x141f83168 "OPENSSL_init"
 *   0x141f83178 "OPENSSL_finish"
 *   0x141f83188 "module_load_dso"
 *   0x141f83198 "module=%s, path=%s"
 *   0x141f831c0 "module_init"
 * globals:
 *   0x14251a190 g_14251a190 read 8
 *   0x14251a198 g_14251a198 read|write 8
 *   0x14251a1a0 g_14251a1a0 arg
 *   0x14251a1a4 g_14251a1a4 read 4
 * interface:
 *   signature: i32@rax sub_14120c570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14120c570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120c570_32) == 36, "");

struct s_141262230_0; /* likely: accessed elsewhere (types.h) */

struct s_14120c570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14120c570_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120c570_33) == 40, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14120c570 sub_14120c570 (958 bytes)
// likely: the result (heuristic)
int32_t sub_14120c570(struct s_141261b70_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v8, v11, v16, v17, v21, v23;
    int32_t v4, v7, v19;
    uint32_t v5, v12, v15, v18;
    struct s_14120c570_32 *v6;
    void *v9, *v22;
    struct s_141262230_0 *v10;
    struct s_14120c570_33 *v13;
    bool v14;
    struct s_1411ec620_0 *v20;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a1a0, sub_14120c410);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a1a4 : 0) == 0) {
        return 0xffffffff;
    }
    v2 = strrchr(a2, 46) /* likely */;
    if (v2 == 0) {
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(a2 + v3) != 0);
        v4 = v3;
    } else {
        v4 = (uint32_t)v2 - (uint32_t)(uint64_t)a2;
    }
    if ((int32_t)sub_1411ec540(*(uint64_u *)&g_14251a190) >= 1) {
        v5 = 0;
        for (;;) {
            v6 = (struct s_14120c570_32 *)sub_1411ec790(*(uint64_u *)&g_14251a190, v5);
            if ((uint32_t)strncmp(v6->f0x8_64, a2, (int64_t)v4) /* likely */ == 0) goto L_b21;
            v7 = v5 + 1;
            if (v7 < (int32_t)sub_1411ec540(*(uint64_u *)&g_14251a190)) {
                v5 = v7;
            } else {
                break;
            }
        }
    }
    if (((uint8_t)a4 & 8) == 0) {
        v8 = sub_141261b70(a1, a3, "path");
        v9 = (void *)(v8 == 0 ? (uint64_t)a2 : v8);
        v10 = (struct s_141262230_0 *)sub_1412623b0(0, v9, 0, 0);
        if (v10 != NULL) {
            v11 = DSO_bind_func(v10, "OPENSSL_init");
            if (v11 != 0) {
                v6 = (struct s_14120c570_32 *)sub_14120c440(v10, a2, v11, DSO_bind_func(v10, "OPENSSL_finish"));
                if (v6 != NULL) goto L_b21;
                v12 = 0;
            } else {
                v12 = v11 + 112;
            }
        } else {
            v12 = (uint64_t)v10 + 110;
        }
        DSO_free(v10);
        sub_1411f1920();
        sub_1411f1a40("crypto\\conf\\conf_mod.c", 288, "module_load_dso");
        sub_1411f1b40(14, v12, "module=%s, path=%s", a2, v9) /* likely */;
    }
    if (((uint8_t)a4 & 4) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\conf\\conf_mod.c", 233, "module_run");
        sub_1411f1b40(14, 113, "module=%s", a2) /* likely */;
    }
    return 0xffffffff;
L_b21:
    v13 = (struct s_14120c570_33 *)sub_1411e16d0(40);
    v14 = v13 == NULL;
    if (v14) {
        v15 = 0;
    } else {
        v13->f0x0_64 = (uint64_t)v6;
        v13->f0x8_64 = sub_1411edbf0(a2, "crypto\\conf\\conf_mod.c", 366) /* likely */;
        v16 = sub_1411edbf0(a3, "crypto\\conf\\conf_mod.c", 367) /* likely */;
        v13->f0x10_64 = v16;
        v13->f0x20_64 = 0;
        if (v13->f0x8_64 == 0 || v16 == 0) goto L_b33;
        v17 = v6->f0x10_64;
        if (v17 == 0) {
            v18 = 1;
            v15 = 0;
        } else {
            v19 = (uint32_t)((fn_t)v17)(v13, a1) /* likely */;
            if (v19 < 1) {
                v15 = 1;
                goto L_b30;
            }
            v18 = v19;
            v15 = 1;
        }
        v20 = *(ptr_u *)&g_14251a198;
        if (v20 == NULL) {
            v20 = (struct s_1411ec620_0 *)sub_1411ec470();
            *(ptr_u *)&g_14251a198 = v20;
            if (v20 == NULL) {
                sub_1411f1920();
                v21 = 385;
                v22 = (void *)"module_init";
                goto L_b29;
            }
        }
        if ((uint32_t)sub_1411ec620(v20, v13) != 0) {
            v6->f0x20_32 = v6->f0x20_32 + 1;
            if ((int32_t)v18 > 0) {
                return v18;
            }
            goto L_b36;
        }
        sub_1411f1920();
        v21 = 391;
        v22 = (void *)"module_init";
    L_b29:
        sub_1411f1a40("crypto\\conf\\conf_mod.c", v21, v22);
        sub_1411f1b40(14, 0xc0100, 0) /* likely */;
    }
L_b30:
    v23 = v6->f0x18_64;
    if (v23 != 0 && v15 != 0) {
        ((fn_t)v23)(v13) /* likely */;
    }
L_b33:
    if (!v14) {
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    v18 = 0xffffffff;
L_b36:
    if (((uint8_t)a4 & 4) != 0) {
        return v18;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\conf\\conf_mod.c", 243, "module_run");
    sub_1411f1b40(14, 109, "module=%s, value=%s retcode=%-8d", a2, a3, v18) /* likely */;
    return v18;
}
