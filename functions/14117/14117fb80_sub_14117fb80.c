/* sub_14117fb80 @ 0x14117fb80
 * 2103 bytes, 87 blocks, 502 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14117ffd0 sub_141123260
 *   0x141180000 (indirect)
 *   0x141180002 sub_141123240
 *   0x14118000e sub_141123260
 *   0x141180040 (indirect)
 *   0x141180042 sub_141123240
 *   0x14118004e sub_141123260
 *   0x141180080 (indirect)
 *   0x141180082 sub_141123240
 *   0x14118008e sub_141123260
 *   0x1411800c0 (indirect)
 *   0x1411800c2 sub_141123240
 *   0x1411800ce sub_141123260
 *   0x141180100 (indirect)
 *   0x141180102 sub_141123240
 *   0x14118028f sub_141123260
 *   0x1411802c0 sub_141123260
 *   0x1411802eb (indirect)
 *   0x1411802ed sub_141123240
 *   0x1411802f9 sub_141123260
 *   0x141180320 (indirect)
 *   0x141180322 sub_141123240
 *   0x141180331 sub_141123260
 *   0x141180359 sub_141123260
 *   0x141180380 (indirect)
 *   0x141180382 sub_141123240
 *   0x141180397 __security_check_cookie
 * structure: 53 ifs, 0 switches, 8 loops, 17 gotos, 5 labels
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
 *   signature: i8@rax sub_14117fb80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14117fb80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14117fb80_0) == 464, "");

struct s_14117fb80_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14117fb80_1) == 25, "");

// 0x14117fb80 sub_14117fb80 (2103 bytes)
// likely: the result (heuristic)
int8_t sub_14117fb80(struct s_14117fb80_0 *a1, struct s_14117fb80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v8, v9, v10, v11, v13, v15, v18, v20, v23, v25, v27, v31, v34, v41, v43,
        v47, v49, v53, v57, v63, v65, v68, v70, v74, v75, v76, v77, v78, v79, v80;
    void *v3, *v7, *v12, *v14, *v29, *v32, *v37, *v38, *v42, *v55, *v58, *v59, *v60, *v64, *v69, *v71,
        *v72;
    int64_t v5, v16, v17, v28, v33, v36, v48, v50, v52, v54;
    uint128_t v19, v30, v56;
    uint8_t v21, v35, v44, v67, v73;
    uint32_t v22, v24, v39, v45, v46, v61;
    bool v26, v51, v66;
    struct s_14117fb80_1 *v40, *v62;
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
    *(uint64_u *)v15 = 0x706050403020100;
    *(uint64_u *)((void *)v15 + 8) = 0;
    v16 = a4 - a3;
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
    if (v16 >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v11 = a3;
    }
    v17 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v18 = (v17 <= v5 ? v17 : v5) + v4;
    if (v4 >= v18) {
        v19 = 0x706050403020100;
        v20 = 0xfffffffffffffff8;
    } else {
        v19 = 0x706050403020100;
        v20 = 0xfffffffffffffff8;
        for (;;) {
            v21 = *(uint8_t *)v4;
            v5 = v5 - 1;
            v22 = (uint32_t)v21 & 7;
            v4 = v4 + 1;
            v23 = (uint64_t)v21 >> 5;
            v24 = (uint32_t)v21 & 0x18;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v19 >> 56) << 2) + 64) = *(uint32_u *)v3;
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
            v19 = pshufb(*(uint128_u *)v15, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v23 << 3)));
            *(uint128_u *)v15 = v19;
            v20 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v19 << 2) + 64);
            v3 = v3 + (v23 == 7 ? (uint32_t)4 : 0);
            if (v20 < a5 - (uint64_t)a2) goto L_b46;
            v38 = (void *)a2 + v20;
            if (v22 != 7) {
                v16 = *(uint64_u *)v38;
                a2->f0x0_64 = v16;
                a2 = (void *)a2 + ((uint64_t)v22 + 2);
            } else {
                if ((uint64_t)v14 <= v6) goto L_b44;
                v14 = v14 - 4;
                v39 = *(uint32_u *)v14 + 6;
                v40 = (void *)a2 + v39;
                a2->f0x0_64 = *(uint64_u *)v38;
                v16 = *(uint64_u *)(v38 + 8);
                a2->f0x8_64 = v16;
                if (v39 >= 17) {
                    if (*(uint64_u *)v13 - 8 - (uint64_t)a2 < v39) goto L_b42;
                    a2->f0x10_64 = *(uint64_u *)(v38 + 16);
                    v41 = (uint64_t)a2 + 24;
                    v42 = v38 + 24;
                    while (v41 < (uint64_t)v40) {
                        *(uint64_u *)v41 = *(uint64_u *)v42;
                        v41 = v41 + 8;
                        v42 = v42 + 8;
                    }
                    v16 = (int64_t)(*(uint64_u *)v11 - (uint64_t)v40) >> 6;
                    if (v16 > v5) {
                        v18 = *(uint64_u *)v9;
                    } else {
                        v18 = v16 + v4;
                    }
                }
                a2 = v40;
            }
            if (v4 >= v18) {
                v7 = *(ptr_u *)v1;
                break;
            }
        }
    }
    v43 = *(uint64_u *)v9;
    if (v4 < v43) {
        for (;;) {
            v44 = *(uint8_t *)v4;
            v4 = v4 + 1;
            v45 = (uint32_t)v44 & 0x18;
            v46 = (uint32_t)v44 & 7;
            v47 = (uint64_t)v44 >> 5;
            v48 = *(uint64_u *)v11 - (uint64_t)a2;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v19 >> 56) << 2) + 64) = *(uint32_u *)v3;
            if (v45 == 0) {
                if (v48 < 0) {
                    sub_141123260();
                    v49 = *(uint64_u *)&g_142398538;
                    if (v49 == 0) goto L_b84;
                    ((fn_t)v49)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 725, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                    sub_141123240();
                    v35 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                    return v35;
                }
            } else {
                v50 = (uint64_t)v45 >> 3;
                v51 = v50 == 3;
                v52 = v51 ? (uint64_t)*(uint32_u *)v6 : (uint64_t)v50;
                if (v48 < v52) {
                    sub_141123260();
                    v53 = *(uint64_u *)&g_142398538;
                    if (v53 == 0) goto L_b84;
                    ((fn_t)v53)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v35 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                    return v35;
                }
                v54 = v52 - 1;
                if (v54 < 0) goto L_b40;
                v55 = *(ptr_u *)v1;
                a2->f0x0_8 = *(uint8_t *)v55 + *(uint8_t *)((void *)a2 + v20);
                v56 = *(uint64_u *)v12;
                *(ptr_u *)v1 = v55 + 1;
                v57 = (uint64_t)&a2->f0x1_64 + v20;
                a2->f0x1_64 = v_add8x16((uint128_t)*(uint64_u *)v57, v56);
                if (v54 < 9) {
                    v58 = (void *)a2 + 1;
                } else {
                    a2->f0x9_64 = v_add8x16((uint128_t)*(uint64_u *)(v57 + 8), (uint128_t)*(uint64_u *)(v12 + 8));
                    if (v54 < 17) {
                        v58 = (void *)a2 + 1;
                    } else {
                        a2->f0x11_64 = v_add8x16((uint128_t)*(uint64_u *)(v57 + 16), (uint128_t)*(uint64_u *)(v12 + 16));
                        if (v54 < 24) {
                            v58 = (void *)a2 + 1;
                        } else {
                            v58 = (void *)a2 + 25;
                            v54 = v52 - 25;
                            v59 = v12 + 24;
                            do {
                                v54 = v54 - 8;
                                v12 = v59 + 8;
                                *(uint64_u *)v58 = v_add8x16((uint128_t)*(uint64_u *)(v58 + v20), (uint128_t)*(uint64_u *)v59);
                                v58 = v58 + 8;
                                v59 = v12;
                            } while (v54 > 0);
                        }
                    }
                }
                a2 = v58 + v54;
                v6 = v51 ? v6 + 4 : v6;
                v12 = v12 + v54;
            }
            v19 = pshufb(*(uint128_u *)v15, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v47 << 3)));
            *(uint128_u *)v15 = v19;
            v20 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v19 << 2) + 64);
            v3 = v3 + (v47 == 7 ? (uint32_t)4 : 0);
            if (v20 < a5 - (uint64_t)a2) goto L_b46;
            v60 = (void *)a2 + v20;
            if (v46 != 7) {
                v16 = *(uint64_u *)v60;
                a2->f0x0_64 = v16;
                a2 = (void *)a2 + ((uint64_t)v46 + 2);
            } else {
                if ((uint64_t)v14 <= v6) goto L_b44;
                v14 = v14 - 4;
                v61 = *(uint32_u *)v14 + 6;
                v62 = (void *)a2 + v61;
                a2->f0x0_64 = *(uint64_u *)v60;
                v16 = *(uint64_u *)(v60 + 8);
                a2->f0x8_64 = v16;
                if (v61 >= 17) {
                    if (*(uint64_u *)v13 - 8 - (uint64_t)a2 < v61) goto L_b42;
                    v16 = *(uint64_u *)(v60 + 16);
                    a2->f0x10_64 = v16;
                    v63 = (uint64_t)a2 + 24;
                    v64 = v60 + 24;
                    while (v63 < (uint64_t)v62) {
                        v16 = *(uint64_u *)v64;
                        *(uint64_u *)v63 = v16;
                        v63 = v63 + 8;
                        v64 = v64 + 8;
                    }
                }
                a2 = v62;
            }
            if (v4 >= v43) {
                v7 = *(ptr_u *)v1;
                break;
            }
        }
    }
    v65 = *(uint64_u *)v13;
    if ((uint64_t)a2 >= v65) {
        v66 = (uint64_t)a2 == v65;
    } else {
        v67 = *(uint8_t *)((void *)a2 + v20) + *(uint8_t *)v7;
        a2->f0x0_8 = v67;
        v68 = v65 - (uint64_t)a2 - 1;
        if ((int64_t)v68 < 8) {
            v69 = (void *)a2 + 1;
            v16 = v67;
        } else {
            v70 = v68 >> 3;
            v16 = -v70;
            v69 = (void *)a2 + 1;
            do {
                v71 = v12 + 8;
                *(uint64_u *)v69 = v_add8x16((uint128_t)*(uint64_u *)(v69 + v20), (uint128_t)*(uint64_u *)v12);
                v69 = v69 + 8;
                v12 = v71;
                v70 = v70 - 1;
            } while (v70 != 0);
            v68 = v68 + (v16 << 3);
            v12 = v71;
            v65 = *(uint64_u *)v13;
        }
        if (v68 != 0) {
            v72 = v69;
            do {
                v73 = *(uint8_t *)(v12 - (uint64_t)v69 + (uint64_t)v72) + *(uint8_t *)(v72 + v20);
                *(uint8_t *)v72 = v73;
                v72 = v72 + 1;
                v68 = v68 - 1;
            } while (v68 != 0);
            v69 = v72;
            v16 = v73;
        }
        v66 = (uint64_t)v69 == v65;
    }
    if (v66) {
        if ((uint64_t)v3 == *(uint64_u *)v8) {
            if (v6 == (uint64_t)v14) {
                v35 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                return v35;
            }
            sub_141123260();
            v74 = *(uint64_u *)&g_142398538;
            if (v74 == 0) goto L_b84;
            v75 = 418;
            v76 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v74 = *(uint64_u *)&g_142398538;
            if (v74 == 0) goto L_b84;
            v75 = 417;
            v76 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v74 = *(uint64_u *)&g_142398538;
        if (v74 == 0) goto L_b84;
        v75 = 408;
        v76 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v74)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v75, v76) /* likely */;
    goto L_b84;
L_b40:
    sub_141123260();
    v77 = *(uint64_u *)&g_142398538;
    if (v77 != 0) {
        ((fn_t)v77)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 638, "OODLE ERROR : corruption : lrl >= 0\n") /* likely */;
        sub_141123240();
        v35 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v35;
    L_b42:
        sub_141123260();
        v78 = *(uint64_u *)&g_142398538;
        if (v78 == 0) goto L_b84;
        ((fn_t)v78)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v35 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v35;
    L_b44:
        sub_141123260();
        v79 = *(uint64_u *)&g_142398538;
        if (v79 == 0) goto L_b84;
        ((fn_t)v79)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v35 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v35;
    L_b46:
        sub_141123260();
        v80 = *(uint64_u *)&g_142398538;
        if (v80 != 0) {
            ((fn_t)v80)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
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
