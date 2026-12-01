/* sub_141692cf0 @ 0x141692cf0
 * 1799 bytes, 108 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416930ac (indirect)
 *   0x141693137 (indirect)
 * structure: 56 ifs, 0 switches, 5 loops, 36 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x14205840f g_14205840f addr
 *   0x142058410 g_142058410 addr
 *   0x14205848e g_14205848e addr|arg
 *   0x142058490 g_142058490 addr
 *   0x1420584d0 g_1420584d0 addr|arg
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_141692cf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141692cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[192];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[296];
    uint64_t f0x250_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692cf0_0) == 600, "");

struct s_141692cf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692cf0_32) == 56, "");

// 0x141692cf0 sub_141692cf0 (1799 bytes)
// likely: that there is no result (heuristic)
void sub_141692cf0(struct s_141692cf0_0 *a1)
{
    void *v1, *v2, *v7, *v8, *v10, *v13, *v15, *v16, *v17, *v20, *v24, *v25;
    int32_t v3, v9, v11, v36;
    struct s_141692cf0_32 *v4;
    uint32_t v5, v12;
    uint64_t v6, v18;
    int64_t v14, v19, v21, v22, v23, v26;
    double v27;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = (void *)a1->f0x250_64;
    v2 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v3 = *(uint32_u *)&g_1423a8898;
    v4 = v2 + 40;
    v5 = 0;
    v6 = 0;
    v7 = v1 + 8;
    v8 = v1 + 88;
    v9 = 0;
    do {
        v10 = (void *)v4 - 4;
        v11 = (*(uint32_u *)v10 << 8) + v4->f0x0_32;
        if (v11 > 1806) {
            if (v11 > 3078) {
                if (v11 > 3598) {
                    if (v11 == 3855) {
                        v6 = (uint64_t)sub_141699a00;
                        goto L_b81;
                    }
                    if (v11 == 4104) {
                        v6 = (uint64_t)sub_14169a740;
                        goto L_b81;
                    }
                    if (v11 == 4112) {
                        v6 = (uint64_t)sub_14169a030;
                        goto L_b81;
                    }
                } else {
                    if (v11 == 3598) {
                        v6 = (uint64_t)sub_141698ed0;
                        goto L_b81;
                    }
                    if (v11 == 3084) {
                        v6 = (uint64_t)sub_141697f60;
                        goto L_b81;
                    }
                    if (v11 == 3341) {
                        v6 = (uint64_t)sub_141698890;
                        goto L_b81;
                    }
                    if (v11 == 3591) {
                        v6 = (uint64_t)sub_141699500;
                        goto L_b81;
                    }
                }
            } else {
                if (v11 == 3078) {
                    v6 = (uint64_t)sub_141698490;
                    goto L_b81;
                }
                if (v11 > 2313) {
                    if (v11 == 2565) {
                        v6 = (uint64_t)sub_141697650;
                        goto L_b81;
                    }
                    if (v11 == 2570) {
                        v6 = (uint64_t)sub_1416971c0;
                        goto L_b81;
                    }
                    if (v11 == 2827) {
                        v6 = (uint64_t)sub_1416979d0;
                        goto L_b81;
                    }
                } else {
                    if (v11 == 2313) {
                        v6 = (uint64_t)sub_14169da50;
                        goto L_b81;
                    }
                    if (v11 == 2052) {
                        v6 = (uint64_t)sub_14169d750;
                        goto L_b81;
                    }
                    if (v11 == 2056) {
                        v12 = a1->f0x5c_32;
                        if (v12 == 0) {
                            v6 = (uint64_t)sub_14169de40;
                            goto L_b81;
                        }
                        if (v12 == 1) {
                            v6 = (uint64_t)sub_14169e320;
                            v5 = 1;
                            goto L_b82;
                        }
                        if (v12 == 2) {
                            v6 = (uint64_t)sub_14169e750;
                            v5 = 2;
                            goto L_b82;
                        }
                        *(uint32_u *)(a1->f0x0_64 + 40) = 49;
                        VCALL(a1, 0)(a1, v2, &g_14205848e, &g_1420584d0) /* likely */;
                        v2 = (void *)__clobbered_rdx;
                        goto L_b82;
                    }
                    if (v11 == 2064) {
                        v6 = (uint64_t)sub_14169d1e0;
                        goto L_b81;
                    }
                }
            }
        } else {
            if (v11 == 1806) {
                v6 = (uint64_t)sub_14169c990;
                goto L_b81;
            }
            if (v11 > 1028) {
                if (v11 > 1539) {
                    if (v11 == 1542) {
                        v6 = (uint64_t)sub_14169c700;
                        goto L_b81;
                    }
                    if (v11 == 1548) {
                        v6 = (uint64_t)sub_14169c130;
                        goto L_b81;
                    }
                    if (v11 == 1799) {
                        v6 = (uint64_t)sub_14169ce40;
                        goto L_b81;
                    }
                } else {
                    if (v11 == 1539) {
                        v6 = (uint64_t)sub_14169c4f0;
                        goto L_b81;
                    }
                    if (v11 == 1032) {
                        v6 = (uint64_t)sub_14169b820;
                        goto L_b81;
                    }
                    if (v11 == 1285) {
                        v6 = (uint64_t)sub_14169bee0;
                        goto L_b81;
                    }
                    if (v11 == 1290) {
                        v6 = (uint64_t)sub_14169bb70;
                        goto L_b81;
                    }
                }
            } else {
                if (v11 == 1028) {
                    v6 = (uint64_t)sub_14169b650;
                    goto L_b81;
                }
                if (v11 > 516) {
                    if (v11 == 771) {
                        v6 = (uint64_t)sub_14169b120;
                        goto L_b81;
                    }
                    if (v11 == 774) {
                        v6 = (uint64_t)sub_14169b290;
                        goto L_b81;
                    }
                    if (v11 == 1026) {
                        v6 = (uint64_t)sub_14169b4a0;
                        goto L_b81;
                    }
                } else {
                    if (v11 == 516) {
                        v6 = (uint64_t)sub_14169af30;
                        goto L_b81;
                    }
                    if (v11 == 257) {
                        v6 = (uint64_t)sub_14169ad50;
                        goto L_b81;
                    }
                    if (v11 == 258) {
                        v6 = (uint64_t)sub_14169ad90;
                        goto L_b81;
                    }
                    if (v11 == 513) {
                        v6 = (uint64_t)sub_14169ae00;
                        goto L_b81;
                    }
                    if (v11 == 514) {
                        v6 = (uint64_t)sub_14169ae60;
                        goto L_b81;
                    }
                }
            }
        }
        *(uint32_u *)(a1->f0x0_64 + 40) = 7;
        *(uint32_u *)(a1->f0x0_64 + 44) = *(uint32_u *)v10;
        *(uint32_u *)(a1->f0x0_64 + 48) = v4->f0x0_32;
        VCALL(a1, 0)(a1, v2, &g_14205848e, &g_1420584d0) /* likely */;
        v2 = (void *)__clobbered_rdx;
        goto L_b82;
    L_b81:
        v5 = 0;
    L_b82:
        *(uint64_u *)v7 = v6;
        if (v4->f0xc_8 == 0) goto continue_b105;
        if (*(uint32_u *)v8 == v5) goto continue_b105;
        v2 = (void *)v4->f0x28_64;
        if (v2 == NULL) goto continue_b105;
        *(uint32_u *)v8 = v5;
        if (v5 == 0) {
            v13 = (void *)v4->f0x30_64;
            v14 = 0;
            do {
                v15 = v2 + (v14 << 1);
                v16 = v13 + (v14 << 2);
                *(uint32_u *)v16 = *(uint16_u *)v15;
                *(uint32_u *)(v16 + 4) = *(uint16_u *)(v15 + 2);
                v14 = v14 + 2;
            } while (v14 < 64);
        } else if (v5 == 1) {
            v17 = (void *)v4->f0x30_64;
            if (v3 >= 2) {
                v18 = (uint64_t)v17 + 252;
                if (((uint64_t)v17 > (uint64_t)&g_14205848e || v18 <= (uint64_t)&g_14205840f) && ((uint64_t)v17 > (uint64_t)v2 + 126 || v18 < (uint64_t)v2)) {
                    v2 = (void *)((uint64_t)v2 + 0xfffffffebdfa7bf0);
                    v19 = (uint64_t)&g_142058410;
                    do {
                        v20 = v2 + v19;
                        *(uint128_u *)v17 = v_ashr32x4(v_add32x4(v_mul32x4(v_zext16to32x4(*(uint64_u *)v20), v_sext16to32x4(*(uint64_u *)v19)), u128(0x80000000800, 0x80000000800)), 12);
                        v21 = v19 + 16;
                        *(uint128_u *)(v17 + 16) = v_ashr32x4(v_add32x4(v_mul32x4(v_zext16to32x4(*(uint64_u *)(v20 + 8)), v_sext16to32x4(*(uint64_u *)(v19 + 8))), u128(0x80000000800, 0x80000000800)), 12);
                        v19 = v21;
                        v17 = v17 + 32;
                    } while (v19 < (int64_t)&g_142058490);
                    goto continue_b105;
                }
            }
            v2 = (void *)((uint64_t)v2 + 0xfffffffebdfa7bf0);
            v22 = (uint64_t)&g_142058410;
            do {
                v23 = v22 + 2;
                *(uint32_u *)v17 = (int32_t)(*(uint16_u *)(v2 + v22) * (uint32_t)*(int16_u *)v22 + 2048) >> 12;
                v22 = v23;
                v17 = v17 + 4;
            } while (v22 < (int64_t)&g_142058490);
        } else if (v5 == 2) {
            v24 = v2 + 4;
            v25 = (void *)(v4->f0x30_64 + 8);
            v26 = (uint64_t)&g_142058490;
            do {
                v27 = *(double_u *)v26;
                v2 = v24 + 16;
                v26 = v26 + 8;
                v28 = v_sitof32to64x2((uint64_t)*(uint16_u *)(v24 - 4));
                *(uint32_u *)(v25 - 8) = v_fconvert64to32x2(insert128(v28, as_u64(as_f64((uint64_t)v28) * v27 * 0.125), 0, 64));
                v29 = v_sitof32to64x2((uint64_t)*(uint16_u *)(v24 - 2));
                *(uint32_u *)(v25 - 4) = v_fconvert64to32x2(insert128(v29, as_u64(as_f64((uint64_t)v29) * v27 * 1.387039845 * 0.125), 0, 64));
                v30 = v_sitof32to64x2((uint64_t)*(uint16_u *)v24);
                *(uint32_u *)v25 = v_fconvert64to32x2(insert128(v30, as_u64(as_f64((uint64_t)v30) * v27 * 1.306562965 * 0.125), 0, 64));
                v31 = v_sitof32to64x2((uint64_t)*(uint16_u *)(v24 + 2));
                *(uint32_u *)(v25 + 4) = v_fconvert64to32x2(insert128(v31, as_u64(as_f64((uint64_t)v31) * v27 * 1.175875602 * 0.125), 0, 64));
                v32 = v_sitof32to64x2((uint64_t)*(uint16_u *)(v24 + 4));
                *(uint32_u *)(v25 + 8) = v_fconvert64to32x2(insert128(v32, as_u64(as_f64((uint64_t)v32) * v27 * 0.125), 0, 64));
                v33 = v_sitof32to64x2((uint64_t)*(uint16_u *)(v24 + 6));
                *(uint32_u *)(v25 + 12) = v_fconvert64to32x2(insert128(v33, as_u64(as_f64((uint64_t)v33) * v27 * 0.785694958 * 0.125), 0, 64));
                v34 = v_sitof32to64x2((uint64_t)*(uint16_u *)(v24 + 8));
                *(uint32_u *)(v25 + 16) = v_fconvert64to32x2(insert128(v34, as_u64(as_f64((uint64_t)v34) * v27 * 0.5411961 * 0.125), 0, 64));
                v35 = v_sitof32to64x2((uint64_t)*(uint16_u *)(v24 + 10));
                *(uint32_u *)(v25 + 20) = v_fconvert64to32x2(insert128(v35, as_u64(as_f64((uint64_t)v35) * v27 * 0.275899379 * 0.125), 0, 64));
                v24 = v2;
                v25 = v25 + 32;
            } while (v26 < (int64_t)&g_1420584d0);
        } else {
            *(uint32_u *)(a1->f0x0_64 + 40) = 49;
            VCALL(a1, 0)(a1, v2, &g_14205848e, &g_1420584d0) /* likely */;
            v2 = (void *)__clobbered_rdx;
        }
    continue_b105:
        v36 = v9 + 1;
        v4 = (void *)v4 + 96;
        v7 = v7 + 8;
        v8 = v8 + 4;
        v9 = v36;
    } while (v9 < (int32_t)a1->f0x38_32);
    return;
}
