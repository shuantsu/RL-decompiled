/* sub_1412a8bc0 @ 0x1412a8bc0
 * source (likely, from 2 reporter calls): crypto\ec\eck_prn.c:216-220
 * contains code of (likely; no name: none is this function's alone): ECPKParameters_print (crypto\ec\eck_prn.c:216)
 * 1321 bytes, 55 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a8bd5 __chkstk
 *   0x1412a8c24 sub_1411f1920
 *   0x1412a8c3c sub_1411f1a40
 *   0x1412a8c4a sub_1411f1b40
 *   0x1412a8c52 sub_141214310
 *   0x1412a8c5a sub_141214310
 *   0x1412a8c62 sub_141214310
 *   0x1412a8c7e sub_1411e1820
 *   0x1412a8c86 sub_14126f020
 *   0x1412a8ca6 sub_14126f2b0
 *   0x1412a8cc5 sub_1402a8a30
 *   0x1412a8cdd sub_1411e2be0
 *   0x1412a8ced class_1420813d8::~class_1420813d8 (deleting)
 *   0x1412a8cfe sub_1411f2340
 *   0x1412a8d10 sub_1412082d0
 *   0x1412a8d27 sub_1412082d0
 *   0x1412a8d36 sub_141272400
 *   0x1412a8d52 sub_1411e2be0
 *   0x1412a8d6c sub_1412082d0
 *   0x1412a8d8a sub_1411f30b0
 *   0x1412a8da4 sub_1412147b0
 *   0x1412a8dba sub_1412147b0
 *   0x1412a8dcd sub_1412147b0
 *   0x1412a8df6 sub_141224b30
 *   0x1412a8e19 sub_14028ee20
 *   0x1412a8e45 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412a8e52 sub_1402790a0
 *   0x1412a8e66 sub_1411f1490
 *   0x1412a8e86 sub_141272dd0
 *   0x1412a8eb9 sub_1405eced0
 *   0x1412a8ec9 sub_1405e2a20
 *   0x1412a8ede sub_1411e2be0
 *   0x1412a8eee sub_1411f2340
 *   0x1412a8f00 sub_1412082d0
 *   0x1412a8f11 sub_141224a90
 *   0x1412a8f2b sub_1411e2be0
 *   0x1412a8f3a sub_1411f2340
 *   0x1412a8f4c sub_1412082d0
 *   0x1412a8f78 sub_1412a7570
 *   0x1412a8f9e sub_1412a7570
 *   0x1412a8fc7 sub_1412a7570
 *   0x1412a900c sub_1412a90f0
 *   0x1412a902f sub_1412a7570
 *   0x1412a905a sub_1412a7570
 *   0x1412a907e sub_1412a90f0
 * structure: 35 ifs, 0 switches, 0 loops, 14 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fbaab0 "crypto\\ec\\eck_prn.c"
 *   0x141fbaac8 "ASN1 OID: %s"
 *   0x141fbaad8 "NIST CURVE: %s\n"
 *   0x141fbaae8 "Field Type: %s\n"
 *   0x141fbaaf8 "Basis Type: %s\n"
 *   0x141fbab08 "Polynomial:"
 *   0x141fbab14 "Prime:"
 *   0x141fbab1c "A:   "
 *   0x141fbab24 "B:   "
 *   0x141fbab30 "Order: "
 *   0x141fbab38 "Cofactor: "
 *   0x141fbab44 "Seed:"
 *   0x141fbab50 "ECPKParameters_print"
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x14239ec80 g_14239ec80 read 8
 *   0x14239ec88 g_14239ec88 read 8
 *   0x14239ec90 g_14239ec90 read 8
 * interface:
 *   signature: i32@rax sub_1412a8bc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412147b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412a8bc0 sub_1412a8bc0 (1321 bytes)
// likely: the result (heuristic)
int32_t sub_1412a8bc0(struct s_1411e2be0_0 *a1, struct s_1402790a0_0 *a2, uint32_t a3)
{
    int64_t v1;
    struct s_14126f020_0 *v2;
    uint32_t v3, v5, v12, v22;
    struct s_141214310_0 *v4;
    struct s_1404e7ad0_0 *v6;
    struct s_1404e7ad0_0 *v7;
    struct s_1412147b0_16 *v8;
    struct s_1412147b0_16 *v9;
    uint64_t v10, v13, v16, v17, v18, v19, v23, v24, v25;
    struct s_141272ed0_1 *v11;
    void *v14, *v20;
    bool v15;
    struct s_1404e7ad0_0 *v21;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a3;
    local_68 = 0;
    shadow_3 = 0;
    local_58 = 0;
    local_48 = 0;
    local_60 = 0;
    if (a2 != NULL) {
        v2 = (struct s_14126f020_0 *)sub_14126f2b0();
        local_70 = (uint64_t)v2;
        if (v2 != NULL) {
            if ((uint32_t)sub_1402a8a30(a2) == 0) {
                v3 = (uint32_t)sub_1411f30b0(a2);
                shadow_1 = v3;
                v4 = (struct s_141214310_0 *)sub_1412147b0();
                local_78 = (uint64_t)v4;
                if (v4 == NULL) {
                    v5 = 0xc0100;
                    v6 = (struct s_1404e7ad0_0 *)local_68;
                    v7 = (struct s_1404e7ad0_0 *)shadow_3;
                } else {
                    v8 = (struct s_1412147b0_16 *)sub_1412147b0();
                    local_68 = (uint64_t)v8;
                    if (v8 == NULL) {
                        v5 = 0xc0100;
                        v6 = (struct s_1404e7ad0_0 *)local_68;
                        v7 = (struct s_1404e7ad0_0 *)shadow_3;
                    } else {
                        v9 = (struct s_1412147b0_16 *)sub_1412147b0();
                        shadow_3 = (uint64_t)v9;
                        if (v9 == NULL) {
                            v5 = 0xc0100;
                            v6 = (struct s_1404e7ad0_0 *)local_68;
                            v7 = (struct s_1404e7ad0_0 *)shadow_3;
                        } else {
                            v10 = local_68;
                            local_88 = (uint64_t)v2;
                            if ((uint32_t)sub_141224b30(a2, v4, v10, v9) /* likely */ != 0) {
                                v11 = (struct s_141272ed0_1 *)sub_14028ee20(a2);
                                if (v11 != NULL) {
                                    local_50 = AK__WriteBytesMem__Bytes(a2);
                                    local_40 = sub_1402790a0(a2);
                                    if (local_50 != 0) {
                                        v12 = (uint32_t)sub_1411f1490(a2);
                                        v13 = sub_141272dd0(a2, v11, v12, &local_58, local_70);
                                        local_60 = v13;
                                        if (v13 != 0) {
                                            v14 = (void *)sub_1405eced0(a2);
                                            v15 = v14 == NULL;
                                            if (!v15) {
                                                local_48 = sub_1405e2a20(a2);
                                            }
                                            if ((uint32_t)sub_1411e2be0(a1, v1, 128) == 0) {
                                                v5 = 0x80020;
                                            } else if ((int32_t)sub_1412082d0(a1, "Field Type: %s\n", sub_1411f2340(shadow_1)) /* likely */ < 1) {
                                                v5 = 0x80020;
                                            } else {
                                                if (v3 != 407) {
                                                    v16 = (uint64_t)"Prime:";
                                                } else {
                                                    v17 = sub_141224a90(a2);
                                                    if ((uint32_t)v17 == 0) {
                                                        v5 = 0x80020;
                                                        goto L_b26;
                                                    }
                                                    if ((uint32_t)sub_1411e2be0(a1, v1, 128) == 0) {
                                                        v5 = 0x80020;
                                                        goto L_b26;
                                                    }
                                                    if ((int32_t)sub_1412082d0(a1, "Basis Type: %s\n", sub_1411f2340((uint32_t)v17)) /* likely */ < 1) {
                                                        v5 = 0x80020;
                                                        goto L_b26;
                                                    }
                                                    v16 = (uint64_t)"Polynomial:";
                                                }
                                                if ((uint32_t)sub_1412a7570(a1, v16, local_78, 0, a3) != 0) {
                                                    v6 = (struct s_1404e7ad0_0 *)local_68;
                                                    v18 = sub_1412a7570(a1, "A:   ", v6, 0, a3);
                                                    v7 = (struct s_1404e7ad0_0 *)shadow_3;
                                                    if ((uint32_t)v18 == 0) {
                                                        v5 = 0x80020;
                                                        v4 = (struct s_141214310_0 *)local_78;
                                                        v2 = (struct s_14126f020_0 *)local_70;
                                                        goto L_b3;
                                                    }
                                                    if ((uint32_t)sub_1412a7570(a1, "B:   ", v7, 0, a3) == 0) {
                                                        v5 = 0x80020;
                                                        v4 = (struct s_141214310_0 *)local_78;
                                                        v2 = (struct s_14126f020_0 *)local_70;
                                                        goto L_b3;
                                                    }
                                                    if (v12 != 2) {
                                                        v19 = v12 == 4 ? *(uint64_u *)&g_14239ec88 : *(uint64_u *)&g_14239ec90;
                                                    } else {
                                                        v19 = *(uint64_u *)&g_14239ec80;
                                                    }
                                                    v20 = (void *)local_58;
                                                    if (v20 != NULL) {
                                                        if ((uint32_t)sub_1412a90f0(a1, v19, v20, local_60, a3) == 0) {
                                                            v5 = 0x80020;
                                                            v4 = (struct s_141214310_0 *)local_78;
                                                            v2 = (struct s_14126f020_0 *)local_70;
                                                            goto L_b3;
                                                        }
                                                    }
                                                    if ((uint32_t)sub_1412a7570(a1, "Order: ", local_50, 0, a3) == 0) {
                                                        v5 = 0x80020;
                                                        v4 = (struct s_141214310_0 *)local_78;
                                                        v2 = (struct s_14126f020_0 *)local_70;
                                                        goto L_b3;
                                                    }
                                                    v21 = (struct s_1404e7ad0_0 *)local_40;
                                                    if (v21 != NULL) {
                                                        if ((uint32_t)sub_1412a7570(a1, "Cofactor: ", v21, 0, a3) == 0) {
                                                            v5 = 0x80020;
                                                            v4 = (struct s_141214310_0 *)local_78;
                                                            v2 = (struct s_14126f020_0 *)local_70;
                                                            goto L_b3;
                                                        }
                                                    }
                                                    if (v15) {
                                                        v4 = (struct s_141214310_0 *)local_78;
                                                        v22 = 1;
                                                        v2 = (struct s_14126f020_0 *)local_70;
                                                        goto L_b4;
                                                    }
                                                    v23 = sub_1412a90f0(a1, "Seed:", v14, local_48, a3);
                                                    v4 = (struct s_141214310_0 *)local_78;
                                                    v2 = (struct s_14126f020_0 *)local_70;
                                                    if ((uint32_t)v23 == 0) {
                                                        v5 = 0x80020;
                                                        goto L_b3;
                                                    }
                                                    v22 = 1;
                                                    goto L_b4;
                                                }
                                                v5 = 0x80020;
                                            }
                                        } else {
                                            v5 = 0x80010;
                                        }
                                    L_b26:
                                        v4 = (struct s_141214310_0 *)local_78;
                                        v6 = (struct s_1404e7ad0_0 *)local_68;
                                        v7 = (struct s_1404e7ad0_0 *)shadow_3;
                                        v2 = (struct s_14126f020_0 *)local_70;
                                        goto L_b3;
                                    }
                                }
                                v5 = 0x80010;
                                v4 = (struct s_141214310_0 *)local_78;
                                v6 = (struct s_1404e7ad0_0 *)local_68;
                                v7 = (struct s_1404e7ad0_0 *)shadow_3;
                            } else {
                                v5 = 0x80010;
                                v6 = (struct s_1404e7ad0_0 *)local_68;
                                v7 = (struct s_1404e7ad0_0 *)shadow_3;
                            }
                        }
                    }
                }
            } else if ((uint32_t)sub_1411e2be0(a1, v1, 128) == 0) {
                v5 = 0x80020;
                v4 = NULL;
                v6 = NULL;
                v7 = NULL;
            } else {
                v24 = class_1420813d8__deleting_dtor(a2);
                if ((uint32_t)v24 == 0) {
                    v5 = 0x80020;
                    v4 = NULL;
                    v6 = NULL;
                    v7 = NULL;
                } else if ((int32_t)sub_1412082d0(a1, "ASN1 OID: %s", sub_1411f2340((uint32_t)v24)) /* likely */ < 1) {
                    v5 = 0x80020;
                    v4 = NULL;
                    v6 = NULL;
                    v7 = NULL;
                } else if ((int32_t)sub_1412082d0(a1, &g_141f4a3d8) /* likely */ < 1) {
                    v5 = 0x80020;
                    v4 = NULL;
                    v6 = NULL;
                    v7 = NULL;
                } else {
                    v25 = sub_141272400((uint32_t)v24);
                    if (v25 == 0) {
                        v4 = NULL;
                        v22 = 1;
                        v6 = NULL;
                        v7 = NULL;
                        goto L_b4;
                    }
                    if ((uint32_t)sub_1411e2be0(a1, v1, 128) == 0) {
                        v5 = 0x80020;
                        v4 = NULL;
                        v6 = NULL;
                        v7 = NULL;
                    } else {
                        if ((int32_t)sub_1412082d0(a1, "NIST CURVE: %s\n", v25) /* likely */ >= 1) {
                            v4 = NULL;
                            v22 = 1;
                            v6 = NULL;
                            v7 = NULL;
                            goto L_b4;
                        }
                        v5 = 0x80020;
                        v4 = NULL;
                        v6 = NULL;
                        v7 = NULL;
                    }
                }
            }
        } else {
            v5 = 0xc0100;
            v4 = NULL;
            v6 = NULL;
            v7 = NULL;
        }
    } else {
        v5 = 0xc0102;
        v2 = NULL;
        v4 = NULL;
        v6 = NULL;
        v7 = NULL;
    }
L_b3:
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\eck_prn.c", 216, "ECPKParameters_print");
    sub_1411f1b40(16, v5, 0) /* likely */;
    v22 = 0;
L_b4:
    sub_141214310(v4);
    sub_141214310(v6);
    sub_141214310(v7);
    sub_1411e1820(local_58, local_60, "crypto\\ec\\eck_prn.c", 220) /* likely */;
    sub_14126f020(v2);
    return v22;
}
