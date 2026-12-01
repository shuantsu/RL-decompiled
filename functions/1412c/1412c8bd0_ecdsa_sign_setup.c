/* ecdsa_sign_setup @ 0x1412c8bd0
 * name: ecdsa_sign_setup (string, likely)
 * source (likely, from 9 reporter calls): crypto\ec\ecdsa_ossl.c:88-116
 * name from strings (likely, unique): "ecdsa_sign_setup" in crypto\ec\ecdsa_ossl.c:88-116
 * 1168 bytes, 47 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c8be9 __chkstk
 *   0x1412c8c0a sub_1402790a0
 *   0x1412c8c23 sub_1403cd120
 *   0x1412c8c30 sub_1411f1920
 *   0x1412c8c46 sub_1411f1a40
 *   0x1412c8c54 sub_1411f1b40
 *   0x1412c8c6d sub_141226fc0
 *   0x1412c8c76 sub_1411f1920
 *   0x1412c8c8e sub_1411f1a40
 *   0x1412c8c9f sub_1411f1b40
 *   0x1412c8cc6 sub_14126f2d0
 *   0x1412c8cd3 sub_1411f1920
 *   0x1412c8ce9 sub_1411f1a40
 *   0x1412c8cf9 sub_1411f1b40
 *   0x1412c8d1e sub_1412149f0
 *   0x1412c8d26 sub_1412147b0
 *   0x1412c8d2e sub_1412147b0
 *   0x1412c8d59 EC_POINT_new
 *   0x1412c8d6b sub_1411f1920
 *   0x1412c8d83 sub_1411f1a40
 *   0x1412c8d94 sub_1411f1b40
 *   0x1412c8da1 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412c8dac sub_141214820
 *   0x1412c8db8 sub_141214a80
 *   0x1412c8dca sub_141214a80
 *   0x1412c8dd8 sub_141214a80
 *   0x1412c8e10 BN_generate_dsa_nonce
 *   0x1412c8e1d sub_1411f1920
 *   0x1412c8e35 sub_1411f1a40
 *   0x1412c8e46 sub_1411f1b40
 *   0x1412c8e50 sub_141213f20
 *   0x1412c8e58 sub_141213f20
 *   0x1412c8e74 sub_14126f020
 *   0x1412c8e81 sub_1412260d0
 *   0x1412c8e8b sub_141213f20
 *   0x1412c8e9d sub_141279f10
 *   0x1412c8ead sub_1404e7ad0
 *   0x1412c8ed9 EC_POINT_mul
 *   0x1412c8efe EC_POINT_get_affine_coordinates
 *   0x1412c8f19 sub_14127f970
 *   0x1412c8f25 sub_1404e7ad0
 *   0x1412c8f3e sub_141226ad0
 *   0x1412c8f47 sub_1411f1920
 *   0x1412c8f5f sub_1411f1a40
 *   0x1412c8f79 sub_141213f20
 *   0x1412c8f89 sub_141213f20
 *   0x1412c8f9e sub_1411f1920
 *   0x1412c8faa sub_1411f1920
 *   0x1412c8fc2 sub_1411f1a40
 *   0x1412c8fd1 sub_1411f1920
 *   0x1412c8fdd sub_1411f1920
 *   0x1412c8ff3 sub_1411f1920
 *   0x1412c900b sub_1411f1a40
 *   0x1412c901c sub_1411f1b40
 *   0x1412c9026 sub_1411f1920
 *   0x1412c903e sub_1411f1a40
 *   0x1412c904f sub_1411f1b40
 * structure: 21 ifs, 0 switches, 1 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc48f0 "crypto\\ec\\ecdsa_ossl.c"
 *   0x141fc4938 "ecdsa_sign_setup"
 * interface:
 *   signature: i32@rax ecdsa_sign_setup(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c8bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c8bd0_0) == 96, "");

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c8bd0 ecdsa_sign_setup (1168 bytes)
// likely: the result (heuristic)
int32_t ecdsa_sign_setup(struct s_1412c8bd0_0 *a1, struct s_14126efa0_0 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v11, v12, v14, v15, v16, v17, v19;
    int32_t v2;
    struct s_14028ea40_0 *v3;
    struct s_141214cb0_0 *v4;
    struct s_14126efa0_0 *v5;
    struct s_1404e7ad0_0 *v6;
    struct s_1404e7ad0_0 *v7;
    struct s_141213f20_0 *v8;
    struct s_141226110_1 *v9;
    struct s_141214820_0 *v10;
    void *v13;
    uint32_t v18;
    uint64_t local_58;

    v1 = a5;
    v2 = a6;
    __chkstk();
    if (a1 != NULL) {
        v3 = (struct s_14028ea40_0 *)sub_1402790a0(a1);
        if (v3 != NULL) {
            v4 = (struct s_141214cb0_0 *)sub_1403cd120(a1);
            if (v4 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 92, "ecdsa_sign_setup");
                sub_1411f1b40(16, 125, 0) /* likely */;
                return 0;
            }
            if ((uint32_t)sub_141226fc0(a1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 97, "ecdsa_sign_setup");
                sub_1411f1b40(16, 159, 0) /* likely */;
                return 0;
            }
            if (a2 != NULL) {
                v5 = a2;
            } else {
                v5 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0x58_64);
                if (v5 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", (uint32_t)((uint64_t)a2 + 103), "ecdsa_sign_setup");
                    sub_1411f1b40((uint32_t)((uint64_t)a2 + 16), 0xc0100, 0) /* likely */;
                    return 0;
                }
            }
            v6 = (struct s_1404e7ad0_0 *)sub_1412149f0();
            v7 = (struct s_1404e7ad0_0 *)sub_1412147b0();
            v8 = (struct s_141213f20_0 *)sub_1412147b0();
            local_58 = (uint64_t)v8;
            if (v6 == NULL || v7 == NULL || v8 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 112, "ecdsa_sign_setup");
                sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                v9 = NULL;
            } else {
                v9 = (struct s_141226110_1 *)EC_POINT_new(v3);
                if (v9 != NULL) {
                    v10 = (struct s_141214820_0 *)AK__WriteBytesMem__Bytes(v3);
                    v11 = sub_141214820(v10);
                    if ((uint32_t)sub_141214a80(v6, (uint32_t)v11) != 0) {
                        if ((uint32_t)sub_141214a80(v7, (uint32_t)v11) != 0) {
                            if ((uint32_t)sub_141214a80(v8, (uint32_t)v11) != 0) {
                                for (;;) {
                                    if (v1 == 0) {
                                        if ((uint32_t)sub_141279f10(v6, v10, 0, v5) == 0) {
                                            sub_1411f1920();
                                            v12 = 139;
                                            v13 = (void *)"ecdsa_sign_setup";
                                            goto L_b22;
                                        }
                                    } else if ((uint32_t)BN_generate_dsa_nonce(v6, v10, v4, v1, (int64_t)v2, v5) == 0) {
                                        sub_1411f1920();
                                        v12 = 134;
                                        v13 = (void *)"ecdsa_sign_setup";
                                        goto L_b22;
                                    }
                                    if ((uint32_t)sub_1404e7ad0(v6) != 0) continue;
                                    if ((uint32_t)EC_POINT_mul(v3, v9, v6, 0, 0, v5) == 0) {
                                        sub_1411f1920();
                                        v14 = 147;
                                    } else {
                                        if ((uint32_t)EC_POINT_get_affine_coordinates(v3, v9, v8, 0, v5) /* likely */ != 0) {
                                            sub_14127f970(v7, v8, v10, v5, /*out rax*/ &v15);
                                            if ((uint32_t)v15 == 0) {
                                                sub_1411f1920();
                                                v16 = 157;
                                            } else {
                                                if ((uint32_t)sub_1404e7ad0(v7) != 0) continue;
                                                sub_141226ad0(v3, v6, v6, v5, /*out rax*/ &v17);
                                                if ((uint32_t)v17 != 0) {
                                                    sub_141213f20(*(uint64_u *)a4);
                                                    sub_141213f20(*(uint64_u *)a3);
                                                    *(ptr_u *)a4 = v7;
                                                    *(ptr_u *)a3 = v6;
                                                    v18 = 1;
                                                    goto L_b26;
                                                }
                                                sub_1411f1920();
                                                v16 = 164;
                                            }
                                            sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", v16, "ecdsa_sign_setup");
                                            v19 = 0x80003;
                                            break;
                                        }
                                        sub_1411f1920();
                                        v14 = 152;
                                    }
                                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", v14, "ecdsa_sign_setup");
                                    v19 = 0x80010;
                                    break;
                                }
                            L_b23:
                                sub_1411f1b40(16, v19, 0) /* likely */;
                                goto L_b24;
                            L_b22:
                                sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", v12, v13);
                                v19 = 158;
                                goto L_b23;
                            }
                        }
                    }
                L_b24:;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 116, "ecdsa_sign_setup");
                    sub_1411f1b40(16, 0x80010, 0) /* likely */;
                }
            }
            sub_141213f20(v6);
            sub_141213f20(v7);
            v18 = 0;
        L_b26:
            if (v5 != a2) {
                sub_14126f020(v5);
            }
            sub_1412260d0(v9);
            sub_141213f20(v8);
            return v18;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 88, "ecdsa_sign_setup");
    sub_1411f1b40(16, 0xc0102, 0) /* likely */;
    return 0;
}
