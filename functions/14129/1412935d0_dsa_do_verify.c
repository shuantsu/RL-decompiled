/* dsa_do_verify @ 0x1412935d0
 * name: dsa_do_verify (string, likely)
 * source (likely, from 4 reporter calls): crypto\dsa\dsa_ossl.c:330-418
 * name from strings (likely, unique): "dsa_do_verify" in crypto\dsa\dsa_ossl.c:330-418
 * 1011 bytes, 34 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412935e7 __chkstk
 *   0x14129361d sub_141214820
 *   0x141293646 sub_141214820
 *   0x141293652 sub_1411f1920
 *   0x14129366a sub_1411f1a40
 *   0x14129367a sub_1411f1b40
 *   0x1412936af sub_1412147b0
 *   0x1412936b7 sub_1412147b0
 *   0x1412936bf sub_1412147b0
 *   0x1412936c9 sub_14126f2d0
 *   0x14129370a sub_14127a4f0
 *   0x141293717 sub_1404e7ad0
 *   0x14129372c sub_141214400
 *   0x141293745 sub_141214c10
 *   0x141293757 sub_1404e7ad0
 *   0x141293769 sub_141214400
 *   0x14129377f sub_141214c10
 *   0x14129379b BN_mod_inverse
 *   0x1412937c8 sub_141213be0
 *   0x1412937e8 sub_14127f790
 *   0x14129380c sub_14127f790
 *   0x141293831 sub_141267c70
 *   0x141293883 (indirect)
 *   0x1412938a2 sub_1412efb50
 *   0x1412938bc BN_div
 *   0x1412938d0 sub_141214c10
 *   0x1412938dd sub_1411f1920
 *   0x1412938f5 sub_1411f1a40
 *   0x141293906 sub_1411f1b40
 *   0x141293913 sub_14126f020
 *   0x14129391b sub_141214310
 *   0x141293923 sub_141214310
 *   0x14129392b sub_141214310
 *   0x14129395d sub_1411f1920
 *   0x141293975 sub_1411f1a40
 *   0x141293986 sub_1411f1920
 *   0x14129399e sub_1411f1a40
 *   0x1412939ad sub_1411f1b40
 * structure: 21 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa9f18 "crypto\\dsa\\dsa_ossl.c"
 *   0x141fa9f40 "dsa_do_verify"
 * interface:
 *   signature: i32@rax dsa_do_verify(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412935d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214820_0 * */
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x18_64; /* struct s_1412efb50_1 * */
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* struct s_1412efb50_3 * */
    uint8_t _pad_0x68[8];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[39];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412935d0_3) == 176, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_1; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412efb50_3; /* likely: accessed elsewhere (types.h) */

struct s_1412efb50_1; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_1; /* likely: accessed elsewhere (types.h) */

// 0x1412935d0 dsa_do_verify (1011 bytes)
// likely: the result (heuristic)
int32_t dsa_do_verify(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1412935d0_3 *a4)
{
    struct s_1404e7ad0_0 *v1;
    int32_t v2, v9, v10;
    uint64_t v3, v11, v14, v15, v16;
    struct s_141213be0_2 *v4;
    struct s_1412141c0_0 *v5;
    struct s_141214310_0 *v6;
    struct s_14126efa0_0 *v7;
    uint32_t v8;
    struct s_1412efb50_3 *v12;
    struct s_1412efb50_1 *v13;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    __chkstk();
    if (a4->f0x8_64 != 0) {
        v1 = (struct s_1404e7ad0_0 *)a4->f0x10_64;
        if (v1 != NULL) {
            if (a4->f0x18_64 != 0) {
                v2 = (uint32_t)sub_141214820(v1);
                if (((uint32_t)(v2 - 160) & 0xffffff9f) != 0 || v2 == 192) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 337, "dsa_do_verify");
                    v3 = 102;
                } else {
                    if ((int32_t)sub_141214820(a4->f0x8_64) < 10001) {
                        v4 = (struct s_141213be0_2 *)sub_1412147b0();
                        v5 = (struct s_1412141c0_0 *)sub_1412147b0();
                        v6 = (struct s_141214310_0 *)sub_1412147b0();
                        v7 = (struct s_14126efa0_0 *)sub_14126f2d0(0);
                        if (v4 != NULL && v5 != NULL && v6 != NULL && v7 != NULL) {
                            sub_14127a4f0(shadow_2, &shadow_3, &local_58);
                            if ((uint32_t)sub_1404e7ad0(shadow_3) != 0) {
                                v8 = 0;
                                goto L_b31;
                            }
                            if ((uint32_t)sub_141214400(shadow_3) != 0) {
                                v8 = 0;
                                goto L_b31;
                            }
                            if ((int32_t)sub_141214c10(shadow_3, a4->f0x10_64) > -1) {
                                v8 = 0;
                                goto L_b31;
                            }
                            if ((uint32_t)sub_1404e7ad0(local_58) != 0) {
                                v8 = 0;
                                goto L_b31;
                            }
                            if ((uint32_t)sub_141214400(local_58) != 0) {
                                v8 = 0;
                                goto L_b31;
                            }
                            if ((int32_t)sub_141214c10(local_58, a4->f0x10_64) > -1) {
                                v8 = 0;
                                goto L_b31;
                            }
                            if (BN_mod_inverse(v5, local_58, a4->f0x10_64, v7) != 0) {
                                v9 = shadow_1;
                                v10 = v2 >> 3;
                                if (sub_141213be0(shadow_0, (uint32_t)(v9 > v10 ? v10 : v9), v4) != 0) {
                                    if ((uint32_t)sub_14127f790(v4, v4, v5, a4->f0x10_64, v7) != 0) {
                                        if ((uint32_t)sub_14127f790(v5, shadow_3, v5, a4->f0x10_64, v7) != 0) {
                                            if ((a4->f0x70_8 & 1) == 0) {
                                                v11 = 0;
                                            } else {
                                                v11 = sub_141267c70((void *)a4 + 120, a4->f0xa8_64, a4->f0x8_64, v7);
                                                if (v11 == 0) goto L_b30;
                                            }
                                            v12 = (struct s_1412efb50_3 *)a4->f0x60_64;
                                            v13 = (struct s_1412efb50_1 *)a4->f0x18_64;
                                            v14 = *(uint64_u *)(a4->f0x98_64 + 32);
                                            v15 = a4->f0x8_64;
                                            if (v14 == 0) {
                                                v16 = sub_1412efb50(v6, v13, v4, v12, v5, v15, v7, v11);
                                            } else {
                                                v16 = ((fn_t)v14)(a4, v6, v13, v4, v12, v5, v15, v7, v11) /* likely */;
                                            }
                                            if ((uint32_t)v16 != 0) {
                                                if ((uint32_t)BN_div(0, v4, v6, a4->f0x10_64, v7) != 0) {
                                                    v8 = (uint32_t)sub_141214c10(v4, shadow_3) == 0;
                                                    goto L_b31;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b30:
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 418, "dsa_do_verify");
                        sub_1411f1b40(10, 0x80003, 0) /* likely */;
                        v8 = 0xffffffff;
                    L_b31:
                        sub_14126f020(v7);
                        sub_141214310(v4);
                        sub_141214310(v5);
                        sub_141214310(v6);
                        return v8;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 342, "dsa_do_verify");
                    v3 = 103;
                }
                sub_1411f1b40(10, v3, 0) /* likely */;
                return 0xffffffff;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 330, "dsa_do_verify");
    sub_1411f1b40(10, 101, 0) /* likely */;
    return 0xffffffff;
}
