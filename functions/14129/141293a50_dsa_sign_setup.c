/* dsa_sign_setup @ 0x141293a50
 * name: dsa_sign_setup (string, likely)
 * source (likely, from 4 reporter calls): crypto\dsa\dsa_ossl.c:208-310
 * name from strings (likely, unique): "dsa_sign_setup" in crypto\dsa\dsa_ossl.c:208-310
 * 1033 bytes, 47 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141293a66 __chkstk
 *   0x141293a9e sub_1404e7ad0
 *   0x141293aaf sub_1404e7ad0
 *   0x141293ac0 sub_1404e7ad0
 *   0x141293ad3 sub_1411f1920
 *   0x141293aeb sub_1411f1a40
 *   0x141293b08 sub_1412147b0
 *   0x141293b10 sub_1412147b0
 *   0x141293b29 sub_14126f2d0
 *   0x141293b36 sub_1411f1920
 *   0x141293b4e sub_1411f1a40
 *   0x141293b5f sub_1411f1b40
 *   0x141293b76 sub_14126f020
 *   0x141293b7e sub_141213f20
 *   0x141293b86 sub_141213f20
 *   0x141293bab sub_141214820
 *   0x141293bbb virtual int AK::WriteBytesCount::Count(void) const
 *   0x141293bcf sub_141215150
 *   0x141293be2 sub_141215150
 *   0x141293c1d BN_generate_dsa_nonce
 *   0x141293c2a sub_141279f10
 *   0x141293c3a sub_1404e7ad0
 *   0x141293c49 sub_141214b40
 *   0x141293c56 sub_141214b40
 *   0x141293c73 sub_141267c70
 *   0x141293c8b sub_14126f510
 *   0x141293ca2 sub_14126f510
 *   0x141293cb9 sub_1412143c0
 *   0x141293ccf sub_141214030
 *   0x141293d0b (indirect)
 *   0x141293d20 sub_14126fed0
 *   0x141293d3e BN_div
 *   0x141293d52 sub_1412147b0
 *   0x141293d66 sub_14126f3c0
 *   0x141293d6e sub_14126f0e0
 *   0x141293d83 sub_141214b70
 *   0x141293d95 sub_14126f5b0
 *   0x141293db4 sub_14126fed0
 *   0x141293dc5 sub_141214310
 *   0x141293dcd sub_14126efa0
 *   0x141293de6 sub_141213f20
 *   0x141293df9 sub_1411f1920
 *   0x141293e11 sub_1411f1a40
 *   0x141293e1d sub_1411f1920
 *   0x141293e35 sub_1411f1a40
 *   0x141293e46 sub_1411f1b40
 * structure: 29 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa9f18 "crypto\\dsa\\dsa_ossl.c"
 *   0x141fa9f30 "dsa_sign_setup"
 * interface:
 *   signature: i32@rax dsa_sign_setup(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141293a50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141293a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x10_64; /* struct s_140337720_0 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64; /* struct s_141214cb0_0 * */
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293a50_0) == 176, "");

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x141293a50 dsa_sign_setup (1033 bytes)
// likely: the result (heuristic)
int32_t dsa_sign_setup(struct s_141293a50_0 *a1, struct s_14126efa0_0 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v5, v9, v13, v14, v17, v18, v19;
    int32_t v2;
    struct s_141214b70_0 *v3;
    struct s_1404e7ad0_0 *v4, *v15;
    struct s_1404e7ad0_0 *v6;
    struct s_141213f20_0 *v7;
    struct s_14126efa0_0 *v8;
    uint32_t v10, v23;
    int64_t v11;
    struct s_140337720_0 *v12, *v20;
    struct s_1404e7ad0_0 *v16;
    struct s_141213f20_0 *v21;
    struct s_141214390_0 *v22;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = *(ptr_u *)a4;
    v4 = (struct s_1404e7ad0_0 *)a1->f0x8_64;
    if (v4 != NULL) {
        if (a1->f0x10_64 != 0) {
            if (a1->f0x18_64 != 0) {
                if ((uint32_t)sub_1404e7ad0(v4) == 0) {
                    if ((uint32_t)sub_1404e7ad0(a1->f0x10_64) == 0) {
                        if ((uint32_t)sub_1404e7ad0(a1->f0x18_64) == 0) {
                            if (a1->f0x68_64 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 220, "dsa_sign_setup");
                                v5 = 111;
                                sub_1411f1b40(10, v5, 0) /* likely */;
                                return 0;
                            }
                            v6 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                            v7 = (struct s_141213f20_0 *)sub_1412147b0();
                            if (v6 == NULL || v7 == NULL) {
                                v8 = NULL;
                            } else {
                                if (a2 != NULL) {
                                    v8 = a2;
                                } else {
                                    v8 = (struct s_14126efa0_0 *)sub_14126f2d0(0);
                                    if (v8 == NULL) goto L_b12;
                                }
                                v9 = sub_141214820(a1->f0x10_64);
                                v10 = (uint32_t)(AK__WriteBytesCount__Count(a1->f0x10_64) + 2);
                                v11 = v10;
                                if (sub_141215150(v6, v11) != 0) {
                                    if (sub_141215150(v7, v11) != 0) {
                                        for (;;) {
                                            v12 = (struct s_140337720_0 *)a1->f0x10_64;
                                            if (v1 == 0) {
                                                v13 = sub_141279f10(v6, v12, 0, v8);
                                            } else {
                                                v13 = BN_generate_dsa_nonce(v6, v12, a1->f0x68_64, v1, (int64_t)v2, v8);
                                            }
                                            if ((uint32_t)v13 == 0) break;
                                            v14 = sub_1404e7ad0(v6);
                                            if ((uint32_t)v14 == 0) {
                                                sub_141214b40(v6, (uint32_t)(v14 + 4));
                                                sub_141214b40(v7, 4);
                                                if ((a1->f0x70_8 & 1) != 0) {
                                                    if (sub_141267c70((void *)a1 + 120, a1->f0xa8_64, a1->f0x8_64, v8) == 0) break;
                                                }
                                                if ((uint32_t)sub_14126f510(v7, v6, a1->f0x10_64) == 0) break;
                                                if ((uint32_t)sub_14126f510(v6, v7, a1->f0x10_64) == 0) break;
                                                sub_141214030((int64_t)(int32_t)sub_1412143c0(v7, (uint32_t)v9), v6, v7, v10);
                                                v15 = (struct s_1404e7ad0_0 *)a1->f0x8_64;
                                                v16 = (struct s_1404e7ad0_0 *)a1->f0x18_64;
                                                v17 = *(uint64_u *)(a1->f0x98_64 + 40);
                                                v18 = a1->f0x78_64;
                                                if (v17 == 0) {
                                                    v19 = sub_14126fed0(v3, v16, v6, v15, v8, v18);
                                                } else {
                                                    v19 = ((fn_t)v17)(a1, v3, v16, v6, v15, v8, v18) /* likely */;
                                                }
                                                if ((uint32_t)v19 == 0) break;
                                                if ((uint32_t)BN_div(0, v3, v3, a1->f0x10_64, v8) == 0) break;
                                                v20 = (struct s_140337720_0 *)a1->f0x10_64;
                                                v21 = (struct s_141213f20_0 *)sub_1412147b0();
                                                if (v21 == NULL) break;
                                                sub_14126f3c0(v8);
                                                v22 = (struct s_141214390_0 *)sub_14126f0e0(v8);
                                                if (v22 == NULL) {
                                                    sub_141214310(v21);
                                                    v21 = NULL;
                                                } else if ((uint32_t)sub_141214b70(v21, 2) == 0) {
                                                    sub_141214310(v21);
                                                    v21 = NULL;
                                                } else if ((uint32_t)sub_14126f5b0(v22, v20, v21) == 0) {
                                                    sub_141214310(v21);
                                                    v21 = NULL;
                                                } else if ((uint32_t)sub_14126fed0(v21, v6, v22, v20, v8, 0) == 0) {
                                                    sub_141214310(v21);
                                                    v21 = NULL;
                                                }
                                                sub_14126efa0(v8);
                                                if (v21 == NULL) break;
                                                sub_141213f20(*(uint64_u *)a3);
                                                *(ptr_u *)a3 = v21;
                                                v23 = 1;
                                                goto L_b13;
                                            }
                                        }
                                    }
                                }
                            }
                        L_b12:
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 310, "dsa_sign_setup");
                            sub_1411f1b40(10, 0x80003, 0) /* likely */;
                            v23 = 0;
                        L_b13:
                            if (v8 != a2) {
                                sub_14126f020(v8);
                            }
                            sub_141213f20(v6);
                            sub_141213f20(v7);
                            return v23;
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 216, "dsa_sign_setup");
                v5 = 112;
                sub_1411f1b40(10, v5, 0) /* likely */;
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 208, "dsa_sign_setup");
    v5 = 101;
    sub_1411f1b40(10, v5, 0) /* likely */;
    return 0;
}
