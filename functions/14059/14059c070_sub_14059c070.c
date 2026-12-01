/* sub_14059c070 @ 0x14059c070
 * 1707 bytes, 78 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059c0f5 sub_140396550
 *   0x14059c11f sub_1403ad960
 *   0x14059c148 sub_140396550
 *   0x14059c15f sub_140324820
 *   0x14059c184 sub_1403ad960
 *   0x14059c1ad sub_140396550
 *   0x14059c1c4 sub_140324820
 *   0x14059c1e1 sub_1403ad960
 *   0x14059c20a sub_140396550
 *   0x14059c221 sub_140324820
 *   0x14059c263 sub_1403ad960
 *   0x14059c29e sub_140396550
 *   0x14059c2b3 sub_140324820
 *   0x14059c33b sub_140324c10
 *   0x14059c35e memcpy (import)
 *   0x14059c36d sub_1403ad960
 *   0x14059c3a0 sub_140396550
 *   0x14059c3b7 sub_140324820
 *   0x14059c40b sub_140324c10
 *   0x14059c42c memcpy (import)
 *   0x14059c43a sub_1403ad960
 *   0x14059c465 sub_140396550
 *   0x14059c47c sub_140324820
 *   0x14059c494 sub_1403ad960
 *   0x14059c4eb sub_140324c10
 *   0x14059c50c memcpy (import)
 *   0x14059c51a sub_1403ad960
 *   0x14059c55a sub_140396550
 *   0x14059c56f sub_140324820
 *   0x14059c585 sub_140324820
 *   0x14059c5ff sub_140324c10
 *   0x14059c620 memcpy (import)
 *   0x14059c631 sub_1403ad960
 *   0x14059c65c sub_140396550
 *   0x14059c673 sub_140324820
 *   0x14059c695 sub_1402d7bd0
 *   0x14059c6b4 sub_140324c10
 * structure: 37 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c02c00 u"FCompositeTexture2DUtil: Source texture missing for region [..."
 *   0x141c02ca0 u"FCompositeTexture2DUtil: Source texture format mismatch [%s]..."
 *   0x141c02d40 u"FCompositeTexture2DUtil: Source texture SRGB mismatch [%s] -..."
 *   0x141c02de0 u"FCompositeTexture2DUtil: Source texture RGBE mismatch [%s] -..."
 *   0x141c02e80 u"FCompositeTexture2DUtil: Source texture size is larger than ..."
 *   0x141c02f60 u"FCompositeTexture2DUtil: Source texture size mismatch [%s] (..."
 *   0x141c03030 u"FCompositeTexture2DUtil: Source texture number Mips mismatch..."
 *   0x141c030f0 u"FCompositeTexture2DUtil: Source region outside texture area ..."
 *   0x141c03190 u"FCompositeTexture2DUtil: Source texture is not fully streame..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2078 g_1422c2078 read 4
 * interface:
 *   signature: i64@rax sub_14059c070(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059c070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c070_1) == 16, "");

struct s_14059c070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c070_0) == 12, "");

struct s_14059c070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[136];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[104];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
    uint8_t _pad_0x201[3];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[35];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c070_32) == 556, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14059c070 sub_14059c070 (1707 bytes)
// likely: the result (heuristic)
uint64_t sub_14059c070(struct s_14059c070_0 *a1, struct s_14059c070_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v11, v13, v14, v17, v21, v23, v25, v27, v28, v35, v37, v38, v46, v47, v49, v51;
    uint32_t v2, v16, v18, v19, v20, v24, v29, v30, v32, v33, v34, v48;
    struct s_14059c070_32 *v3, *v8, *v31;
    int32_t v4, v5, v15, v22, v26, v36, v39, v40, v41, v42, v43, v44, v45, v50, v52;
    void *v7;
    bool v9, v10;
    uint8_t v12;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if ((int32_t)a1->f0x8_32 < 1) {
        return (uint64_t)a1;
    }
    local_a8 = 0;
    v1 = 0;
    v2 = 0;
    v3 = NULL;
    v4 = a3;
    v5 = a4;
    do {
        v6 = a1->f0x0_64 + v1;
        v7 = (void *)(v6 + 24);
        v8 = *(ptr_u *)v7;
        v9 = v8 != NULL;
        if (v9) {
            v10 = v3 == NULL;
            if (!v10) {
                if (v8->f0x200_8 != v3->f0x200_8) {
                    sub_1403ad960(v8, &local_a0, 0);
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source texture format mismatch [%s] - skipping...", *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_98 = 0;
                    v11 = local_a0;
                    if (v11 != 0) {
                        sub_140324820(v11) /* likely */;
                        local_a0 = 0;
                    }
                    goto continue_b76;
                }
                v12 = v3->f0x60_32 ^ v8->f0x60_32;
                if ((v12 & 1) != 0) {
                    sub_1403ad960(v8, &local_90, 0);
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source texture SRGB mismatch [%s] - skipping...", *(uint32_u *)local_88 != 0 ? local_90 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_88 = 0;
                    v13 = local_90;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        local_90 = 0;
                    }
                    goto continue_b76;
                }
                if ((v12 & 2) != 0) {
                    sub_1403ad960(v8, &local_80, 0);
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source texture RGBE mismatch [%s] - skipping...", *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_78 = 0;
                    v14 = local_80;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                        local_80 = 0;
                    }
                    goto continue_b76;
                }
            }
            if (v4 >= 1) {
                if (v5 >= 1) {
                    v15 = v8->f0x1f0_32;
                    if (v15 > v4 || (int32_t)v8->f0x1f4_32 > v5) {
                        v16 = v8->f0x1f4_32;
                        sub_1403ad960(v8, &local_70, 0);
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source texture size is larger than destination [%s] (%d,%d) > (%d,%d) - skipping...", *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0, v15, v16, v4, v5) /* likely */;
                        *(uint64_u *)local_68 = 0;
                        v17 = local_70;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                            local_70 = 0;
                        }
                        goto continue_b76;
                    }
                }
            }
            if (!v10) {
                if (v4 <= 0 && v5 <= 0) {
                    if (v8->f0x1f0_32 == v3->f0x1f0_32) {
                        if (v8->f0x1f4_32 == v3->f0x1f4_32) {
                            v18 = v3->f0x158_32;
                            v19 = v8->f0x158_32;
                            if (v19 != v18) {
                                if (v9) {
                                    sub_1403ad960(v8, &local_e8, 0);
                                    v20 = *(uint32_u *)local_e0;
                                } else {
                                    local_e8 = (uint64_t)v8;
                                    *(uint32_u *)local_e0 = 5;
                                    *(uint32_u *)&local_e0[4] = 5;
                                    v21 = sub_140324c10(v8, 10, 8) /* likely */;
                                    local_e8 = v21;
                                    v22 = *(uint32_u *)local_e0;
                                    if (v22 == 0) {
                                        v20 = v22;
                                    } else {
                                        memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                                        v20 = *(uint32_u *)local_e0;
                                    }
                                }
                                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source texture number Mips mismatch [%s] %d not %d - skipping...", v20 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v19, v18) /* likely */;
                                *(uint64_u *)local_e0 = 0;
                                v23 = local_e8;
                                if (v23 != 0) {
                                    sub_140324820(v23) /* likely */;
                                    local_e8 = 0;
                                }
                                goto continue_b76;
                            }
                            if ((int32_t)(*(uint32_u *)(v6 + 8) + *(uint32_u *)v6) <= (int32_t)v3->f0x1f0_32 && (int32_t)(*(uint32_u *)(v6 + 12) + *(uint32_u *)(v6 + 4)) <= (int32_t)v3->f0x1f4_32) {
                                a2 = (struct s_14059c070_1 *)shadow_1;
                                goto L_b60;
                            }
                            if (v9) {
                                sub_1403ad960(v8, &local_d8, 0);
                                v24 = *(uint32_u *)local_d0;
                            } else {
                                local_d8 = 0;
                                *(uint32_u *)local_d0 = 5;
                                *(uint32_u *)&local_d0[4] = 5;
                                v25 = sub_140324c10(v8, 10, 8) /* likely */;
                                local_d8 = v25;
                                v26 = *(uint32_u *)local_d0;
                                if (v26 == 0) {
                                    v24 = v26;
                                } else {
                                    memcpy(v25, u"None", (int64_t)v26 << 1) /* likely */;
                                    v24 = *(uint32_u *)local_d0;
                                }
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source region outside texture area [%s] - skipping...", v24 != 0 ? local_d8 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_d0 = 0;
                            v27 = local_d8;
                            if (v27 != 0) {
                                sub_140324820(v27) /* likely */;
                                local_d8 = 0;
                            }
                            goto continue_b76;
                        }
                    }
                    sub_1403ad960(v3, &local_60, 0);
                    v28 = *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0;
                    v29 = v3->f0x1f4_32;
                    v30 = v3->f0x1f0_32;
                    v31 = *(ptr_u *)v7;
                    v32 = v31->f0x1f4_32;
                    v33 = v31->f0x1f0_32;
                    if (v31 != NULL) {
                        sub_1403ad960(v31, &local_c8, 0);
                        v34 = *(uint32_u *)local_c0;
                    } else {
                        local_c8 = (uint64_t)v31;
                        *(uint32_u *)local_c0 = 5;
                        *(uint32_u *)&local_c0[4] = 5;
                        v35 = sub_140324c10(v31, 10, 8) /* likely */;
                        local_c8 = v35;
                        v36 = *(uint32_u *)local_c0;
                        if (v36 == 0) {
                            v34 = v36;
                        } else {
                            memcpy(v35, u"None", (int64_t)v36 << 1) /* likely */;
                            v34 = *(uint32_u *)local_c0;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source texture size mismatch [%s] (%d,%d) not (%d,%d) from [%s] - skipping...", v34 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v33, v32, v30, v29, v28) /* likely */;
                    *(uint64_u *)local_c0 = 0;
                    v37 = local_c8;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                        local_c8 = 0;
                    }
                    *(uint64_u *)local_58 = 0;
                    v38 = local_60;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        local_60 = 0;
                    }
                    v4 = shadow_2;
                    v5 = shadow_3;
                    goto continue_b76;
                }
            }
        L_b60:
            if ((v8->f0x204_8 & 2) == 0 || (v39 = v8->f0x158_32 - v8->f0xec_32, v40 = *(uint32_u *)&g_1422c2078, v41 = (v39 <= v40 ? v39 : v40), (int32_t)v8->f0x228_32 >= (v41 < 2 ? 1 : v41))) {
                v42 = a2->f0x8_32;
                v43 = v42 + 1;
                a2->f0x8_32 = v43;
                v44 = a2->f0xc_32;
                if (v43 > v44) {
                    v45 = (uint32_t)sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 32);
                    a2->f0xc_32 = v45;
                    v46 = a2->f0x0_64;
                    if (v46 != 0 || v45 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v46, (uint32_t)(v45 << 5), 8) /* likely */;
                    }
                }
                v47 = ((int64_t)v42 << 5) + a2->f0x0_64;
                *(uint128_u *)v47 = *(uint128_u *)v6;
                *(uint128_u *)(v47 + 16) = *(uint128_u *)(v6 + 16);
                if (v3 == NULL) {
                    v3 = *(ptr_u *)v7;
                }
            } else {
                if (v9) {
                    sub_1403ad960(v8, &local_b8, 0);
                    v48 = *(uint32_u *)local_b0;
                } else {
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = 5;
                    *(uint32_u *)&local_b0[4] = 5;
                    v49 = sub_140324c10(0, 10, 8) /* likely */;
                    local_b8 = v49;
                    v50 = *(uint32_u *)local_b0;
                    if (v50 == 0) {
                        v48 = v50;
                    } else {
                        memcpy(v49, u"None", (int64_t)v50 << 1) /* likely */;
                        v48 = *(uint32_u *)local_b0;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source texture is not fully streamed in [%s] - skipping...", v48 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_b0 = 0;
                v51 = local_b8;
                if (v51 != 0) {
                    sub_140324820(v51) /* likely */;
                    local_b8 = 0;
                }
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FCompositeTexture2DUtil: Source texture missing for region [%d] - skipping...", v2) /* likely */;
        }
    continue_b76:
        v52 = v2 + 1;
        v1 = local_a8 + 32;
        local_a8 = v1;
        a1 = (struct s_14059c070_0 *)shadow_0;
        v2 = v52;
        a2 = (struct s_14059c070_1 *)shadow_1;
    } while ((int32_t)v2 < (int32_t)a1->f0x8_32);
    return (uint64_t)a1;
}
