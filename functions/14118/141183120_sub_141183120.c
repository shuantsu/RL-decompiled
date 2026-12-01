/* sub_141183120 @ 0x141183120
 * 2181 bytes, 72 blocks, 508 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141183517 sub_141123260
 *   0x141183542 (indirect)
 *   0x141183544 sub_141123240
 *   0x141183550 sub_141123260
 *   0x141183580 (indirect)
 *   0x141183582 sub_141123240
 *   0x14118358e sub_141123260
 *   0x1411835c0 (indirect)
 *   0x1411835c2 sub_141123240
 *   0x1411835ce sub_141123260
 *   0x141183600 (indirect)
 *   0x141183602 sub_141123240
 *   0x1411838ab sub_141123260
 *   0x1411838e0 sub_141123260
 *   0x14118390b (indirect)
 *   0x14118390d sub_141123240
 *   0x141183920 sub_141123260
 *   0x141183947 sub_141123260
 *   0x14118396e (indirect)
 *   0x141183970 sub_141123240
 *   0x141183985 __security_check_cookie
 * structure: 44 ifs, 0 switches, 9 loops, 13 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f48138 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl..."
 *   0x141f48178 "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl"
 *   0x141f481c0 "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (win..."
 *   0x141f48210 "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n"
 *   0x141f48250 "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml..."
 *   0x141f48290 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n"
 *   0x141f482d0 "OODLE ERROR : corruption : to_ptr == chunk_end\n"
 *   0x141f48300 "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl"
 *   0x141f48340 "OODLE ERROR : corruption : offsets_ptr == offsets_end\n"
 *   0x141f48378 "OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n"
 * globals:
 *   0x141f4c7e0 g_141f4c7e0 read|addr|indexed 8
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141183120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141183120_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141183120_1) == 24, "");

// 0x141183120 sub_141183120 (2181 bytes)
// likely: the result (heuristic)
int8_t sub_141183120(void *a1, struct s_141183120_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v13, v16, v18, v19, v21, v23, v29, v35, v38, v40, v42, v43, v47,
        v48, v49, v56, v61, v65, v68, v71, v72, v73;
    void *v3, *v10, *v11, *v17, *v20, *v27, *v31, *v34, *v36, *v39, *v44, *v53, *v64, *v66, *v69;
    int64_t v5, v12, v14, v32, v59, v60, v62, v70;
    uint128_t v15, v51, v54;
    uint8_t v22, v30, v46, v50;
    uint32_t v24, v25, v28, v37, v52, v55, v58, v67;
    bool v26, v41, v57;
    struct s_141183120_1 *v33, *v45, *v63;
    uint8_t local_168[96];
    uint8_t local_108[208];

    v1 = (uint64_t)local_108 & 0xffffffffffffffc0;
    v2 = v1 + 192;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(uint64_u *)(a1 + 40);
    v5 = *(uint64_u *)(a1 + 456);
    v6 = v1 + 16;
    *(ptr_u *)v6 = v3 + (*(uint64_u *)(a1 + 32) << 2);
    v7 = v1 + 8;
    *(uint64_u *)v7 = a4;
    *(uint64_u *)v1 = a3;
    v8 = v1 + 96;
    *(uint64_u *)v8 = 0x706050403020100;
    *(uint64_u *)((void *)v8 + 8) = 0;
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    v9 = v1 + 128;
    *(uint64_u *)v9 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)-a3 & 7) << 3) + 320);
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
    *(uint64_u *)(v1 + 136) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(1 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 144) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 152) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 160) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 168) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 176) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - a3) & 7) << 3) + 320);
    v10 = *(ptr_u *)(a1 + 56);
    *(uint64_u *)(v1 + 184) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 7) << 3) + 320);
    v11 = (void *)(v4 + (*(uint64_u *)(a1 + 48) << 2));
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v1 = a3;
    }
    v12 = v5 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v13 = v9 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v14 = v12 < 1 ? 0 : v12;
    v15 = 0x706050403020100;
    v16 = 0xfffffffffffffff8;
    for (;;) {
        v17 = *(ptr_u *)v13;
        for (;;) {
            if (v5 <= v14) {
                v18 = (uint32_t)(uint64_t)a2 & 7;
                v19 = v9 + (v18 << 3);
                v20 = *(ptr_u *)v19;
                if (v5 >= 1) {
                    v21 = *(uint64_u *)v7;
                    for (;;) {
                        v22 = *(uint8_t *)v20;
                        *(ptr_u *)v19 = v20 + 1;
                        v23 = (uint64_t)v22 >> 5;
                        v24 = (uint32_t)v22 & 7;
                        v25 = (uint32_t)((uint64_t)v22 >> 3) & 3;
                        v5 = v5 - 1;
                        *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v15 >> 56) << 2) + 64) = *(uint32_u *)v3;
                        v26 = v25 == 3;
                        v27 = (void *)(v26 ? v4 + 4 : v4);
                        v28 = v26 ? *(uint32_u *)v4 : v25;
                        if ((int64_t)(*(uint64_u *)v1 - (uint64_t)a2) < (int64_t)(uint64_t)v28) {
                            sub_141123260();
                            v29 = *(uint64_u *)&g_142398538;
                            if (v29 == 0) goto L_b69;
                            ((fn_t)v29)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                            sub_141123240();
                            v30 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v30;
                        }
                        v31 = (void *)a2 + v16;
                        a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v31, (uint128_t)*(uint64_u *)v10);
                        if (v28 < 9) {
                            v32 = v28;
                        } else {
                            a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v31 + 8), (uint128_t)*(uint64_u *)(v10 + 8));
                            if (v28 < 17) {
                                v32 = v28;
                            } else {
                                a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v31 + 16), (uint128_t)*(uint64_u *)(v10 + 16));
                                if (v28 < 25) {
                                    v32 = v28;
                                } else {
                                    v33 = (void *)a2 + 24;
                                    v32 = (uint64_t)v28 - 24;
                                    v34 = v10 + 24;
                                    for (;;) {
                                        v32 = v32 - 8;
                                        v10 = v34 + 8;
                                        v33->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v33 + v16), (uint128_t)*(uint64_u *)v34);
                                        if (v32 > 0) {
                                            v33 = (void *)v33 + 8;
                                            v34 = v10;
                                        } else {
                                            a2 = (void *)v33 + 8;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        v35 = (uint64_t)a2 + v32;
                        v15 = pshufb(*(uint128_u *)v8, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v23 << 3)));
                        v10 = v10 + v32;
                        *(uint128_u *)v8 = v15;
                        v16 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v15 << 2) + 64);
                        v3 = v3 + (v23 == 7 ? (uint32_t)4 : 0);
                        if (v16 < a5 - v35) goto L_b28;
                        v36 = (void *)(v35 + v16);
                        if (v24 != 7) {
                            *(uint64_u *)v35 = *(uint64_u *)v36;
                            a2 = (struct s_141183120_1 *)(v35 + ((uint64_t)v24 + 2));
                            v18 = (uint32_t)(uint64_t)a2 & 7;
                            v19 = v9 + (v18 << 3);
                            v20 = *(ptr_u *)v19;
                        } else {
                            if ((uint64_t)v11 <= (uint64_t)v27) goto break_b26;
                            v11 = v11 - 4;
                            v37 = *(uint32_u *)v11 + 6;
                            a2 = (struct s_141183120_1 *)(v35 + v37);
                            *(uint64_u *)v35 = *(uint64_u *)v36;
                            *(uint64_u *)(v35 + 8) = *(uint64_u *)(v36 + 8);
                            v18 = (uint32_t)(uint64_t)a2 & 7;
                            v19 = v9 + (v18 << 3);
                            v20 = *(ptr_u *)v19;
                            if (v37 >= 17) {
                                if (v21 - 8 - v35 < v37) goto L_b24;
                                v18 = *(uint64_u *)(v36 + 16);
                                *(uint64_u *)(v35 + 16) = v18;
                                v38 = v35 + 24;
                                v39 = v36 + 24;
                                while (v38 < (uint64_t)a2) {
                                    v18 = *(uint64_u *)v39;
                                    *(uint64_u *)v38 = v18;
                                    v38 = v38 + 8;
                                    v39 = v39 + 8;
                                }
                            }
                        }
                        if (v5 > 0) {
                            v4 = (uint64_t)v27;
                        } else {
                            v4 = (uint64_t)v27;
                            break;
                        }
                    }
                }
                v40 = *(uint64_u *)v7;
                if ((uint64_t)a2 >= v40) {
                    v41 = (uint64_t)a2 == v40;
                } else {
                    v42 = v40 - (uint64_t)a2;
                    if ((int64_t)v42 >= 8) {
                        v43 = v42 >> 3;
                        v18 = -v43;
                        for (;;) {
                            v44 = v10 + 8;
                            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a2 + v16), (uint128_t)*(uint64_u *)v10);
                            if (v43 != 1) {
                                a2 = (void *)a2 + 8;
                                v10 = v44;
                                v43 = v43 - 1;
                            } else {
                                break;
                            }
                        }
                        v42 = v42 + (v18 << 3);
                        v10 = v44;
                        a2 = (void *)a2 + 8;
                        v40 = *(uint64_u *)v7;
                    }
                    if (v42 != 0) {
                        v45 = a2;
                        do {
                            v46 = *(uint8_t *)((void *)v45 + v16) + *(uint8_t *)(v10 - (uint64_t)a2 + (uint64_t)v45);
                            v45->f0x0_8 = v46;
                            v45 = (void *)v45 + 1;
                            v42 = v42 - 1;
                        } while (v42 != 0);
                        a2 = v45;
                        v18 = v46;
                    }
                    v41 = (uint64_t)a2 == v40;
                }
                if (v41) {
                    if ((uint64_t)v3 == *(uint64_u *)v6) {
                        if (v4 == (uint64_t)v11) {
                            v30 = 1;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v30;
                        }
                        sub_141123260();
                        v47 = *(uint64_u *)&g_142398538;
                        if (v47 == 0) goto L_b69;
                        v48 = 418;
                        v49 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
                    } else {
                        sub_141123260();
                        v47 = *(uint64_u *)&g_142398538;
                        if (v47 == 0) goto L_b69;
                        v48 = 417;
                        v49 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
                    }
                } else {
                    sub_141123260();
                    v47 = *(uint64_u *)&g_142398538;
                    if (v47 == 0) goto L_b69;
                    v48 = 408;
                    v49 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
                }
                ((fn_t)v47)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v48, v49) /* likely */;
                goto L_b69;
            }
            v50 = *(uint8_t *)v17;
            v51 = *(uint64_u *)v10;
            *(ptr_u *)v13 = v17 + 1;
            v52 = (uint32_t)v50 & 7;
            v53 = (void *)a2 + v16;
            v5 = v5 - 1;
            v54 = v_add8x16((uint128_t)*(uint64_u *)v53, v51);
            v55 = (uint32_t)((uint64_t)v50 >> 3) & 3;
            v56 = (uint64_t)v50 >> 5;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v15 >> 56) << 2) + 64) = *(uint32_u *)v3;
            v57 = v55 == 3;
            v58 = v57 ? *(uint32_u *)v4 : v55;
            a2->f0x0_64 = v54;
            v4 = v57 ? v4 + 4 : v4;
            if (v58 < 9) {
                v59 = v58;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v53 + 8), (uint128_t)*(uint64_u *)(v10 + 8));
                if (v58 < 17) {
                    v59 = v58;
                } else {
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v53 + 16), (uint128_t)*(uint64_u *)(v10 + 16));
                    if (v58 < 25) {
                        v59 = v58;
                    } else {
                        v60 = *(uint64_u *)v1 - (uint64_t)a2;
                        if (v60 < (int64_t)(uint64_t)v58) {
                            sub_141123260();
                            v61 = *(uint64_u *)&g_142398538;
                            if (v61 == 0) goto L_b69;
                            ((fn_t)v61)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                            sub_141123240();
                            v30 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v30;
                        }
                        v62 = v5 - ((int64_t)(v60 - (uint64_t)v58) >> 6);
                        v63 = (void *)a2 + 24;
                        v59 = (uint64_t)v58 - 24;
                        v64 = v10 + 24;
                        for (;;) {
                            v59 = v59 - 8;
                            v10 = v64 + 8;
                            v63->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v63 + v16), (uint128_t)*(uint64_u *)v64);
                            if (v59 > 0) {
                                v63 = (void *)v63 + 8;
                                v64 = v10;
                            } else {
                                a2 = (void *)v63 + 8;
                                v14 = v62 < 1 ? 0 : v62;
                                break;
                            }
                        }
                    }
                }
            }
            v65 = (uint64_t)a2 + v59;
            v15 = pshufb(*(uint128_u *)v8, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v56 << 3)));
            v10 = v10 + v59;
            *(uint128_u *)v8 = v15;
            v16 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v15 << 2) + 64);
            v3 = v3 + (v56 == 7 ? (uint32_t)4 : 0);
            if (v16 < a5 - v65) goto L_b28;
            v66 = (void *)(v65 + v16);
            if (v52 != 7) break;
            if ((uint64_t)v11 <= v4) goto break_b26;
            v11 = v11 - 4;
            v67 = *(uint32_u *)v11 + 6;
            a2 = (struct s_141183120_1 *)(v65 + v67);
            *(uint64_u *)v65 = *(uint64_u *)v66;
            *(uint64_u *)(v65 + 8) = *(uint64_u *)(v66 + 8);
            v13 = v9 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
            v17 = *(ptr_u *)v13;
            if (v67 < 17) continue;
            if (*(uint64_u *)v7 - 8 - v65 >= v67) {
                *(uint64_u *)(v65 + 16) = *(uint64_u *)(v66 + 16);
                v68 = v65 + 24;
                v69 = v66 + 24;
                while (v68 < (uint64_t)a2) {
                    *(uint64_u *)v68 = *(uint64_u *)v69;
                    v68 = v68 + 8;
                    v69 = v69 + 8;
                }
                v70 = v5 - ((int64_t)(*(uint64_u *)v1 - (uint64_t)a2) >> 6);
                v14 = v70 < 1 ? 0 : v70;
                continue;
            }
        L_b24:
            sub_141123260();
            v71 = *(uint64_u *)&g_142398538;
            if (v71 == 0) goto L_b69;
            ((fn_t)v71)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
            sub_141123240();
            v30 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
            return v30;
        }
        *(uint64_u *)v65 = *(uint64_u *)v66;
        a2 = (struct s_141183120_1 *)(v65 + ((uint64_t)v52 + 2));
        v13 = v9 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    }
break_b26:
    sub_141123260();
    v72 = *(uint64_u *)&g_142398538;
    if (v72 != 0) {
        ((fn_t)v72)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v30 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v30;
    L_b28:
        sub_141123260();
        v73 = *(uint64_u *)&g_142398538;
        if (v73 == 0) goto L_b69;
        ((fn_t)v73)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
        sub_141123240();
        v30 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v30;
    }
L_b69:
    sub_141123240();
    v30 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
    return v30;
}
