/* sub_1412555a0 @ 0x1412555a0
 * source (likely, from 1 reporter call): crypto\rsa\rsa_backend.c:544
 * contains code of (likely; no name: none is this function's alone): ossl_rsa_param_decode (crypto\rsa\rsa_backend.c:544)
 * 589 bytes, 33 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412555a8 __chkstk
 *   0x1412555d7 sub_141237b60
 *   0x1412555e1 sub_1411f2410
 *   0x141255603 sub_1411f1920
 *   0x14125561b sub_1411f1a40
 *   0x14125562c sub_1411f1b40
 *   0x141255638 sub_14126e6c0
 *   0x141255644 sub_14121ef60
 *   0x14125565a sub_141237e70
 *   0x14125566b sub_14126e6a0
 *   0x141255675 sub_14126e6a0
 *   0x141255687 sub_14121e300
 *   0x1412556b1 sub_140337d40
 *   0x1412556c5 sub_14121df70
 *   0x1412556db sub_1412a2eb0
 *   0x1412556e3 sub_141237c60
 *   0x1412556f8 sub_141237c60
 *   0x141255712 sub_1412436c0
 *   0x14125571e sub_1412a2ea0
 *   0x14125572e sub_1412436c0
 *   0x14125573a sub_1411ec420
 *   0x141255744 sub_14119d490
 *   0x14125574f sub_14119d490
 *   0x14125575b sub_1412a2eb0
 *   0x14125576c sub_1412a2ee0
 *   0x14125577c sub_1412a2ef0
 *   0x14125578c sub_1412a2f10
 *   0x14125579c sub_1412a2f30
 *   0x1412557d6 __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8d4c8 "crypto\\rsa\\rsa_backend.c"
 *   0x141f8d4f8 "ossl_rsa_param_decode"
 * interface:
 *   signature: i32@rax sub_1412555a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1412555a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121ef60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412555a0_1) == 16, "");

struct s_140337d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_14121ef60_1; /* likely: accessed elsewhere (types.h) */

struct s_1412555a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141237e70_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412555a0_32) == 40, "");

struct s_141237e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412555a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141243910_1 * */
    uint64_t f0x18_64; /* struct s_141243910_1 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412555a0_33) == 40, "");

struct s_1412555a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412555a0_34) == 20, "");

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

// 0x1412555a0 sub_1412555a0 (589 bytes)
// likely: the result (heuristic)
int32_t sub_1412555a0(struct s_140337d40_0 *a1, struct s_1412555a0_1 *a2)
{
    uint32_t v1, v6, v17;
    struct s_14121f750_1 *v2;
    struct s_1412555a0_32 *v3;
    struct s_141237e70_0 *v4;
    uint64_t v5, v12, v14, v15, v16;
    struct s_1412555a0_33 *v7;
    struct s_1412555a0_34 *v8;
    void *v9, *v10;
    struct s_141243910_1 *v11;
    struct s_141243910_1 *v13;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint128_t local_50;
    uint32_t local_40;
    uint8_t local_38[24];

    __chkstk();
    sub_141237b60(&local_60, &local_68, local_58, a2);
    if ((uint32_t)sub_1411f2410(local_60) != 912) {
        return 1;
    }
    v1 = local_68;
    if (v1 == -1) {
        return 1;
    }
    if (v1 != 16) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_backend.c", 544, "ossl_rsa_param_decode");
        sub_1411f1b40(4, 149, 0) /* likely */;
        return 0;
    }
    v2 = (struct s_14121f750_1 *)sub_14126e6c0();
    v3 = (struct s_1412555a0_32 *)sub_14121ef60(v2, a2->f0x8_64);
    if (v3 == NULL) {
        sub_14126e6a0(v3);
        return 0;
    }
    v4 = (struct s_141237e70_0 *)v3->f0x8_64;
    if (v4 != NULL) {
        v5 = sub_141237e70(v4);
        v3->f0x20_64 = v5;
        if (v5 == 0) {
            sub_14126e6a0(v3);
            v3 = NULL;
            sub_14126e6a0(v3);
            return 0;
        }
    }
    if ((uint32_t)sub_14121e300(a1, v3) == 0) {
        sub_14126e6a0(v3);
        return 0;
    }
    if (a1 == NULL) {
        v6 = 1;
    } else {
        v7 = (struct s_1412555a0_33 *)sub_140337d40(a1);
        if (v7 == NULL) {
            v6 = 1;
        } else {
            v8 = (struct s_1412555a0_34 *)sub_14121df70(a1);
            if (v8 == NULL) {
                v6 = 1;
            } else {
                sub_1412a2eb0(local_38);
                v9 = (void *)sub_141237c60(v7->f0x0_64);
                if (v9 == NULL) {
                    return 0;
                }
                v10 = (void *)sub_141237c60(v7->f0x20_64);
                if (v10 == NULL) {
                    return 0;
                }
                v11 = (struct s_141243910_1 *)v7->f0x10_64;
                if (v11 == NULL) {
                    v12 = sub_1412a2ea0(local_38);
                } else {
                    v12 = sub_1412436c0(v11);
                }
                v13 = (struct s_141243910_1 *)v7->f0x18_64;
                if (v13 == NULL) {
                    v14 = sub_1411ec420(local_38);
                } else {
                    v14 = sub_1412436c0(v13);
                }
                v15 = sub_14119d490(v9);
                v16 = sub_14119d490(v10);
                if ((uint32_t)sub_1412a2eb0(&local_50) == 0) {
                    return 0;
                }
                if ((uint32_t)sub_1412a2ee0(&local_50, (uint32_t)v15) == 0) {
                    return 0;
                }
                if ((uint32_t)sub_1412a2ef0(&local_50, (uint32_t)v16) == 0) {
                    return 0;
                }
                if ((uint32_t)sub_1412a2f10(&local_50, (uint32_t)v12) != 0) {
                    if ((uint32_t)sub_1412a2f30(&local_50, (uint32_t)v14) != 0) {
                        v17 = local_40;
                        *(uint128_u *)v8 = local_50;
                        v8->f0x10_32 = v17;
                        return 1;
                    }
                }
                v6 = 0;
            }
        }
    }
    return v6;
}
