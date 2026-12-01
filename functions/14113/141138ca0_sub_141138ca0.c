/* sub_141138ca0 @ 0x141138ca0
 * 2391 bytes, 85 blocks, 565 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411391f0 sub_141123260
 *   0x141139220 (indirect)
 *   0x141139222 sub_141123240
 *   0x14113922e sub_141123260
 *   0x141139260 (indirect)
 *   0x141139262 sub_141123240
 *   0x14113926e sub_141123260
 *   0x1411392a0 (indirect)
 *   0x1411392a2 sub_141123240
 *   0x1411392ae sub_141123260
 *   0x1411392e0 (indirect)
 *   0x1411392e2 sub_141123240
 *   0x1411392ee sub_141123260
 *   0x141139320 (indirect)
 *   0x141139322 sub_141123240
 *   0x1411394cf sub_141123260
 *   0x141139500 sub_141123260
 *   0x14113952b (indirect)
 *   0x14113952d sub_141123240
 *   0x141139539 sub_141123260
 *   0x141139560 (indirect)
 *   0x141139562 sub_141123240
 *   0x141139571 sub_141123260
 *   0x141139599 sub_141123260
 *   0x1411395c0 (indirect)
 *   0x1411395c2 sub_141123240
 *   0x1411395d7 __security_check_cookie
 * structure: 52 ifs, 0 switches, 8 loops, 17 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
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
 *   0x141f483b8 "OODLE ERROR : corruption : lrl >= 0\n"
 *   0x141f483e0 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141138ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141138ca0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint64_t f0x1_64;
            uint64_t f0x9_64;
            uint64_t f0x11_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138ca0_1) == 25, "");

// 0x141138ca0 sub_141138ca0 (2391 bytes)
// likely: the result (heuristic)
int8_t sub_141138ca0(void *a1, struct s_141138ca0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v7, v8, v9, v10, v11, v14, v18, v19, v22, v24, v26, v30, v33, v37, v43, v46,
        v47, v49, v52, v55, v59, v63, v66, v72, v74, v77, v79, v83, v84, v85, v86, v87, v88, v89;
    void *v3, *v5, *v12, *v13, *v15, *v28, *v31, *v36, *v40, *v44, *v48, *v61, *v64, *v65, *v69, *v73,
        *v78, *v80, *v81;
    int64_t v6, v16, v17, v27, v32, v35, v45, v53, v56, v58, v60;
    uint8_t v20, v34, v50, v76, v82;
    uint32_t v21, v23, v41, v51, v54, v70;
    bool v25, v57, v75;
    uint128_t v29, v39, v62, v68;
    int32_t v38, v67;
    struct s_141138ca0_1 *v42, *v71;
    uint8_t local_168[96];
    uint8_t local_108[208];

    v1 = (uint64_t)local_108 & 0xffffffffffffffc0;
    v2 = v1 + 192;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(uint64_u *)(a1 + 40);
    v5 = *(ptr_u *)(a1 + 64);
    v6 = *(uint64_u *)(a1 + 456);
    v7 = v1 + 24;
    *(ptr_u *)v7 = v3 + (*(uint64_u *)(a1 + 32) << 2);
    v8 = v1 + 8;
    *(uint64_u *)v8 = a3;
    v9 = v1 + 16;
    *(uint64_u *)v9 = a4;
    *(ptr_u *)v1 = v5;
    v10 = v1 + 96;
    *(uint64_u *)v10 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v10 + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 112) = 0xfffffff8;
    v11 = v1 + 128;
    *(uint64_u *)v11 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)-a3 & 7) << 3) + 320);
    *(uint32_u *)(v1 + 116) = 0xfffffff8;
    *(uint32_u *)(v1 + 120) = 0xfffffff8;
    *(uint64_u *)(v1 + 136) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(1 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 144) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 152) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 160) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 168) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 176) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - a3) & 7) << 3) + 320);
    v12 = *(ptr_u *)(a1 + 56);
    *(uint64_u *)(v1 + 184) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 7) << 3) + 320);
    v13 = (void *)(v4 + (*(uint64_u *)(a1 + 48) << 2));
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v8 = a3;
    }
    v14 = v11 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v15 = *(ptr_u *)v14;
    v16 = v6 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v17 = v16 < 1 ? 0 : v16;
    if (v6 <= v17) {
        v18 = 0xfffffffffffffff8;
    } else {
        v19 = 0xfffffffffffffff8;
        for (;;) {
            v20 = *(uint8_t *)v15;
            *(ptr_u *)v14 = v15 + 1;
            v21 = (uint32_t)v20 & 7;
            v22 = (uint64_t)v20 >> 5;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v6 = v6 - 1;
            v23 = (uint32_t)v20 & 0x18;
            if (v23 != 0) {
                v24 = (uint64_t)v23 >> 3;
                v25 = v24 == 3;
                v26 = v25 ? (uint64_t)*(uint32_u *)v4 : v24;
                v27 = v26 - 1;
                if (v27 < 0) goto L_b39;
                v28 = *(ptr_u *)v1;
                a2->f0x0_8 = *(uint8_t *)v28 + *(uint8_t *)((void *)a2 + v19);
                v29 = *(uint64_u *)v12;
                *(ptr_u *)v1 = v28 + 1;
                v30 = (uint64_t)&a2->f0x1_64 + v19;
                a2->f0x1_64 = v_add8x16((uint128_t)*(uint64_u *)v30, v29);
                if (v27 < 9) {
                    v31 = (void *)a2 + 1;
                } else {
                    a2->f0x9_64 = v_add8x16((uint128_t)*(uint64_u *)(v30 + 8), (uint128_t)*(uint64_u *)(v12 + 8));
                    if (v27 < 17) {
                        v31 = (void *)a2 + 1;
                    } else {
                        a2->f0x11_64 = v_add8x16((uint128_t)*(uint64_u *)(v30 + 16), (uint128_t)*(uint64_u *)(v12 + 16));
                        if (v27 < 24) {
                            v31 = (void *)a2 + 1;
                        } else {
                            v32 = *(uint64_u *)v8 - (uint64_t)&a2->f0x1_64;
                            if (v32 < v27) {
                                sub_141123260();
                                v33 = *(uint64_u *)&g_142398538;
                                if (v33 == 0) goto L_b82;
                                ((fn_t)v33)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                                sub_141123240();
                                v34 = 0;
                                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                                return v34;
                            }
                            v35 = v6 - ((v32 - v27) >> 6);
                            v31 = (void *)a2 + 25;
                            v27 = v26 - 25;
                            v36 = v12 + 24;
                            do {
                                v27 = v27 - 8;
                                v12 = v36 + 8;
                                *(uint64_u *)v31 = v_add8x16((uint128_t)*(uint64_u *)(v31 + v19), (uint128_t)*(uint64_u *)v36);
                                v31 = v31 + 8;
                                v36 = v12;
                            } while (v27 > 0);
                            v17 = v35 < 1 ? 0 : v35;
                        }
                    }
                }
                a2 = v31 + v27;
                v4 = v25 ? v4 + 4 : v4;
                v12 = v12 + v27;
            }
            v37 = v1 + (v22 << 2);
            v38 = *(uint32_u *)(v37 + 96);
            v39 = *(uint128_u *)(v37 + 80);
            *(uint128_u *)(v37 + 68) = *(uint128_u *)(v37 + 64);
            *(uint128_u *)(v37 + 84) = v39;
            *(uint32_u *)v10 = v38;
            v3 = v3 + (v22 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v38 < a5 - (uint64_t)a2) goto L_b45;
            v40 = (void *)a2 + v38;
            if (v21 != 7) {
                a2->f0x0_64 = *(uint64_u *)v40;
                a2 = (void *)a2 + ((uint64_t)v21 + 2);
                v14 = v11 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v15 = *(ptr_u *)v14;
            } else {
                if ((uint64_t)v13 <= v4) goto L_b43;
                v13 = v13 - 4;
                v41 = *(uint32_u *)v13 + 6;
                v42 = (void *)a2 + v41;
                a2->f0x0_64 = *(uint64_u *)v40;
                a2->f0x8_64 = *(uint64_u *)(v40 + 8);
                v14 = v11 + ((uint64_t)((uint32_t)(uint64_t)v42 & 7) << 3);
                v15 = *(ptr_u *)v14;
                if (v41 >= 17) {
                    if (*(uint64_u *)v9 - 8 - (uint64_t)a2 < v41) goto L_b41;
                    a2->f0x10_64 = *(uint64_u *)(v40 + 16);
                    v43 = (uint64_t)a2 + 24;
                    v44 = v40 + 24;
                    while (v43 < (uint64_t)v42) {
                        *(uint64_u *)v43 = *(uint64_u *)v44;
                        v43 = v43 + 8;
                        v44 = v44 + 8;
                    }
                    v45 = v6 - ((int64_t)(*(uint64_u *)v8 - (uint64_t)v42) >> 6);
                    v17 = v45 < 1 ? 0 : v45;
                }
                a2 = v42;
            }
            if (v6 <= v17) {
                v18 = v38;
                v5 = *(ptr_u *)v1;
                break;
            }
            v19 = v38;
        }
    }
    v46 = (uint32_t)(uint64_t)a2 & 7;
    v47 = v11 + (v46 << 3);
    v48 = *(ptr_u *)v47;
    if (v6 >= 1) {
        v49 = *(uint64_u *)v9;
        for (;;) {
            v50 = *(uint8_t *)v48;
            *(ptr_u *)v47 = v48 + 1;
            v51 = (uint32_t)v50 & 7;
            v52 = (uint64_t)v50 >> 5;
            v53 = *(uint64_u *)v8 - (uint64_t)a2;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v6 = v6 - 1;
            v54 = (uint32_t)v50 & 0x18;
            if (v54 == 0) {
                if (v53 < 0) {
                    sub_141123260();
                    v55 = *(uint64_u *)&g_142398538;
                    if (v55 == 0) goto L_b82;
                    ((fn_t)v55)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 725, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                    sub_141123240();
                    v34 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                    return v34;
                }
            } else {
                v56 = (uint64_t)v54 >> 3;
                v57 = v56 == 3;
                v58 = v57 ? (uint64_t)*(uint32_u *)v4 : (uint64_t)v56;
                if (v53 < v58) {
                    sub_141123260();
                    v59 = *(uint64_u *)&g_142398538;
                    if (v59 == 0) goto L_b82;
                    ((fn_t)v59)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v34 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                    return v34;
                }
                v60 = v58 - 1;
                if (v60 < 0) goto L_b39;
                v61 = *(ptr_u *)v1;
                a2->f0x0_8 = *(uint8_t *)v61 + *(uint8_t *)((void *)a2 + v18);
                v62 = *(uint64_u *)v12;
                *(ptr_u *)v1 = v61 + 1;
                v63 = (uint64_t)&a2->f0x1_64 + v18;
                a2->f0x1_64 = v_add8x16((uint128_t)*(uint64_u *)v63, v62);
                if (v60 < 9) {
                    v64 = (void *)a2 + 1;
                } else {
                    a2->f0x9_64 = v_add8x16((uint128_t)*(uint64_u *)(v63 + 8), (uint128_t)*(uint64_u *)(v12 + 8));
                    if (v60 < 17) {
                        v64 = (void *)a2 + 1;
                    } else {
                        a2->f0x11_64 = v_add8x16((uint128_t)*(uint64_u *)(v63 + 16), (uint128_t)*(uint64_u *)(v12 + 16));
                        if (v60 < 24) {
                            v64 = (void *)a2 + 1;
                        } else {
                            v64 = (void *)a2 + 25;
                            v60 = v58 - 25;
                            v65 = v12 + 24;
                            do {
                                v60 = v60 - 8;
                                v12 = v65 + 8;
                                *(uint64_u *)v64 = v_add8x16((uint128_t)*(uint64_u *)(v64 + v18), (uint128_t)*(uint64_u *)v65);
                                v64 = v64 + 8;
                                v65 = v12;
                            } while (v60 > 0);
                        }
                    }
                }
                a2 = v64 + v60;
                v4 = v57 ? v4 + 4 : v4;
                v12 = v12 + v60;
            }
            v66 = v1 + (v52 << 2);
            v67 = *(uint32_u *)(v66 + 96);
            v68 = *(uint128_u *)(v66 + 80);
            *(uint128_u *)(v66 + 68) = *(uint128_u *)(v66 + 64);
            *(uint128_u *)(v66 + 84) = v68;
            *(uint32_u *)v10 = v67;
            v3 = v3 + (v52 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v67 < a5 - (uint64_t)a2) goto L_b45;
            v69 = (void *)a2 + v67;
            if (v51 != 7) {
                a2->f0x0_64 = *(uint64_u *)v69;
                a2 = (void *)a2 + ((uint64_t)v51 + 2);
                v46 = (uint32_t)(uint64_t)a2 & 7;
                v47 = v11 + (v46 << 3);
                v48 = *(ptr_u *)v47;
            } else {
                if ((uint64_t)v13 <= v4) goto L_b43;
                v13 = v13 - 4;
                v70 = *(uint32_u *)v13 + 6;
                v71 = (void *)a2 + v70;
                a2->f0x0_64 = *(uint64_u *)v69;
                a2->f0x8_64 = *(uint64_u *)(v69 + 8);
                v46 = (uint32_t)(uint64_t)v71 & 7;
                v47 = v11 + (v46 << 3);
                v48 = *(ptr_u *)v47;
                if (v70 >= 17) {
                    if (v49 - 8 - (uint64_t)a2 < v70) goto L_b41;
                    v46 = *(uint64_u *)(v69 + 16);
                    a2->f0x10_64 = v46;
                    v72 = (uint64_t)a2 + 24;
                    v73 = v69 + 24;
                    while (v72 < (uint64_t)v71) {
                        v46 = *(uint64_u *)v73;
                        *(uint64_u *)v72 = v46;
                        v72 = v72 + 8;
                        v73 = v73 + 8;
                    }
                }
                a2 = v71;
            }
            if (v6 <= 0) {
                v18 = v67;
                v5 = *(ptr_u *)v1;
                break;
            }
            v18 = v67;
        }
    }
    v74 = *(uint64_u *)v9;
    if ((uint64_t)a2 >= v74) {
        v75 = (uint64_t)a2 == v74;
    } else {
        v76 = *(uint8_t *)((void *)a2 + v18) + *(uint8_t *)v5;
        a2->f0x0_8 = v76;
        v77 = v74 - (uint64_t)a2 - 1;
        if ((int64_t)v77 < 8) {
            v78 = (void *)a2 + 1;
            v46 = v76;
        } else {
            v79 = v77 >> 3;
            v46 = -v79;
            v78 = (void *)a2 + 1;
            for (;;) {
                v80 = v12 + 8;
                *(uint64_u *)v78 = v_add8x16((uint128_t)*(uint64_u *)(v78 + v18), (uint128_t)*(uint64_u *)v12);
                v78 = v78 + 8;
                if (v79 != 1) {
                    v12 = v80;
                    v79 = v79 - 1;
                } else {
                    v77 = v77 + (v46 << 3);
                    v12 = v80;
                    break;
                }
            }
        }
        if (v77 != 0) {
            v81 = v78;
            do {
                v82 = *(uint8_t *)(v81 + v18) + *(uint8_t *)(v12 - (uint64_t)v78 + (uint64_t)v81);
                *(uint8_t *)v81 = v82;
                v81 = v81 + 1;
                v77 = v77 - 1;
            } while (v77 != 0);
            v78 = v81;
            v46 = v82;
        }
        v75 = (uint64_t)v78 == v74;
    }
    if (v75) {
        if ((uint64_t)v3 == *(uint64_u *)v7) {
            if (v4 == (uint64_t)v13) {
                v34 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                return v34;
            }
            sub_141123260();
            v83 = *(uint64_u *)&g_142398538;
            if (v83 == 0) goto L_b82;
            v84 = 418;
            v85 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v83 = *(uint64_u *)&g_142398538;
            if (v83 == 0) goto L_b82;
            v84 = 417;
            v85 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v83 = *(uint64_u *)&g_142398538;
        if (v83 == 0) goto L_b82;
        v84 = 408;
        v85 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v83)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v84, v85) /* likely */;
    goto L_b82;
L_b39:
    sub_141123260();
    v86 = *(uint64_u *)&g_142398538;
    if (v86 != 0) {
        ((fn_t)v86)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 638, "OODLE ERROR : corruption : lrl >= 0\n") /* likely */;
        sub_141123240();
        v34 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v34;
    L_b41:
        sub_141123260();
        v87 = *(uint64_u *)&g_142398538;
        if (v87 == 0) goto L_b82;
        ((fn_t)v87)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v34 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v34;
    L_b43:
        sub_141123260();
        v88 = *(uint64_u *)&g_142398538;
        if (v88 == 0) goto L_b82;
        ((fn_t)v88)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v34 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v34;
    L_b45:
        sub_141123260();
        v89 = *(uint64_u *)&g_142398538;
        if (v89 != 0) {
            ((fn_t)v89)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v34 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
            return v34;
        }
    }
L_b82:
    sub_141123240();
    v34 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
    return v34;
}
