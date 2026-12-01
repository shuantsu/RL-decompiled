/* sub_1411839c0 @ 0x1411839c0
 * 2469 bytes, 85 blocks, 572 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141183f50 sub_141123260
 *   0x141183f80 (indirect)
 *   0x141183f82 sub_141123240
 *   0x141183f8e sub_141123260
 *   0x141183fc0 (indirect)
 *   0x141183fc2 sub_141123240
 *   0x141183fce sub_141123260
 *   0x141184000 (indirect)
 *   0x141184002 sub_141123240
 *   0x14118400e sub_141123260
 *   0x141184040 (indirect)
 *   0x141184042 sub_141123240
 *   0x14118404e sub_141123260
 *   0x141184080 (indirect)
 *   0x141184082 sub_141123240
 *   0x141184240 sub_141123260
 *   0x141184267 sub_141123260
 *   0x141184292 (indirect)
 *   0x141184294 sub_141123240
 *   0x1411842a5 sub_141123260
 *   0x1411842cc (indirect)
 *   0x1411842ce sub_141123240
 *   0x1411842e0 sub_141123260
 *   0x141184307 sub_141123260
 *   0x14118432e (indirect)
 *   0x141184330 sub_141123240
 *   0x141184345 __security_check_cookie
 * structure: 52 ifs, 0 switches, 8 loops, 17 gotos, 5 labels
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
 *   0x141f483b8 "OODLE ERROR : corruption : lrl >= 0\n"
 *   0x141f483e0 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n"
 * globals:
 *   0x141f4c7e0 g_141f4c7e0 read|addr|indexed 8
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1411839c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411839c0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411839c0_1) == 25, "");

// 0x1411839c0 sub_1411839c0 (2469 bytes)
// likely: the result (heuristic)
int8_t sub_1411839c0(void *a1, struct s_1411839c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v7, v9, v10, v11, v14, v19, v23, v24, v26, v30, v33, v40, v43, v44, v46,
        v50, v52, v56, v60, v66, v68, v71, v73, v77, v78, v79, v80, v81, v82, v83;
    void *v3, *v8, *v12, *v13, *v15, *v28, *v31, *v36, *v37, *v41, *v45, *v58, *v61, *v62, *v63, *v67,
        *v72, *v74, *v75;
    int64_t v5, v16, v17, v27, v32, v35, v42, v51, v53, v55, v57;
    uint128_t v18, v29, v59;
    uint8_t v20, v34, v47, v70, v76;
    uint32_t v21, v22, v38, v48, v49, v64;
    bool v25, v54, v69;
    struct s_1411839c0_1 *v39, *v65;
    uint8_t local_168[96];
    uint8_t local_108[208];

    v1 = (uint64_t)local_108 & 0xffffffffffffffc0;
    v2 = v1 + 192;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(uint64_u *)(a1 + 40);
    v5 = *(uint64_u *)(a1 + 456);
    v6 = v1 + 24;
    *(ptr_u *)v6 = v3 + (*(uint64_u *)(a1 + 32) << 2);
    v7 = v1 + 16;
    *(uint64_u *)v7 = a4;
    v8 = *(ptr_u *)(a1 + 64);
    v9 = v1 + 8;
    *(uint64_u *)v9 = a3;
    *(ptr_u *)v1 = v8;
    v10 = v1 + 96;
    *(uint64_u *)v10 = 0x706050403020100;
    *(uint64_u *)((void *)v10 + 8) = 0;
    v11 = v1 + 128;
    *(uint64_u *)v11 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)-a3 & 7) << 3) + 320);
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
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
        *(uint64_u *)v9 = a3;
    }
    v14 = v11 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v15 = *(ptr_u *)v14;
    v16 = v5 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v17 = v16 < 1 ? 0 : v16;
    if (v5 <= v17) {
        v18 = 0x706050403020100;
        v19 = 0xfffffffffffffff8;
    } else {
        v18 = 0x706050403020100;
        v19 = 0xfffffffffffffff8;
        for (;;) {
            v20 = *(uint8_t *)v15;
            *(ptr_u *)v14 = v15 + 1;
            v5 = v5 - 1;
            v21 = (uint32_t)v20 & 7;
            v22 = (uint32_t)v20 & 0x18;
            v23 = (uint64_t)v20 >> 5;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v18 >> 56) << 2) + 64) = *(uint32_u *)v3;
            if (v22 != 0) {
                v24 = (uint64_t)v22 >> 3;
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
                            v32 = *(uint64_u *)v9 - (uint64_t)&a2->f0x1_64;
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
                            v35 = v5 - ((v32 - v27) >> 6);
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
            v18 = pshufb(*(uint128_u *)v10, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v23 << 3)));
            *(uint128_u *)v10 = v18;
            v19 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v18 << 2) + 64);
            v3 = v3 + (v23 == 7 ? (uint32_t)4 : 0);
            if (v19 < a5 - (uint64_t)a2) goto L_b45;
            v37 = (void *)a2 + v19;
            if (v21 != 7) {
                a2->f0x0_64 = *(uint64_u *)v37;
                a2 = (void *)a2 + ((uint64_t)v21 + 2);
                v14 = v11 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v15 = *(ptr_u *)v14;
            } else {
                if ((uint64_t)v13 <= v4) goto L_b43;
                v13 = v13 - 4;
                v38 = *(uint32_u *)v13 + 6;
                v39 = (void *)a2 + v38;
                a2->f0x0_64 = *(uint64_u *)v37;
                a2->f0x8_64 = *(uint64_u *)(v37 + 8);
                v14 = v11 + ((uint64_t)((uint32_t)(uint64_t)v39 & 7) << 3);
                v15 = *(ptr_u *)v14;
                if (v38 >= 17) {
                    if (*(uint64_u *)v7 - 8 - (uint64_t)a2 < v38) goto L_b41;
                    a2->f0x10_64 = *(uint64_u *)(v37 + 16);
                    v40 = (uint64_t)a2 + 24;
                    v41 = v37 + 24;
                    while (v40 < (uint64_t)v39) {
                        *(uint64_u *)v40 = *(uint64_u *)v41;
                        v40 = v40 + 8;
                        v41 = v41 + 8;
                    }
                    v42 = v5 - ((int64_t)(*(uint64_u *)v9 - (uint64_t)v39) >> 6);
                    v17 = v42 < 1 ? 0 : v42;
                }
                a2 = v39;
            }
            if (v5 <= v17) {
                v8 = *(ptr_u *)v1;
                break;
            }
        }
    }
    v43 = (uint32_t)(uint64_t)a2 & 7;
    v44 = v11 + (v43 << 3);
    v45 = *(ptr_u *)v44;
    if (v5 >= 1) {
        v46 = *(uint64_u *)v7;
        for (;;) {
            v47 = *(uint8_t *)v45;
            *(ptr_u *)v44 = v45 + 1;
            v48 = (uint32_t)v47 & 7;
            v5 = v5 - 1;
            v49 = (uint32_t)v47 & 0x18;
            v50 = (uint64_t)v47 >> 5;
            v51 = *(uint64_u *)v9 - (uint64_t)a2;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v18 >> 56) << 2) + 64) = *(uint32_u *)v3;
            if (v49 == 0) {
                if (v51 < 0) {
                    sub_141123260();
                    v52 = *(uint64_u *)&g_142398538;
                    if (v52 == 0) goto L_b82;
                    ((fn_t)v52)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 725, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                    sub_141123240();
                    v34 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                    return v34;
                }
            } else {
                v53 = (uint64_t)v49 >> 3;
                v54 = v53 == 3;
                v55 = v54 ? (uint64_t)*(uint32_u *)v4 : (uint64_t)v53;
                if (v51 < v55) {
                    sub_141123260();
                    v56 = *(uint64_u *)&g_142398538;
                    if (v56 == 0) goto L_b82;
                    ((fn_t)v56)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v34 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                    return v34;
                }
                v57 = v55 - 1;
                if (v57 < 0) goto L_b39;
                v58 = *(ptr_u *)v1;
                a2->f0x0_8 = *(uint8_t *)v58 + *(uint8_t *)((void *)a2 + v19);
                v59 = *(uint64_u *)v12;
                *(ptr_u *)v1 = v58 + 1;
                v60 = (uint64_t)&a2->f0x1_64 + v19;
                a2->f0x1_64 = v_add8x16((uint128_t)*(uint64_u *)v60, v59);
                if (v57 < 9) {
                    v61 = (void *)a2 + 1;
                } else {
                    a2->f0x9_64 = v_add8x16((uint128_t)*(uint64_u *)(v60 + 8), (uint128_t)*(uint64_u *)(v12 + 8));
                    if (v57 < 17) {
                        v61 = (void *)a2 + 1;
                    } else {
                        a2->f0x11_64 = v_add8x16((uint128_t)*(uint64_u *)(v60 + 16), (uint128_t)*(uint64_u *)(v12 + 16));
                        if (v57 < 24) {
                            v61 = (void *)a2 + 1;
                        } else {
                            v61 = (void *)a2 + 25;
                            v57 = v55 - 25;
                            v62 = v12 + 24;
                            do {
                                v57 = v57 - 8;
                                v12 = v62 + 8;
                                *(uint64_u *)v61 = v_add8x16((uint128_t)*(uint64_u *)(v61 + v19), (uint128_t)*(uint64_u *)v62);
                                v61 = v61 + 8;
                                v62 = v12;
                            } while (v57 > 0);
                        }
                    }
                }
                a2 = v61 + v57;
                v4 = v54 ? v4 + 4 : v4;
                v12 = v12 + v57;
            }
            v18 = pshufb(*(uint128_u *)v10, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v50 << 3)));
            *(uint128_u *)v10 = v18;
            v19 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v18 << 2) + 64);
            v3 = v3 + (v50 == 7 ? (uint32_t)4 : 0);
            if (v19 < a5 - (uint64_t)a2) goto L_b45;
            v63 = (void *)a2 + v19;
            if (v48 != 7) {
                a2->f0x0_64 = *(uint64_u *)v63;
                a2 = (void *)a2 + ((uint64_t)v48 + 2);
                v43 = (uint32_t)(uint64_t)a2 & 7;
                v44 = v11 + (v43 << 3);
                v45 = *(ptr_u *)v44;
            } else {
                if ((uint64_t)v13 <= v4) goto L_b43;
                v13 = v13 - 4;
                v64 = *(uint32_u *)v13 + 6;
                v65 = (void *)a2 + v64;
                a2->f0x0_64 = *(uint64_u *)v63;
                a2->f0x8_64 = *(uint64_u *)(v63 + 8);
                v43 = (uint32_t)(uint64_t)v65 & 7;
                v44 = v11 + (v43 << 3);
                v45 = *(ptr_u *)v44;
                if (v64 >= 17) {
                    if (v46 - 8 - (uint64_t)a2 < v64) goto L_b41;
                    v43 = *(uint64_u *)(v63 + 16);
                    a2->f0x10_64 = v43;
                    v66 = (uint64_t)a2 + 24;
                    v67 = v63 + 24;
                    while (v66 < (uint64_t)v65) {
                        v43 = *(uint64_u *)v67;
                        *(uint64_u *)v66 = v43;
                        v66 = v66 + 8;
                        v67 = v67 + 8;
                    }
                }
                a2 = v65;
            }
            if (v5 <= 0) {
                v8 = *(ptr_u *)v1;
                break;
            }
        }
    }
    v68 = *(uint64_u *)v7;
    if ((uint64_t)a2 >= v68) {
        v69 = (uint64_t)a2 == v68;
    } else {
        v70 = *(uint8_t *)((void *)a2 + v19) + *(uint8_t *)v8;
        a2->f0x0_8 = v70;
        v71 = v68 - (uint64_t)a2 - 1;
        if ((int64_t)v71 < 8) {
            v72 = (void *)a2 + 1;
            v43 = v70;
        } else {
            v73 = v71 >> 3;
            v43 = -v73;
            v72 = (void *)a2 + 1;
            for (;;) {
                v74 = v12 + 8;
                *(uint64_u *)v72 = v_add8x16((uint128_t)*(uint64_u *)(v72 + v19), (uint128_t)*(uint64_u *)v12);
                v72 = v72 + 8;
                if (v73 != 1) {
                    v12 = v74;
                    v73 = v73 - 1;
                } else {
                    v71 = v71 + (v43 << 3);
                    v12 = v74;
                    break;
                }
            }
        }
        if (v71 != 0) {
            v75 = v72;
            do {
                v76 = *(uint8_t *)(v75 + v19) + *(uint8_t *)(v12 - (uint64_t)v72 + (uint64_t)v75);
                *(uint8_t *)v75 = v76;
                v75 = v75 + 1;
                v71 = v71 - 1;
            } while (v71 != 0);
            v72 = v75;
            v43 = v76;
        }
        v69 = (uint64_t)v72 == v68;
    }
    if (v69) {
        if ((uint64_t)v3 == *(uint64_u *)v6) {
            if (v4 == (uint64_t)v13) {
                v34 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                return v34;
            }
            sub_141123260();
            v77 = *(uint64_u *)&g_142398538;
            if (v77 == 0) goto L_b82;
            v78 = 418;
            v79 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v77 = *(uint64_u *)&g_142398538;
            if (v77 == 0) goto L_b82;
            v78 = 417;
            v79 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v77 = *(uint64_u *)&g_142398538;
        if (v77 == 0) goto L_b82;
        v78 = 408;
        v79 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v77)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v78, v79) /* likely */;
    goto L_b82;
L_b39:
    sub_141123260();
    v80 = *(uint64_u *)&g_142398538;
    if (v80 != 0) {
        ((fn_t)v80)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 638, "OODLE ERROR : corruption : lrl >= 0\n") /* likely */;
        sub_141123240();
        v34 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v34;
    L_b41:
        sub_141123260();
        v81 = *(uint64_u *)&g_142398538;
        if (v81 == 0) goto L_b82;
        ((fn_t)v81)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v34 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v34;
    L_b43:
        sub_141123260();
        v82 = *(uint64_u *)&g_142398538;
        if (v82 == 0) goto L_b82;
        ((fn_t)v82)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v34 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v34;
    L_b45:
        sub_141123260();
        v83 = *(uint64_u *)&g_142398538;
        if (v83 != 0) {
            ((fn_t)v83)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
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
