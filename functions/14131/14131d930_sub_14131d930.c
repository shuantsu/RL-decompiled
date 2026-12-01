/* sub_14131d930 @ 0x14131d930
 * source (likely, from 2 reporter calls): providers\implementations\keymgmt\ec_kmgmt.c:739-740
 * 1165 bytes, 56 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131d940 __chkstk
 *   0x14131d95d sub_1402790a0
 *   0x14131d971 sub_14105bd40
 *   0x14131d981 sub_140278ce0
 *   0x14131d98e sub_14126f2d0
 *   0x14131d9a2 sub_14126f3c0
 *   0x14131d9b1 sub_141215d50
 *   0x14131d9c1 sub_14127a5f0
 *   0x14131d9cb sub_141215ec0
 *   0x14131d9e2 sub_141215d50
 *   0x14131d9f2 sub_1412257b0
 *   0x14131d9fc sub_141215ec0
 *   0x14131da13 sub_141215d50
 *   0x14131da23 sub_1412257b0
 *   0x14131da81 sub_141215ec0
 *   0x14131da98 sub_141215d50
 *   0x14131daa8 sub_1412270a0
 *   0x14131daba sub_141215ec0
 *   0x14131dad1 sub_141215d50
 *   0x14131daea sub_141216450
 *   0x14131db01 sub_141215d50
 *   0x14131db11 sub_1402d8d10
 *   0x14131db21 sub_141215ec0
 *   0x14131db37 sub_141216450
 *   0x14131db4e sub_141215d50
 *   0x14131db5e sub_1403cd130
 *   0x14131db69 sub_1402790a0
 *   0x14131db8c EC_POINT_point2oct
 *   0x14131dbbe sub_1411f30b0
 *   0x14131dbd1 sub_141224a90
 *   0x14131dbfe sub_141224b90
 *   0x14131dc12 sub_1412a2280
 *   0x14131dc2e sub_1412a2440
 *   0x14131dc4e sub_141224ce0
 *   0x14131dc6f sub_1412a2280
 *   0x14131dc87 sub_141224c40
 *   0x14131dca4 sub_1412a2280
 *   0x14131dcc1 sub_1412a2280
 *   0x14131dcdb sub_1412a2280
 *   0x14131dd15 ossl_ec_group_todata
 *   0x14131dd36 sub_14131e1b0
 *   0x14131dd47 sub_14131e410
 *   0x14131dd6f sub_1411e1720
 *   0x14131dd86 sub_1411e1720
 *   0x14131dd8e sub_14126efa0
 *   0x14131dd96 sub_14126f020
 * structure: 40 ifs, 0 switches, 0 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5921c "SHA256"
 *   0x141f7c860 "tpBasis"
 *   0x141f7c868 "ppBasis"
 *   0x141f7ff5c "SM3"
 *   0x141f80e84 "bits"
 *   0x141f81478 "encoded-pub-key"
 *   0x141f834a8 "decoded-from-explicit"
 *   0x141f8ad48 "security-bits"
 *   0x141f8ad58 "max-size"
 *   0x141f8ad98 "default-digest"
 *   0x141f8d448 "use-cofactor-flag"
 *   0x141f9c300 "k1"
 *   0x141f9c304 "k2"
 *   0x141f9c308 "k3"
 *   0x141ff21b8 "basis-type"
 *   0x141ff21c4 "tp"
 *   (1 more)
 * globals:
 *   0x141f9c35c g_141f9c35c arg
 * interface:
 *   signature: i32@rax sub_14131d930(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_14131d930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131d930_32) == 40, "");

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131d930 sub_14131d930 (1165 bytes)
// likely: the result (heuristic)
int32_t sub_14131d930(struct s_140278ce0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1402790a0_0 *v1;
    uint64_t v2, v8, v13, v15, v21, v26;
    struct s_14126efa0_0 *v3;
    struct s_141215ee0_0 *v4;
    int64_t v5;
    uint32_t v6, v11, v17, v22, v24;
    struct s_141215ee0_0 *v7;
    struct s_141215ee0_0 *v9;
    int32_t v10;
    struct s_141215ee0_0 *v12;
    struct s_141216450_0 *v14;
    struct s_141215ee0_0 *v16;
    struct s_14131d930_32 *v18;
    struct s_141272ed0_1 *v19;
    struct s_141272ed0_0 *v20;
    bool v23;
    void *v25;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_58 = 0;
    local_60 = 0;
    v1 = (struct s_1402790a0_0 *)sub_1402790a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14105bd40(a1);
    local_48 = v2;
    local_50 = sub_140278ce0(a1);
    v3 = (struct s_14126efa0_0 *)sub_14126f2d0(v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_14126f3c0(v3);
    v4 = (struct s_141215ee0_0 *)sub_141215d50(a2, "max-size");
    if (v4 != NULL) {
        v5 = sub_14127a5f0(a1);
        if ((uint32_t)sub_141215ec0(v4, (uint32_t)v5) == 0) {
            v6 = 0;
            goto L_b54;
        }
    }
    v7 = (struct s_141215ee0_0 *)sub_141215d50(a2, "bits");
    if (v7 != NULL) {
        v8 = sub_1412257b0(v1);
        if ((uint32_t)sub_141215ec0(v7, (uint32_t)v8) == 0) {
            v6 = 0;
            goto L_b54;
        }
    }
    v9 = (struct s_141215ee0_0 *)sub_141215d50(a2, "security-bits");
    if (v9 != NULL) {
        v10 = (uint32_t)sub_1412257b0(v1);
        if (v10 < 512) {
            if (v10 < 384) {
                if (v10 < 256) {
                    if (v10 < 224) {
                        if (v10 < 160) {
                            v11 = (v10 - (v10 >> 31)) >> 1;
                        } else {
                            v11 = 80;
                        }
                    } else {
                        v11 = 112;
                    }
                } else {
                    v11 = 128;
                }
            } else {
                v11 = 192;
            }
        } else {
            v11 = 256;
        }
        if ((uint32_t)sub_141215ec0(v9, v11) == 0) {
            v6 = 0;
            goto L_b54;
        }
    }
    v12 = (struct s_141215ee0_0 *)sub_141215d50(a2, "decoded-from-explicit");
    if (v12 != NULL) {
        v13 = sub_1412270a0(a1);
        if ((int32_t)v13 < 0) {
            v6 = 0;
            goto L_b54;
        }
        if ((uint32_t)sub_141215ec0(v12, (uint32_t)v13) == 0) {
            v6 = 0;
            goto L_b54;
        }
    }
    v14 = (struct s_141216450_0 *)sub_141215d50(a2, "default-digest");
    if (a3 != 0) {
        if (v14 == NULL) {
            v15 = 1;
        } else {
            v15 = sub_141216450(v14, "SM3");
        }
    } else {
        if (v14 != NULL) {
            if ((uint32_t)sub_141216450(v14, "SHA256") == 0) {
                v6 = 0;
                goto L_b54;
            }
        }
        v16 = (struct s_141215ee0_0 *)sub_141215d50(a2, "use-cofactor-flag");
        if (v16 == NULL) {
            v15 = 1;
        } else {
            v17 = ((uint32_t)sub_1402d8d10(a1) >> 12) & 1;
            v15 = sub_141215ec0(v16, v17);
        }
    }
    if ((uint32_t)v15 == 0) {
        v6 = 0;
    } else {
        v18 = (struct s_14131d930_32 *)sub_141215d50(a2, "encoded-pub-key");
        if (v18 != NULL) {
            v19 = (struct s_141272ed0_1 *)sub_1403cd130(a1);
            v20 = (struct s_141272ed0_0 *)sub_1402790a0(a1);
            v21 = EC_POINT_point2oct(v20, v19, 4, v18->f0x10_64, v18->f0x20_64, v3);
            v18->f0x20_64 = v21;
            if (v21 == 0) {
                v6 = 0;
                goto L_b54;
            }
        }
        shadow_0 = 0;
        shadow_3 = 0;
        local_68 = 0;
        if ((uint32_t)sub_1411f30b0(v1) == 407) {
            v22 = (uint32_t)sub_141224a90(v1);
            v23 = v22 != 682;
            if (v23) {
                if (v22 != 683) {
                    v24 = 0;
                    goto L_b48;
                }
                v25 = (void *)"ppBasis";
            } else {
                v25 = (void *)"tpBasis";
            }
            v26 = sub_141224b90(v1);
            if ((uint32_t)sub_1412a2280(0, a2, &g_141f9c35c, (uint32_t)v26) == 0) {
                v24 = 0;
            } else if ((uint32_t)sub_1412a2440(0, a2, "basis-type", v25) == 0) {
                v24 = 0;
            } else if (v23) {
                if ((uint32_t)sub_141224c40(v1, &shadow_0, &shadow_3, &local_68) == 0) {
                    v24 = 0;
                } else if ((uint32_t)sub_1412a2280(0, a2, "k1", shadow_0) == 0) {
                    v24 = 0;
                } else if ((uint32_t)sub_1412a2280(0, a2, "k2", shadow_3) == 0) {
                    v24 = 0;
                } else if ((uint32_t)sub_1412a2280(0, a2, "k3", local_68) == 0) {
                    v24 = 0;
                } else {
                    v24 = 1;
                }
            } else if ((uint32_t)sub_141224ce0(v1, &shadow_0) == 0) {
                v24 = 0;
            } else if ((uint32_t)sub_1412a2280(0, a2, "tp", shadow_0) != 0) {
                v24 = 1;
            } else {
                v24 = 0;
            }
        L_b48:
            if (v24 == 0) {
                v6 = 0;
                goto L_b54;
            }
        }
        if ((uint32_t)ossl_ec_group_todata(v1, 0, a2, local_48, local_50, v3, &local_60) == 0) {
            v6 = 0;
        } else if ((uint32_t)sub_14131e1b0(a1, 0, a2, 1, &local_58) == 0) {
            v6 = 0;
        } else if ((uint32_t)sub_14131e410(a1, 0, a2) == 0) {
            v6 = 0;
        } else {
            v6 = 1;
        }
    }
L_b54:
    sub_1411e1720();
    sub_1411e1720();
    sub_14126efa0(v3);
    sub_14126f020(v3);
    return v6;
}
