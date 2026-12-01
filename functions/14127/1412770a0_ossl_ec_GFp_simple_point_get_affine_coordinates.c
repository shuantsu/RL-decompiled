/* ossl_ec_GFp_simple_point_get_affine_coordinates @ 0x1412770a0
 * name: ossl_ec_GFp_simple_point_get_affine_coordinates (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ecp_smpl.c:512-562
 * name from strings (likely, unique): "ossl_ec_GFp_simple_point_get_affine_coordinates" in crypto\ec\ecp_smpl.c:512-562
 * 770 bytes, 38 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412770ad __chkstk
 *   0x1412770c9 sub_141226350
 *   0x1412770d2 sub_1411f1920
 *   0x1412770ea sub_1411f1a40
 *   0x1412770f9 sub_1411f1b40
 *   0x141277128 sub_14126f2d0
 *   0x14127714f sub_14126f3c0
 *   0x141277157 sub_14126f0e0
 *   0x141277162 sub_14126f0e0
 *   0x14127716f sub_14126f0e0
 *   0x14127717a sub_14126f0e0
 *   0x1412771ac (indirect)
 *   0x1412771bf sub_141214430
 *   0x1412771ed (indirect)
 *   0x141277210 (indirect)
 *   0x141277227 sub_1412141c0
 *   0x141277245 sub_1412141c0
 *   0x141277263 (indirect)
 *   0x14127726e sub_1411f1920
 *   0x141277286 sub_1411f1a40
 *   0x141277297 sub_1411f1b40
 *   0x1412772ba (indirect)
 *   0x1412772cc sub_14127f850
 *   0x1412772f3 (indirect)
 *   0x141277325 (indirect)
 *   0x14127733a sub_14127f790
 *   0x141277358 (indirect)
 *   0x14127736d sub_14126efa0
 *   0x141277375 sub_14126f020
 * structure: 23 ifs, 0 switches, 0 loops, 10 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bbc0 "crypto\\ec\\ecp_smpl.c"
 *   0x141f9bc38 "ossl_ec_GFp_simple_point_get_affine_coordinates"
 * interface:
 *   signature: i64@rax ossl_ec_GFp_simple_point_get_affine_coordinates(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412770a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412141c0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
    uint64_t f0x20_64; /* struct s_141214430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412770a0_1) == 40, "");

struct s_1412770a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14126f840_3 * */
    uint8_t _pad_0x48[96];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412770a0_0) == 176, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f840_3; /* likely: accessed elsewhere (types.h) */

// 0x1412770a0 ossl_ec_GFp_simple_point_get_affine_coordinates (770 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_GFp_simple_point_get_affine_coordinates(struct s_1412770a0_0 *a1, struct s_1412770a0_1 *a2, struct s_1412141c0_0 *a3, struct s_1412141c0_0 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v2;
    struct s_141214430_0 *v3, *v9;
    struct s_14126f0e0_16 *v4;
    struct s_141214fd0_0 *v5;
    struct s_14126f0e0_16 *v6;
    uint32_t v7;
    uint64_t v8, v10, v13, v15, v16, v18, v19;
    void *v11, *v12, *v14;
    bool v17;
    uint32_t local_48;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    local_48 = 0;
    if ((uint32_t)sub_141226350(a1, a2) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 512, "ossl_ec_GFp_simple_point_get_affine_coordinates");
        sub_1411f1b40(16, 106, 0) /* likely */;
        return 0;
    }
    if (v1 != NULL) {
        v2 = NULL;
    } else {
        v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = v1;
    }
    sub_14126f3c0(v1);
    v3 = (struct s_141214430_0 *)sub_14126f0e0(v1);
    v4 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    v5 = (struct s_141214fd0_0 *)sub_14126f0e0(v1);
    v6 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = *(uint64_u *)(a1->f0x0_64 + 288);
        v9 = (struct s_141214430_0 *)a2->f0x20_64;
        if (v8 == 0) {
            v3 = v9;
        } else if ((uint32_t)((fn_t)v8)(a1, v3, v9, v1) /* likely */ == 0) {
            v7 = 0;
            goto L_b36;
        }
        v10 = sub_141214430(v3);
        v11 = (void *)a1->f0x0_64;
        if ((uint32_t)v10 == 0) {
            if ((uint32_t)VTCALL(v11, 34)(a1, v4, v3, v1) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 562, "ossl_ec_GFp_simple_point_get_affine_coordinates");
                sub_1411f1b40(16, 0x80003, 0) /* likely */;
                v7 = 0;
                goto L_b36;
            }
            v12 = (void *)a1->f0x0_64;
            if (*(uint64_u *)(v12 + 280) != 0) {
                v13 = sub_14127f850(v5, v4, a1->f0x40_64, v1);
            } else {
                v13 = VTCALL(v12, 32)(a1, v5, v4, v1) /* likely */;
            }
            if ((uint32_t)v13 == 0) {
                v7 = 0;
                goto L_b36;
            }
            if (a3 != NULL) {
                if ((uint32_t)VCALL(a1, 31)(a1, a3, a2->f0x10_64, v5, v1) /* likely */ == 0) {
                    v7 = 0;
                    goto L_b36;
                }
            }
            if (a4 == NULL) {
                v7 = 1;
                goto L_b36;
            }
            v14 = (void *)a1->f0x0_64;
            if (*(uint64_u *)(v14 + 280) != 0) {
                v15 = sub_14127f790(v6, v5, v4, a1->f0x40_64, v1);
            } else {
                v15 = VTCALL(v14, 31)(a1, v6, v5, v4, v1) /* likely */;
            }
            if ((uint32_t)v15 == 0) {
                v7 = 0;
                goto L_b36;
            }
            v16 = VCALL(a1, 31)(a1, a4, a2->f0x18_64, v6, v1) /* likely */;
            v17 = (uint32_t)v16 == 0;
        } else {
            v18 = *(uint64_u *)(v11 + 288);
            if (v18 == 0) {
                if (a3 != NULL) {
                    if (sub_1412141c0(a3, a2->f0x10_64) == 0) {
                        v7 = 0;
                        goto L_b36;
                    }
                }
                if (a4 == NULL) {
                    v7 = 1;
                    goto L_b36;
                }
                v17 = sub_1412141c0(a4, a2->f0x18_64) == 0;
            } else {
                if (a3 != NULL) {
                    if ((uint32_t)((fn_t)v18)(a1, a3, a2->f0x10_64, v1) /* likely */ == 0) {
                        v7 = 0;
                        goto L_b36;
                    }
                }
                if (a4 == NULL) {
                    v7 = 1;
                    goto L_b36;
                }
                v19 = VCALL(a1, 36)(a1, a4, a2->f0x18_64, v1) /* likely */;
                v17 = (uint32_t)v19 == 0;
            }
        }
        if (v17) {
            v7 = 0;
        } else {
            v7 = 1;
        }
    }
L_b36:
    sub_14126efa0(v1);
    sub_14126f020(v2);
    return v7;
}
