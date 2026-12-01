/* sub_141293e60 @ 0x141293e60
 * source (likely, from 1 reporter call): crypto\dsa\dsa_ossl.c:177
 * contains code of (likely; no name: none is this function's alone): ossl_dsa_do_sign_int (crypto\dsa\dsa_ossl.c:177)
 * 851 bytes, 31 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141293e75 __chkstk
 *   0x141293ed5 sub_1412a8220
 *   0x141293ee6 sub_1412147b0
 *   0x141293eee sub_1412147b0
 *   0x141293f10 sub_14126f2d0
 *   0x141293f24 sub_14126f0e0
 *   0x141293f31 sub_14126f0e0
 *   0x141293f3c sub_14126f0e0
 *   0x141293f47 sub_14126f0e0
 *   0x141293f72 dsa_sign_setup
 *   0x141293f84 sub_141214820
 *   0x141293f9d sub_141214820
 *   0x141293fb9 sub_141213be0
 *   0x141293fcb sub_141214820
 *   0x141293fea sub_141279ed0
 *   0x141293ffa sub_1404e7ad0
 *   0x141294009 sub_141214b40
 *   0x141294016 sub_141214b40
 *   0x141294023 sub_141214b40
 *   0x14129403b sub_14127f790
 *   0x14129405a sub_14127f790
 *   0x14129407b sub_14127f790
 *   0x141294096 sub_14127f5e0
 *   0x1412940bb sub_14127f790
 *   0x1412940d5 BN_mod_inverse
 *   0x1412940f2 sub_14127f790
 *   0x1412940fe sub_1404e7ad0
 *   0x14129410b sub_1404e7ad0
 *   0x14129412e dsa_sign_setup
 *   0x141294148 sub_1411f1920
 *   0x141294160 sub_1411f1a40
 *   0x141294173 sub_1411f1b40
 *   0x14129417b sub_1412a81d0
 *   0x141294186 sub_14126f020
 *   0x141294193 sub_141213f20
 * structure: 23 ifs, 0 switches, 2 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa9f00 "ossl_dsa_do_sign_int"
 *   0x141fa9f18 "crypto\\dsa\\dsa_ossl.c"
 * interface:
 *   signature: i64@rax sub_141293e60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141293e60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64; /* struct s_14127e520_2 * */
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293e60_2) == 184, "");

struct s_141293e60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293e60_32) == 16, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214b40_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_2; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x141293e60 sub_141293e60 (851 bytes)
// likely: the result (heuristic)
void *sub_141293e60(void *a1, uint32_t a2, struct s_141293e60_2 *a3)
{
    struct s_141293e60_32 *v1;
    struct s_14126efa0_0 *v2;
    struct s_1404e7ad0_0 *v3, *v10, *v11;
    struct s_1404e7ad0_0 *v4;
    struct s_141214b40_0 *v5;
    struct s_141214b40_0 *v6;
    uint32_t v7, v8;
    uint64_t v9;
    uint64_t local_48;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    shadow_2 = 0x80003;
    if (a3->f0x8_64 == 0) {
        shadow_2 = 101;
        v1 = NULL;
        v2 = NULL;
    } else if (a3->f0x10_64 == 0) {
        shadow_2 = 101;
        v1 = NULL;
        v2 = NULL;
    } else if (a3->f0x18_64 == 0) {
        shadow_2 = 101;
        v1 = NULL;
        v2 = NULL;
    } else if (a3->f0x68_64 != 0) {
        v1 = (struct s_141293e60_32 *)sub_1412a8220();
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v1->f0x0_64 = sub_1412147b0();
            v3 = (struct s_1404e7ad0_0 *)sub_1412147b0();
            v1->f0x8_64 = (uint64_t)v3;
            if (v1->f0x0_64 == 0 || v3 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_14126efa0_0 *)sub_14126f2d0(a3->f0xb0_64);
                if (v2 != NULL) {
                    local_48 = sub_14126f0e0(v2);
                    v4 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v2);
                    v5 = (struct s_141214b40_0 *)sub_14126f0e0(v2);
                    v6 = (struct s_141214b40_0 *)sub_14126f0e0(v2);
                    if (v6 != NULL) {
                        if ((uint32_t)dsa_sign_setup(a3, v2, &shadow_3, v1, a1, a2) != 0) {
                            v7 = a2;
                            for (;;) {
                                if ((int32_t)v7 > (int32_t)((uint32_t)sub_141214820(a3->f0x10_64) + 7) / 8) {
                                    v7 = (int32_t)((uint32_t)sub_141214820(a3->f0x10_64) + 7) / 8;
                                }
                                if (sub_141213be0(a1, v7, local_48) == 0) break;
                                for (;;) {
                                    v8 = (uint32_t)(sub_141214820(a3->f0x10_64) - 1);
                                    if ((uint32_t)sub_141279ed0(v4, v8, 0xffffffff, 0, 0, v2) == 0) goto break_b29;
                                    v9 = sub_1404e7ad0(v4);
                                    if ((uint32_t)v9 == 0) {
                                        sub_141214b40(v4, (uint32_t)(v9 + 4));
                                        sub_141214b40(v5, 4);
                                        sub_141214b40(v6, 4);
                                        if ((uint32_t)sub_14127f790(v6, v4, a3->f0x68_64, a3->f0x10_64, v2) == 0) goto break_b29;
                                        if ((uint32_t)sub_14127f790(v6, v6, v1->f0x0_64, a3->f0x10_64, v2) == 0) goto break_b29;
                                        if ((uint32_t)sub_14127f790(v5, v4, local_48, a3->f0x10_64, v2) == 0) goto break_b29;
                                        if ((uint32_t)sub_14127f5e0(v1->f0x8_64, v6, v5, a3->f0x10_64) == 0) goto break_b29;
                                        v10 = (struct s_1404e7ad0_0 *)v1->f0x8_64;
                                        if ((uint32_t)sub_14127f790(v10, v10, shadow_3, a3->f0x10_64, v2) == 0) goto break_b29;
                                        if (BN_mod_inverse(v4, v4, a3->f0x10_64, v2) == 0) goto break_b29;
                                        v11 = (struct s_1404e7ad0_0 *)v1->f0x8_64;
                                        if ((uint32_t)sub_14127f790(v11, v11, v4, a3->f0x10_64, v2) == 0) goto break_b29;
                                        if ((uint32_t)sub_1404e7ad0(v1->f0x0_64) != 0) break;
                                        if ((uint32_t)sub_1404e7ad0(v1->f0x8_64) == 0) goto L_b30;
                                        break;
                                    }
                                }
                                if ((uint32_t)dsa_sign_setup(a3, v2, &shadow_3, v1, a1, v7) == 0) break;
                            }
                        }
                    }
                }
            }
        }
    } else {
        shadow_2 = 111;
        v1 = NULL;
        v2 = NULL;
    }
break_b29:
    sub_1411f1920();
    sub_1411f1a40("crypto\\dsa\\dsa_ossl.c", 177, "ossl_dsa_do_sign_int");
    sub_1411f1b40(10, shadow_2, 0) /* likely */;
    sub_1412a81d0(v1);
    v1 = NULL;
L_b30:
    sub_14126f020(v2);
    sub_141213f20(shadow_3);
    return (void *)v1;
}
