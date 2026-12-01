/* sub_141210b30 @ 0x141210b30
 * 1295 bytes, 68 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141210b47 __chkstk
 *   0x141210b71 sub_1411ec540
 *   0x141210bb3 sub_1411ec790
 *   0x141210c03 (indirect)
 *   0x141210c3e sub_1405eced0
 *   0x141210c75 sub_1411ec540
 *   0x141210c99 sub_1411ec790
 *   0x141210cbb sub_141211cd0
 *   0x141210cd8 sub_1403cd130
 *   0x141210ce3 sub_1403cd130
 *   0x141210cf6 sub_141235670
 *   0x141210d32 sub_1411ec540
 *   0x141210d47 sub_1412367f0
 *   0x141210d5e sub_141236b40
 *   0x141210d65 sub_1412367f0
 *   0x141210d7d sub_141211e70
 *   0x141210db0 (indirect)
 *   0x141210def sub_1411ec540
 *   0x141210e06 sub_1411ec790
 *   0x141210e2b sub_141211cd0
 *   0x141210e48 sub_1403cd130
 *   0x141210e53 sub_1403cd130
 *   0x141210e66 sub_141235670
 *   0x141210ea2 sub_1411ec540
 *   0x141210eb9 sub_1412367f0
 *   0x141210ed0 sub_141236b40
 *   0x141210ed9 sub_1412367f0
 *   0x141210ef9 sub_141211e70
 *   0x141210f1a sub_1411ec580
 *   0x141210f67 (indirect)
 *   0x141210f7b (indirect)
 *   0x141210f8d (indirect)
 *   0x141210fa5 (indirect)
 *   0x141210fb2 sub_1412367f0
 *   0x141210fba sub_1412367f0
 *   0x141210ff9 (indirect)
 *   0x141211005 sub_1412367f0
 *   0x14121100d sub_1412367f0
 * structure: 36 ifs, 0 switches, 4 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141210b30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141210b30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141210b30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_1411ec790_0 * */
            uint64_t f0x20_64; /* struct s_141210b30_32 * */
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[24];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[16];
            uint64_t f0x98_64; /* struct s_1411ec790_0 * */
            uint8_t _pad_0xa0[12];
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64; /* struct s_141210b30_33 * */
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210b30_0) == 224, "");

struct s_141210b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210b30_32) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141210b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210b30_33) == 220, "");

struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_141235c20_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141210b30 sub_141210b30 (1295 bytes)
// likely: the result (heuristic)
int32_t sub_141210b30(struct s_141210b30_0 *a1)
{
    uint8_t v1;
    int32_t v2, v16, v19, v25, v30, v33, v39, v50;
    uint32_t v3, v6, v7, v11, v13, v14, v15, v21, v24, v26, v29, v35, v38, v41, v43, v44, v46, v47, v48,
        v49;
    struct s_1411ec790_0 *v4;
    struct s_141210b30_33 *v5;
    uint64_t v8, v9, v12, v20, v23, v28, v34, v37, v40, v42, v45;
    struct s_1411ec790_0 *v10;
    struct s_1403cd130_0 *v17, *v18;
    struct s_141235c20_1 *v22;
    struct s_1411ec580_0 *v27;
    struct s_1403cd130_0 *v31, *v32;
    struct s_141235c20_1 *v36;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x20_64 + 20);
    if ((v1 & 4) == 0) {
        return 1;
    }
    if ((v1 & 8) == 0) {
        if (a1->f0xd8_64 != 0) {
            return 1;
        }
        v2 = 0;
    } else {
        v2 = (uint32_t)(sub_1411ec540(a1->f0x98_64) - 1);
    }
    local_a0 = v2;
    local_a4 = 0;
    if (v2 < 0) {
        return 1;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_1411ec790_0 *)a1->f0x98_64;
        a1->f0xac_32 = v3;
        local_b0 = 0;
        v5 = (struct s_141210b30_33 *)sub_1411ec790(v4, v3);
        a1->f0xb8_64 = (uint64_t)v5;
        a1->f0xc0_64 = 0;
        a1->f0xd0_64 = 0;
        v6 = v5->f0xd8_32 & 0x400;
        local_58 = (uint64_t)v5;
        if (v6 != 0) goto continue_b64;
        local_a8 = 0;
        v7 = 0;
        for (;;) {
            v8 = a1->f0x58_64;
            if (v8 == 0) {
                local_70 = 0;
                shadow_2 = 0;
                local_90 = 0;
                local_c0 = 0;
                local_98 = 0;
                v9 = sub_1405eced0(v5);
                v10 = (struct s_1411ec790_0 *)a1->f0x18_64;
                v11 = a1->f0xd4_32;
                local_68 = v9;
                local_60 = a1->f0xb8_64;
                shadow_1 = v11;
                local_b8 = (uint64_t)v10;
                shadow_0 = 0;
                local_88 = 0;
                local_c8 = 0;
                if ((int32_t)sub_1411ec540(v10) < 1) {
                    v12 = 0;
                    v13 = 0;
                } else {
                    v14 = 0;
                    v15 = v11;
                    v16 = 0;
                    v17 = NULL;
                    for (;;) {
                        v18 = (struct s_1403cd130_0 *)sub_1411ec790(v10, v14);
                        shadow_3 = v15;
                        v19 = (uint32_t)sub_141211cd0(a1, &local_88, &shadow_3, v18, local_60);
                        if (v19 < v16) {
                            v20 = local_c8;
                            v21 = shadow_0;
                        } else if (v19 == 0) {
                            v20 = local_c8;
                            v21 = shadow_0;
                        } else {
                            if (v19 == v16 && v17 != NULL) {
                                v22 = (struct s_141235c20_1 *)sub_1403cd130(v18);
                                v23 = sub_141235670(&local_80, &local_7c, sub_1403cd130(v17), v22);
                                v10 = (struct s_1411ec790_0 *)local_b8;
                                if ((uint32_t)v23 == 0) {
                                    v20 = local_c8;
                                    v21 = shadow_0;
                                    goto L_b24;
                                }
                                if ((int32_t)local_80 <= 0 && (int32_t)local_7c < 1) {
                                    v20 = local_c8;
                                    v21 = shadow_0;
                                    goto L_b24;
                                }
                            }
                            v20 = local_88;
                            v24 = shadow_3;
                            local_c8 = v20;
                            shadow_0 = v24;
                            v17 = v18;
                            v16 = v19;
                            v21 = v24;
                        }
                    L_b24:
                        v25 = v14 + 1;
                        if (v25 >= (int32_t)sub_1411ec540(v10)) break;
                        v14 = v25;
                        v15 = shadow_1;
                    }
                    if (v17 == NULL) {
                        v13 = shadow_2;
                    } else {
                        sub_1412367f0(0);
                        local_90 = (uint64_t)v17;
                        local_70 = v20;
                        shadow_0 = v16;
                        shadow_1 = v21;
                        sub_141236b40(v17);
                        sub_1412367f0(0);
                        sub_141211e70(a1, &local_98, &shadow_0, v17, v10);
                        v26 = shadow_0;
                        local_c0 = local_98;
                        shadow_2 = v26;
                        v13 = v26;
                    }
                    if (v16 > 447) goto L_b48;
                    v12 = local_90;
                }
                v27 = (struct s_1411ec580_0 *)((fn_t)a1->f0x80_64)(a1, local_68) /* likely */;
                local_b8 = (uint64_t)v27;
                if (v27 != NULL || v12 == 0) {
                    v28 = a1->f0xb8_64;
                    shadow_0 = 0;
                    local_88 = 0;
                    local_c8 = 0;
                    local_68 = v28;
                    if ((int32_t)sub_1411ec540(v27) < 1) {
                        sub_1411ec580(v27, sub_1412367f0);
                    } else {
                        v29 = 0;
                        v30 = v13;
                        v31 = NULL;
                        for (;;) {
                            v32 = (struct s_1403cd130_0 *)sub_1411ec790(v27, v29);
                            shadow_3 = shadow_1;
                            v33 = (uint32_t)sub_141211cd0(a1, &local_88, &shadow_3, v32, local_68);
                            if (v33 < v30) {
                                v34 = local_c8;
                                v35 = shadow_0;
                            } else if (v33 == 0) {
                                v34 = local_c8;
                                v35 = shadow_0;
                            } else {
                                if (v33 == v30 && v31 != NULL) {
                                    v36 = (struct s_141235c20_1 *)sub_1403cd130(v32);
                                    v37 = sub_141235670(&local_78, &local_74, sub_1403cd130(v31), v36);
                                    v27 = (struct s_1411ec580_0 *)local_b8;
                                    if ((uint32_t)v37 == 0) {
                                        v34 = local_c8;
                                        v35 = shadow_0;
                                        goto continue_b43;
                                    }
                                    if ((int32_t)local_78 <= 0 && (int32_t)local_74 < 1) {
                                        v34 = local_c8;
                                        v35 = shadow_0;
                                        goto continue_b43;
                                    }
                                }
                                v34 = local_88;
                                v38 = shadow_3;
                                local_c8 = v34;
                                shadow_0 = v38;
                                v30 = v33;
                                v31 = v32;
                                v35 = v38;
                            }
                        continue_b43:
                            v39 = v29 + 1;
                            if (v39 < (int32_t)sub_1411ec540(v27)) {
                                v29 = v39;
                            } else {
                                break;
                            }
                        }
                        if (v31 == NULL) {
                            v13 = shadow_2;
                            sub_1411ec580(v27, sub_1412367f0);
                        } else {
                            sub_1412367f0(local_90);
                            local_90 = (uint64_t)v31;
                            local_70 = v34;
                            shadow_0 = v30;
                            shadow_1 = v35;
                            sub_141236b40(v31);
                            sub_1412367f0(local_c0);
                            local_98 = 0;
                            sub_141211e70(a1, &local_98, &shadow_0, v31, v27);
                            v13 = shadow_0;
                            local_c0 = local_98;
                            sub_1411ec580(v27, sub_1412367f0);
                        }
                    }
                L_b48:
                    v12 = local_90;
                    if (v12 == 0) goto L_b61;
                }
                v40 = local_c0;
                v5 = (struct s_141210b30_33 *)local_58;
                v7 = local_a8;
                a1->f0xc0_64 = local_70;
                v41 = shadow_1;
                a1->f0xd0_32 = v13;
                a1->f0xd4_32 = v41;
                local_b0 = v12;
            } else {
                v42 = ((fn_t)v8)(a1, &local_b0, v5) /* likely */;
                local_c0 = 0;
                if ((uint32_t)v42 == 0) goto L_b61;
                v12 = local_b0;
                v40 = 0;
            }
            a1->f0xc8_64 = v12;
            v43 = (uint32_t)((fn_t)a1->f0x60_64)(a1, v12) /* likely */;
            if (v43 == 0) {
                v44 = v43;
                v45 = local_c0;
                break;
            }
            if (v40 != 0) {
                v46 = (uint32_t)((fn_t)a1->f0x60_64)(a1, v40) /* likely */;
                if (v46 == 0) {
                    v44 = v46;
                    v45 = local_c0;
                    break;
                }
                v47 = (uint32_t)((fn_t)a1->f0x68_64)(a1, v40, v5) /* likely */;
                if (v47 == 0) {
                    v44 = v47;
                    v45 = local_c0;
                    break;
                }
                if (v47 == 2) {
                    v44 = v47;
                    goto L_b56;
                }
            }
            v48 = (uint32_t)((fn_t)a1->f0x68_64)(a1, local_b0, v5) /* likely */;
            if (v48 == 0) {
                v44 = v48;
                v45 = local_c0;
                break;
            }
            v44 = v48;
        L_b56:
            sub_1412367f0(local_b0);
            sub_1412367f0(v40);
            v49 = a1->f0xd4_32;
            local_b0 = 0;
            if (v7 == v49) goto L_b61;
            local_a8 = v49;
            if (v49 == 0x807f) {
                v45 = 0;
                break;
            }
            v7 = v49;
        }
    L_b63:
        sub_1412367f0(local_b0);
        sub_1412367f0(v45);
        a1->f0xc8_64 = 0;
        if (v44 != 0) goto continue_b64;
        return 0;
    L_b61:
        a1->f0xb0_32 = 3;
        v44 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
        v45 = 0;
        goto L_b63;
    continue_b64:
        v50 = local_a4 + 1;
        local_a4 = v50;
        if (v50 > (int32_t)local_a0) {
            return 1;
        }
        v3 = v50;
    }
}
