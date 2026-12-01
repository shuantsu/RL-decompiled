/* sub_141134ee0 @ 0x141134ee0
 * 2103 bytes, 87 blocks, 495 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141135330 sub_141123260
 *   0x141135360 (indirect)
 *   0x141135362 sub_141123240
 *   0x14113536e sub_141123260
 *   0x1411353a0 (indirect)
 *   0x1411353a2 sub_141123240
 *   0x1411353ae sub_141123260
 *   0x1411353e0 (indirect)
 *   0x1411353e2 sub_141123240
 *   0x1411353ee sub_141123260
 *   0x141135420 (indirect)
 *   0x141135422 sub_141123240
 *   0x14113542e sub_141123260
 *   0x141135460 (indirect)
 *   0x141135462 sub_141123240
 *   0x1411355ef sub_141123260
 *   0x141135620 sub_141123260
 *   0x14113564b (indirect)
 *   0x14113564d sub_141123240
 *   0x141135659 sub_141123260
 *   0x141135680 (indirect)
 *   0x141135682 sub_141123240
 *   0x141135691 sub_141123260
 *   0x1411356b9 sub_141123260
 *   0x1411356e0 (indirect)
 *   0x1411356e2 sub_141123240
 *   0x1411356f7 __security_check_cookie
 * structure: 53 ifs, 0 switches, 8 loops, 17 gotos, 5 labels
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
 *   signature: i8@rax sub_141134ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141134ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[376];
    uint64_t f0x1c0_64; /* pointer */
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141134ee0_0) == 464, "");

struct s_141134ee0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141134ee0_1) == 25, "");

// 0x141134ee0 sub_141134ee0 (2103 bytes)
// likely: the result (heuristic)
int8_t sub_141134ee0(struct s_141134ee0_0 *a1, struct s_141134ee0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v8, v9, v10, v11, v13, v15, v18, v19, v20, v23, v25, v27, v31, v34, v38,
        v44, v46, v48, v50, v53, v57, v61, v64, v70, v72, v75, v77, v81, v82, v83, v84, v85, v86, v87;
    void *v3, *v7, *v12, *v14, *v29, *v32, *v37, *v41, *v45, *v59, *v62, *v63, *v67, *v71, *v76, *v78,
        *v79;
    int64_t v5, v16, v17, v28, v33, v36, v52, v54, v56, v58;
    uint8_t v21, v35, v47, v74, v80;
    uint32_t v22, v24, v42, v49, v51, v68;
    bool v26, v55, v73;
    uint128_t v30, v40, v60, v66;
    int32_t v39, v65;
    struct s_141134ee0_1 *v43, *v69;
    uint8_t local_128[96];
    uint8_t local_c8[144];

    v1 = (uint64_t)local_c8 & 0xffffffffffffffc0;
    v2 = v1 + 128;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    v3 = (void *)a1->f0x18_64;
    v4 = a1->f0x1c0_64;
    v5 = a1->f0x1c8_64;
    v6 = a1->f0x28_64;
    v7 = (void *)a1->f0x40_64;
    v8 = v1 + 32;
    *(ptr_u *)v8 = v3 + (a1->f0x20_64 << 2);
    v9 = v1 + 24;
    *(uint64_u *)v9 = v5 + v4;
    v10 = a1->f0x30_64;
    v11 = v1 + 8;
    *(uint64_u *)v11 = a3;
    v12 = (void *)a1->f0x38_64;
    v13 = v1 + 16;
    *(uint64_u *)v13 = a4;
    v14 = (void *)(v6 + (v10 << 2));
    *(ptr_u *)v1 = v7;
    v15 = v1 + 96;
    *(uint64_u *)v15 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v15 + 8) = 0xfffffff8fffffff8;
    v16 = a4 - a3;
    *(uint32_u *)(v1 + 112) = 0xfffffff8;
    *(uint32_u *)(v1 + 116) = 0xfffffff8;
    *(uint32_u *)(v1 + 120) = 0xfffffff8;
    if (v16 >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v11 = a3;
    }
    v17 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v18 = (v17 <= v5 ? v17 : v5) + v4;
    if (v4 >= v18) {
        v19 = 0xfffffffffffffff8;
    } else {
        v20 = 0xfffffffffffffff8;
        for (;;) {
            v21 = *(uint8_t *)v4;
            v5 = v5 - 1;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v22 = (uint32_t)v21 & 7;
            v23 = (uint64_t)v21 >> 5;
            v4 = v4 + 1;
            v24 = (uint32_t)v21 & 0x18;
            if (v24 != 0) {
                v25 = (uint64_t)v24 >> 3;
                v26 = v25 == 3;
                v27 = v26 ? (uint64_t)*(uint32_u *)v6 : v25;
                v28 = v27 - 1;
                if (v28 < 0) goto L_b40;
                v29 = *(ptr_u *)v1;
                a2->f0x0_8 = *(uint8_t *)v29 + *(uint8_t *)((void *)a2 + v20);
                v30 = *(uint64_u *)v12;
                *(ptr_u *)v1 = v29 + 1;
                v31 = (uint64_t)&a2->f0x1_64 + v20;
                a2->f0x1_64 = v_add8x16((uint128_t)*(uint64_u *)v31, v30);
                if (v28 < 9) {
                    v32 = (void *)a2 + 1;
                } else {
                    a2->f0x9_64 = v_add8x16((uint128_t)*(uint64_u *)(v31 + 8), (uint128_t)*(uint64_u *)(v12 + 8));
                    if (v28 < 17) {
                        v32 = (void *)a2 + 1;
                    } else {
                        a2->f0x11_64 = v_add8x16((uint128_t)*(uint64_u *)(v31 + 16), (uint128_t)*(uint64_u *)(v12 + 16));
                        if (v28 < 24) {
                            v32 = (void *)a2 + 1;
                        } else {
                            v33 = *(uint64_u *)v11 - (uint64_t)&a2->f0x1_64;
                            if (v33 < v28) {
                                sub_141123260();
                                v34 = *(uint64_u *)&g_142398538;
                                if (v34 == 0) goto L_b84;
                                ((fn_t)v34)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                                sub_141123240();
                                v35 = 0;
                                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                                return v35;
                            }
                            v36 = (v33 - v28) >> 6;
                            v18 = v36 <= v5 ? v4 + v36 : *(uint64_u *)v9;
                            v32 = (void *)a2 + 25;
                            v28 = v27 - 25;
                            v37 = v12 + 24;
                            do {
                                v28 = v28 - 8;
                                v12 = v37 + 8;
                                *(uint64_u *)v32 = v_add8x16((uint128_t)*(uint64_u *)(v32 + v20), (uint128_t)*(uint64_u *)v37);
                                v32 = v32 + 8;
                                v37 = v12;
                            } while (v28 > 0);
                        }
                    }
                }
                a2 = v32 + v28;
                v6 = v26 ? v6 + 4 : v6;
                v12 = v12 + v28;
            }
            v38 = v1 + (v23 << 2);
            v39 = *(uint32_u *)(v38 + 96);
            v40 = *(uint128_u *)(v38 + 80);
            *(uint128_u *)(v38 + 68) = *(uint128_u *)(v38 + 64);
            *(uint128_u *)(v38 + 84) = v40;
            *(uint32_u *)v15 = v39;
            v3 = v3 + (v23 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v39 < a5 - (uint64_t)a2) goto L_b46;
            v41 = (void *)a2 + v39;
            if (v22 != 7) {
                v16 = *(uint64_u *)v41;
                a2->f0x0_64 = v16;
                a2 = (void *)a2 + ((uint64_t)v22 + 2);
            } else {
                if ((uint64_t)v14 <= v6) goto L_b44;
                v14 = v14 - 4;
                v42 = *(uint32_u *)v14 + 6;
                v43 = (void *)a2 + v42;
                a2->f0x0_64 = *(uint64_u *)v41;
                v16 = *(uint64_u *)(v41 + 8);
                a2->f0x8_64 = v16;
                if (v42 >= 17) {
                    if (*(uint64_u *)v13 - 8 - (uint64_t)a2 < v42) goto L_b42;
                    a2->f0x10_64 = *(uint64_u *)(v41 + 16);
                    v44 = (uint64_t)a2 + 24;
                    v45 = v41 + 24;
                    while (v44 < (uint64_t)v43) {
                        *(uint64_u *)v44 = *(uint64_u *)v45;
                        v44 = v44 + 8;
                        v45 = v45 + 8;
                    }
                    v16 = (int64_t)(*(uint64_u *)v11 - (uint64_t)v43) >> 6;
                    if (v16 > v5) {
                        v18 = *(uint64_u *)v9;
                    } else {
                        v18 = v16 + v4;
                    }
                }
                a2 = v43;
            }
            if (v4 >= v18) {
                v19 = v39;
                v7 = *(ptr_u *)v1;
                break;
            }
            v20 = v39;
        }
    }
    v46 = *(uint64_u *)v9;
    if (v4 < v46) {
        for (;;) {
            v47 = *(uint8_t *)v4;
            v4 = v4 + 1;
            v48 = *(uint64_u *)v11;
            v49 = (uint32_t)v47 & 7;
            v50 = (uint64_t)v47 >> 5;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v51 = (uint32_t)v47 & 0x18;
            v52 = v48 - (uint64_t)a2;
            if (v51 == 0) {
                if (v52 < 0) {
                    sub_141123260();
                    v53 = *(uint64_u *)&g_142398538;
                    if (v53 == 0) goto L_b84;
                    ((fn_t)v53)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 725, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                    sub_141123240();
                    v35 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                    return v35;
                }
            } else {
                v54 = (uint64_t)v51 >> 3;
                v55 = v54 == 3;
                v56 = v55 ? (uint64_t)*(uint32_u *)v6 : (uint64_t)v54;
                if (v52 < v56) {
                    sub_141123260();
                    v57 = *(uint64_u *)&g_142398538;
                    if (v57 == 0) goto L_b84;
                    ((fn_t)v57)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v35 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                    return v35;
                }
                v58 = v56 - 1;
                if (v58 < 0) goto L_b40;
                v59 = *(ptr_u *)v1;
                a2->f0x0_8 = *(uint8_t *)v59 + *(uint8_t *)((void *)a2 + v19);
                v60 = *(uint64_u *)v12;
                *(ptr_u *)v1 = v59 + 1;
                v61 = (uint64_t)&a2->f0x1_64 + v19;
                a2->f0x1_64 = v_add8x16((uint128_t)*(uint64_u *)v61, v60);
                if (v58 < 9) {
                    v62 = (void *)a2 + 1;
                } else {
                    a2->f0x9_64 = v_add8x16((uint128_t)*(uint64_u *)(v61 + 8), (uint128_t)*(uint64_u *)(v12 + 8));
                    if (v58 < 17) {
                        v62 = (void *)a2 + 1;
                    } else {
                        a2->f0x11_64 = v_add8x16((uint128_t)*(uint64_u *)(v61 + 16), (uint128_t)*(uint64_u *)(v12 + 16));
                        if (v58 < 24) {
                            v62 = (void *)a2 + 1;
                        } else {
                            v62 = (void *)a2 + 25;
                            v58 = v56 - 25;
                            v63 = v12 + 24;
                            do {
                                v58 = v58 - 8;
                                v12 = v63 + 8;
                                *(uint64_u *)v62 = v_add8x16((uint128_t)*(uint64_u *)(v62 + v19), (uint128_t)*(uint64_u *)v63);
                                v62 = v62 + 8;
                                v63 = v12;
                            } while (v58 > 0);
                        }
                    }
                }
                a2 = v62 + v58;
                v6 = v55 ? v6 + 4 : v6;
                v12 = v12 + v58;
            }
            v64 = v1 + (v50 << 2);
            v65 = *(uint32_u *)(v64 + 96);
            v66 = *(uint128_u *)(v64 + 80);
            *(uint128_u *)(v64 + 68) = *(uint128_u *)(v64 + 64);
            *(uint128_u *)(v64 + 84) = v66;
            *(uint32_u *)v15 = v65;
            v3 = v3 + (v50 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v65 < a5 - (uint64_t)a2) goto L_b46;
            v67 = (void *)a2 + v65;
            if (v49 != 7) {
                v16 = *(uint64_u *)v67;
                a2->f0x0_64 = v16;
                a2 = (void *)a2 + ((uint64_t)v49 + 2);
            } else {
                if ((uint64_t)v14 <= v6) goto L_b44;
                v14 = v14 - 4;
                v68 = *(uint32_u *)v14 + 6;
                v69 = (void *)a2 + v68;
                a2->f0x0_64 = *(uint64_u *)v67;
                v16 = *(uint64_u *)(v67 + 8);
                a2->f0x8_64 = v16;
                if (v68 >= 17) {
                    if (*(uint64_u *)v13 - 8 - (uint64_t)a2 < v68) goto L_b42;
                    v16 = *(uint64_u *)(v67 + 16);
                    a2->f0x10_64 = v16;
                    v70 = (uint64_t)a2 + 24;
                    v71 = v67 + 24;
                    while (v70 < (uint64_t)v69) {
                        v16 = *(uint64_u *)v71;
                        *(uint64_u *)v70 = v16;
                        v70 = v70 + 8;
                        v71 = v71 + 8;
                    }
                }
                a2 = v69;
            }
            if (v4 >= v46) {
                v19 = v65;
                v7 = *(ptr_u *)v1;
                break;
            }
            v19 = v65;
        }
    }
    v72 = *(uint64_u *)v13;
    if ((uint64_t)a2 >= v72) {
        v73 = (uint64_t)a2 == v72;
    } else {
        v74 = *(uint8_t *)((void *)a2 + v19) + *(uint8_t *)v7;
        a2->f0x0_8 = v74;
        v75 = v72 - (uint64_t)a2 - 1;
        if ((int64_t)v75 < 8) {
            v76 = (void *)a2 + 1;
            v16 = v74;
        } else {
            v77 = v75 >> 3;
            v16 = -v77;
            v76 = (void *)a2 + 1;
            do {
                v78 = v12 + 8;
                *(uint64_u *)v76 = v_add8x16((uint128_t)*(uint64_u *)(v76 + v19), (uint128_t)*(uint64_u *)v12);
                v76 = v76 + 8;
                v12 = v78;
                v77 = v77 - 1;
            } while (v77 != 0);
            v75 = v75 + (v16 << 3);
            v12 = v78;
            v72 = *(uint64_u *)v13;
        }
        if (v75 != 0) {
            v79 = v76;
            do {
                v80 = *(uint8_t *)(v12 - (uint64_t)v76 + (uint64_t)v79) + *(uint8_t *)(v79 + v19);
                *(uint8_t *)v79 = v80;
                v79 = v79 + 1;
                v75 = v75 - 1;
            } while (v75 != 0);
            v76 = v79;
            v16 = v80;
        }
        v73 = (uint64_t)v76 == v72;
    }
    if (v73) {
        if ((uint64_t)v3 == *(uint64_u *)v8) {
            if (v6 == (uint64_t)v14) {
                v35 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                return v35;
            }
            sub_141123260();
            v81 = *(uint64_u *)&g_142398538;
            if (v81 == 0) goto L_b84;
            v82 = 418;
            v83 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v81 = *(uint64_u *)&g_142398538;
            if (v81 == 0) goto L_b84;
            v82 = 417;
            v83 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v81 = *(uint64_u *)&g_142398538;
        if (v81 == 0) goto L_b84;
        v82 = 408;
        v83 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v81)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v82, v83) /* likely */;
    goto L_b84;
L_b40:
    sub_141123260();
    v84 = *(uint64_u *)&g_142398538;
    if (v84 != 0) {
        ((fn_t)v84)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 638, "OODLE ERROR : corruption : lrl >= 0\n") /* likely */;
        sub_141123240();
        v35 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v35;
    L_b42:
        sub_141123260();
        v85 = *(uint64_u *)&g_142398538;
        if (v85 == 0) goto L_b84;
        ((fn_t)v85)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v35 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v35;
    L_b44:
        sub_141123260();
        v86 = *(uint64_u *)&g_142398538;
        if (v86 == 0) goto L_b84;
        ((fn_t)v86)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v35 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v35;
    L_b46:
        sub_141123260();
        v87 = *(uint64_u *)&g_142398538;
        if (v87 != 0) {
            ((fn_t)v87)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v35 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
            return v35;
        }
    }
L_b84:
    sub_141123240();
    v35 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
    return v35;
}
