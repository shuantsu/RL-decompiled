/* sub_14120bf70 @ 0x14120bf70
 * source (likely, from 4 reporter calls): crypto\conf\conf_mod.c:186-557
 * contains code of (likely; no name: none is this function's alone): CONF_modules_load (crypto\conf\conf_mod.c)
 * 837 bytes, 45 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120bf82 __chkstk
 *   0x14120bfca sub_1412561a0
 *   0x14120bfe4 sub_1411edbf0
 *   0x14120bfee sub_1412564c0
 *   0x14120c01b sub_1411e16d0
 *   0x14120c059 sub_1412083e0
 *   0x14120c073 sub_1411e9000
 *   0x14120c07d sub_141258170
 *   0x14120c097 sub_141258120
 *   0x14120c0aa sub_1411e8d00
 *   0x14120c0df sub_1412581e0
 *   0x14120c0eb sub_1411e9000
 *   0x14120c0fd sub_141258070
 *   0x14120c120 sub_141258070
 *   0x14120c131 sub_1411e8dd0
 *   0x14120c147 sub_1412581e0
 *   0x14120c16a sub_1411e1720
 *   0x14120c172 sub_141257e70
 *   0x14120c1b0 sub_1411e8dd0
 *   0x14120c1c5 sub_141257fe0
 *   0x14120c1d8 sub_1411e88f0
 *   0x14120c1dd sub_1411f1920
 *   0x14120c1f3 sub_1411f1a40
 *   0x14120c208 sub_1411f1b40
 *   0x14120c215 sub_1411e8dd0
 *   0x14120c222 sub_1411e8dd0
 *   0x14120c22d sub_1411ec540
 *   0x14120c245 sub_1411ec790
 *   0x14120c24d sub_1411e9000
 *   0x14120c260 sub_14120c570
 *   0x14120c271 sub_1411e8dd0
 *   0x14120c27b sub_1411ec540
 *   0x14120c289 sub_1411e88f0
 *   0x14120c297 sub_1411e8dd0
 *   0x14120c2a6 sub_1411e88f0
 * structure: 22 ifs, 0 switches, 2 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f830b8 "config_diagnostics"
 *   0x141f830d0 "openssl_conf"
 *   0x141f830e0 "CONF_modules_load"
 *   0x141f830f8 "crypto\\conf\\conf_mod.c"
 *   0x141f83110 "openssl_conf=%s"
 *   0x141f831d0 "OPENSSL_CONF"
 *   0x141f831e0 "openssl.cnf"
 *   0x141f831ec "%s%s%s"
 * globals:
 *   0x141c3c8a8 g_141c3c8a8 stored
 * interface:
 *   signature: i32@rax sub_14120bf70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141257e90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14120bf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120bf70_32) == 24, "");

// 0x14120bf70 sub_14120bf70 (837 bytes)
// likely: the result (heuristic)
int32_t sub_14120bf70(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    bool v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v8, v11;
    struct s_141257e90_0 *v7;
    uint32_t v9, v10, v13, v18;
    struct s_1411ec790_0 *v12;
    struct s_14120bf70_32 *v14;
    int32_t v15, v16, v17;

    __chkstk();
    v1 = a2 != 0;
    if (!v1) {
        v2 = (void *)sub_1412561a0("OPENSSL_CONF") /* likely */;
        if (v2 == NULL) {
            v3 = (void *)sub_1412564c0();
            v4 = 0xffffffffffffffff;
            for (;;) {
                if (*(uint8_t *)(v3 + v4 + 1) != 0) {
                    v4 = v4 + 1;
                } else {
                    break;
                }
            }
            v5 = v4 + 14;
            v6 = sub_1411e16d0(v5);
            if (v6 == 0) {
                v7 = NULL;
                v8 = 0;
                v9 = 0;
                goto L_b26;
            }
            sub_1412083e0(v6, v5, "%s%s%s", v3, &g_141c3c8a8, "openssl.cnf") /* likely */;
        } else {
            v6 = sub_1411edbf0(v2, "crypto\\conf\\conf_mod.c", 550) /* likely */;
        }
        if (v6 == 0) {
            v7 = NULL;
            v8 = 0;
            v9 = 0;
            goto L_b26;
        }
    }
    sub_1411e9000();
    v7 = (struct s_141257e90_0 *)sub_141258170(a1, 0);
    if (v7 == NULL) {
        v8 = 0;
        v9 = 0;
    } else if ((int32_t)sub_141258120(v7) > 0) {
        if ((uint32_t)sub_1412581e0(v7, 0, "config_diagnostics") == 0) {
            v10 = a4;
        } else {
            v10 = a4 & 0xffffffe8;
        }
        sub_1411e9000();
        if (a3 != 0) {
            v11 = sub_141258070(v7, 0, a3);
            if (v11 != 0) goto L_b30;
            if (((uint8_t)v10 & 0x20) == 0) goto L_b22;
        }
        v11 = sub_141258070(v7, 0, "openssl_conf");
        if (v11 == 0) {
        L_b22:
            sub_1411e8dd0();
            goto L_b23;
        }
    L_b30:
        v12 = (struct s_1411ec790_0 *)sub_141257fe0(v7, v11);
        if (v12 == NULL) {
            if (((uint8_t)v10 & 4) != 0) {
                sub_1411e8dd0();
                v9 = 0;
                goto L_b24;
            }
            sub_1411e88f0();
            sub_1411f1920();
            sub_1411f1a40("crypto\\conf\\conf_mod.c", (uint32_t)((uint64_t)v12 + 125), "CONF_modules_load");
            sub_1411f1b40((uint32_t)((uint64_t)v12 + 14), (uint32_t)((uint64_t)v12 + 124), "openssl_conf=%s", v11) /* likely */;
            v9 = 0;
            goto L_b24;
        }
        sub_1411e8dd0();
        if ((int32_t)sub_1411ec540(v12) >= 1) {
            v13 = 0;
            for (;;) {
                v14 = (struct s_14120bf70_32 *)sub_1411ec790(v12, v13);
                sub_1411e9000();
                v15 = (uint32_t)sub_14120c570(v7, v14->f0x8_64, v14->f0x10_64, v10);
                if (v15 <= 0 && ((uint8_t)v10 & 1) == 0) {
                    sub_1411e88f0();
                    v9 = v15;
                    goto L_b24;
                }
                sub_1411e8dd0();
                v16 = v13 + 1;
                if (v16 < (int32_t)sub_1411ec540(v12)) {
                    v13 = v16;
                } else {
                    break;
                }
            }
        }
    L_b23:
        v9 = 1;
    L_b24:
        v8 = (uint32_t)sub_1412581e0(v7, 0, "config_diagnostics") != 0;
    } else if (((uint8_t)a4 & 0x10) == 0) {
        v8 = 0;
        v9 = 0;
    } else {
        v17 = (uint32_t)sub_1411e8d00();
        v18 = (v17 < 0 ? (uint32_t)0x7fffffff : 0x7fffff) & v17;
        if (v18 != 114) {
            v8 = 0;
            v9 = 0;
        } else {
            v8 = 0;
            v9 = v18 - 113;
        }
    }
    if (!v1) {
    L_b26:
        sub_1411e1720();
    }
    sub_141257e70(v7);
    if (((uint8_t)a4 & 2) != 0 && (uint32_t)v8 == 0) {
        sub_1411e8dd0();
        return v8 + 1;
    }
    if ((int32_t)v9 < 1) {
        sub_1411e88f0();
        return v9;
    }
    sub_1411e8dd0();
    return v9;
}
