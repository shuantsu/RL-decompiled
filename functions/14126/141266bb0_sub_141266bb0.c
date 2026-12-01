/* sub_141266bb0 @ 0x141266bb0
 * source (likely, from 5 reporter calls): crypto\store\store_result.c:151-171
 * contains code of (likely; no name: none is this function's alone): ossl_store_handle_load_result (crypto\store\store_result.c:151)
 * 1073 bytes, 52 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141266bd0 __chkstk
 *   0x141266bea sub_141265510
 *   0x141266bf5 sub_14124a010
 *   0x141266c31 sub_141215d50
 *   0x141266c42 sub_141215650
 *   0x141266c59 sub_141215d50
 *   0x141266c6a sub_141215d10
 *   0x141266c81 sub_141215d50
 *   0x141266c99 sub_141215900
 *   0x141266ca9 sub_141215d10
 *   0x141266cc0 sub_141215d50
 *   0x141266cd1 sub_141215d10
 *   0x141266ce8 sub_141215d50
 *   0x141266cfd sub_141215900
 *   0x141266d14 sub_141215d50
 *   0x141266d25 sub_141215d10
 *   0x141266d32 sub_1411e9000
 *   0x141266d60 sub_1411edbf0
 *   0x141266d87 sub_1411edbf0
 *   0x141266d9b sub_141212cc0
 *   0x141266db2 sub_141212ec0
 *   0x141266dbb sub_1411e8dd0
 *   0x141266dc0 sub_1411e9000
 *   0x141266de1 sub_141266ff0
 *   0x141266dee sub_1411e8dd0
 *   0x141266df3 sub_1411e9000
 *   0x141266e1c sub_1411e7f70
 *   0x141266e3e sub_14122e040
 *   0x141266e54 sub_1411e8010
 *   0x141266e6e sub_1411e7ff0
 *   0x141266e88 sub_141212bc0
 *   0x141266e99 sub_1411e7f20
 *   0x141266e9e sub_1411e8dd0
 *   0x141266ea3 sub_1411e9000
 *   0x141266ec8 sub_141236a90
 *   0x141266ee5 sub_141236ab0
 *   0x141266ef1 sub_1412367f0
 *   0x141266f0b sub_1411e1720
 *   0x141266f20 sub_1411e1720
 *   0x141266f25 sub_1411e88f0
 *   0x141266f31 sub_141212c40
 *   0x141266f41 sub_1412367f0
 *   0x141266f46 sub_1411e8dd0
 *   0x141266f4b sub_1411e9000
 *   0x141266f67 try_pkcs12
 *   0x141266f70 sub_1411e88f0
 *   0x141266f79 sub_1411e8dd0
 *   0x141266f86 sub_1411f1920
 *   0x141266f9e sub_1411f1a40
 *   0x141266faf sub_1411f1b40
 * structure: 38 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9e4 "data"
 *   0x141f82df8 "TRUSTED CERTIFICATE"
 *   0x141f85f90 "data-type"
 *   0x141f85fa0 "data-structure"
 *   0x141f85ff8 "reference"
 *   0x141f8cb14 "type"
 *   0x141f912d4 "desc"
 *   0x141f912e0 "ossl_store_handle_load_result"
 *   0x141f91300 "crypto\\store\\store_result.c"
 * interface:
 *   signature: i32@rax sub_141266bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141266bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141212bc0_16 * */
    uint64_t f0x8_64; /* struct s_141266bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266bb0_1) == 16, "");

struct s_141266bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141265510_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266bb0_32) == 56, "");

struct s_141265510_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141215d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141215900_0; /* likely: accessed elsewhere (types.h) */

struct s_141212bc0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411e8120_0; /* likely: accessed elsewhere (types.h) */

struct s_141236ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141266bb0 sub_141266bb0 (1073 bytes)
// likely: the result (heuristic)
int32_t sub_141266bb0(void *a1, struct s_141266bb0_1 *a2)
{
    struct s_141266bb0_32 *v1;
    struct s_14124a010_0 *v2;
    uint64_t v3, v12, v14, v19, v22;
    void *v4, *v11, *v13;
    struct s_141215670_0 *v5;
    struct s_141215d10_0 *v6;
    struct s_141215900_0 *v7;
    struct s_141215d10_0 *v8;
    struct s_141215900_0 *v9;
    struct s_141215d10_0 *v10;
    struct s_141212bc0_16 *v15, *v20;
    uint32_t v16, v18;
    struct s_1411e8120_0 *v17;
    struct s_141236ab0_0 *v21;
    bool v23;
    uint64_t local_88;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = (struct s_141266bb0_32 *)a2->f0x8_64;
    shadow_1 = (uint64_t)v1;
    v2 = (struct s_14124a010_0 *)sub_141265510(v1->f0x8_64);
    v3 = sub_14124a010(v2);
    v4 = (void *)v1->f0x30_64;
    *(uint64_u *)local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    v5 = (struct s_141215670_0 *)sub_141215d50(a1, "type");
    if (v5 != NULL) {
        if ((uint32_t)sub_141215650(v5, local_78) == 0) {
            return 0;
        }
    }
    v6 = (struct s_141215d10_0 *)sub_141215d50(a1, "data-type");
    if (v6 != NULL) {
        if ((uint32_t)sub_141215d10(v6, &local_70) == 0) {
            return 0;
        }
    }
    v7 = (struct s_141215900_0 *)sub_141215d50(a1, "data");
    if (v7 != NULL) {
        if ((uint32_t)sub_141215900(v7, &local_58, local_50) == 0) {
            if ((uint32_t)sub_141215d10(v7, &local_60) == 0) {
                return 0;
            }
        }
    }
    v8 = (struct s_141215d10_0 *)sub_141215d50(a1, "data-structure");
    if (v8 != NULL) {
        if ((uint32_t)sub_141215d10(v8, &local_68) == 0) {
            return 0;
        }
    }
    v9 = (struct s_141215900_0 *)sub_141215d50(a1, "reference");
    if (v9 != NULL) {
        if ((uint32_t)sub_141215900(v9, &local_48, &local_40) == 0) {
            return 0;
        }
    }
    v10 = (struct s_141215d10_0 *)sub_141215d50(a1, "desc");
    if (v10 != NULL) {
        if ((uint32_t)sub_141215d10(v10, &local_38) == 0) {
            return 0;
        }
    }
    sub_1411e9000();
    if (a2->f0x0_64 == 0 && *(uint32_u *)local_78 == 1) {
        v11 = (void *)local_60;
        if (v11 == NULL) {
            sub_1411e88f0();
            return 0;
        }
        v12 = sub_1411edbf0(v11, "crypto\\store\\store_result.c", 166) /* likely */;
        if (v12 != 0) {
            v13 = (void *)local_38;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v14 = sub_1411edbf0(v13, "crypto\\store\\store_result.c", 168) /* likely */;
                if (v14 == 0) goto L_b40;
            }
            v15 = (struct s_141212bc0_16 *)sub_141212cc0(v12);
            a2->f0x0_64 = (uint64_t)v15;
            if (v15 != NULL) {
                sub_141212ec0(v15, v14);
                v1 = (struct s_141266bb0_32 *)shadow_1;
                goto L_b21;
            }
        }
    L_b40:
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e88f0();
        return 0;
    }
L_b21:
    sub_1411e8dd0();
    sub_1411e9000();
    if (a2->f0x0_64 == 0) {
        if ((uint32_t)sub_141266ff0(local_78, a2, v1, v2, v3, v4) == 0) {
            sub_1411e88f0();
            return 0;
        }
    }
    sub_1411e8dd0();
    sub_1411e9000();
    if (a2->f0x0_64 == 0) {
        v16 = *(uint32_u *)local_78;
        if (v16 == 0 || v16 == 3) {
            v17 = (struct s_1411e8120_0 *)sub_1411e7f70(v3, v4);
            shadow_1 = (uint64_t)v17;
            if (v17 == NULL) {
                sub_1411e88f0();
                return 0;
            }
            if (local_70 == 0) {
                v18 = 1;
            } else {
                v18 = (uint32_t)sub_14122e040() != 0;
            }
            if (sub_1411e8010(&shadow_1, &local_58, *(uint32_u *)local_50) == 0) {
                if (v18 == 0) {
                    sub_1411e7f20(shadow_1);
                    goto L_b35;
                }
                if (sub_1411e7ff0(&shadow_1, &local_58, *(uint32_u *)local_50) == 0) {
                    sub_1411e7f20(shadow_1);
                    goto L_b35;
                }
            }
            v19 = shadow_1;
            if (v19 != 0) {
                *(uint32_u *)local_78 = 3;
                v20 = (struct s_141212bc0_16 *)sub_141212bc0(v19);
                a2->f0x0_64 = (uint64_t)v20;
                if (v20 == NULL) {
                    sub_1411e7f20(shadow_1);
                }
            }
        }
    }
L_b35:
    sub_1411e8dd0();
    sub_1411e9000();
    if (a2->f0x0_64 == 0) {
        if ((*(uint32_u *)local_78 & 0xfffffffb) == 0) {
            v21 = (struct s_141236ab0_0 *)sub_141236a90(0, &local_58, *(uint32_u *)local_50);
            if (v21 != NULL) {
                *(uint32_u *)local_78 = 4;
                if ((uint32_t)sub_141236ab0(v21, v3, v4) != 0) {
                    a2->f0x0_64 = sub_141212c40(v21);
                } else {
                    sub_1412367f0(v21);
                    v21 = NULL;
                }
            }
            if (a2->f0x0_64 == 0) {
                sub_1412367f0(v21);
            }
        }
    }
    sub_1411e8dd0();
    sub_1411e9000();
    if (a2->f0x0_64 == 0) {
        local_88 = (uint64_t)v4;
        if ((uint32_t)try_pkcs12(local_78, a2, v1) == 0) {
            sub_1411e88f0();
            return 0;
        }
    }
    sub_1411e8dd0();
    v22 = a2->f0x0_64;
    if (v22 != 0) {
        v23 = v22 == 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\store\\store_result.c", 151, "ossl_store_handle_load_result");
        sub_1411f1b40(44, 0x8010c, 0) /* likely */;
        v23 = a2->f0x0_64 == 0;
    }
    return (uint32_t)!v23;
}
