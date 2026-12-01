/* sub_141187360 @ 0x141187360
 * 1861 bytes, 75 blocks, 442 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141187840 sub_141123260
 *   0x14118786b (indirect)
 *   0x14118786d sub_141123240
 *   0x141187879 sub_141123260
 *   0x1411878a4 (indirect)
 *   0x1411878a6 sub_141123240
 *   0x1411878b2 sub_141123260
 *   0x1411878e0 (indirect)
 *   0x1411878e2 sub_141123240
 *   0x1411878ee sub_141123260
 *   0x141187920 (indirect)
 *   0x141187922 sub_141123240
 *   0x1411879b9 sub_141123260
 *   0x1411879e5 sub_141123260
 *   0x141187a0c (indirect)
 *   0x141187a0e sub_141123240
 *   0x141187a20 sub_141123260
 *   0x141187a47 sub_141123260
 *   0x141187a6e (indirect)
 *   0x141187a70 sub_141123240
 *   0x141187a85 __security_check_cookie
 * structure: 46 ifs, 0 switches, 8 loops, 13 gotos, 4 labels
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
 *   signature: i8@rax sub_141187360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141187360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[384];
    uint64_t f0x1c0_64; /* pointer */
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141187360_0) == 464, "");

struct s_141187360_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141187360_1) == 24, "");

// 0x141187360 sub_141187360 (1861 bytes)
// likely: the result (heuristic)
int8_t sub_141187360(struct s_141187360_0 *a1, struct s_141187360_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v13, v14, v17, v19, v26, v31, v36, v39, v41, v45, v49, v54,
        v57, v59, v61, v62, v66, v67, v68, v69, v70, v71;
    void *v3, *v11, *v12, *v22, *v35, *v37, *v40, *v47, *v50, *v53, *v55, *v58, *v63;
    int64_t v6, v15, v16, v29, v30, v33, v51;
    uint128_t v18, v21, v23;
    uint8_t v20, v32, v42, v65;
    uint32_t v24, v25, v28, v38, v43, v44, v48, v56;
    bool v27, v46, v60;
    struct s_141187360_1 *v34, *v52, *v64;
    uint8_t local_128[96];
    uint8_t local_c8[144];

    v1 = (uint64_t)local_c8 & 0xffffffffffffffc0;
    v2 = v1 + 128;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    v3 = (void *)a1->f0x18_64;
    v4 = a1->f0x28_64;
    v5 = a1->f0x1c0_64;
    v6 = a1->f0x1c8_64;
    v7 = v1 + 24;
    *(ptr_u *)v7 = v3 + (a1->f0x20_64 << 2);
    v8 = a1->f0x30_64;
    v9 = v6 + v5;
    v10 = v1 + 8;
    *(uint64_u *)v10 = a4;
    *(uint64_u *)v1 = a3;
    v11 = (void *)a1->f0x38_64;
    v12 = (void *)(v4 + (v8 << 2));
    v13 = v1 + 16;
    *(uint64_u *)v13 = v9;
    v14 = v1 + 96;
    *(uint64_u *)v14 = 0x706050403020100;
    *(uint64_u *)((void *)v14 + 8) = 0;
    v15 = a4 - a3;
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
    if (v15 >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v1 = a3;
    }
    v16 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v17 = (v16 <= v6 ? v16 : v6) + v5;
    if (v5 >= v17) {
        v18 = 0x706050403020100;
        v19 = 0xfffffffffffffff8;
    } else {
        v18 = 0x706050403020100;
        v19 = 0xfffffffffffffff8;
        for (;;) {
            v20 = *(uint8_t *)v5;
            v6 = v6 - 1;
            v21 = *(uint64_u *)v11;
            v22 = (void *)a2 + v19;
            v23 = *(uint64_u *)v22;
            v24 = (uint32_t)v20 & 7;
            v5 = v5 + 1;
            v25 = (uint32_t)((uint64_t)v20 >> 3) & 3;
            v26 = (uint64_t)v20 >> 5;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v18 >> 56) << 2) + 64) = *(uint32_u *)v3;
            v27 = v25 == 3;
            v28 = v27 ? *(uint32_u *)v4 : v25;
            v4 = v27 ? v4 + 4 : v4;
            a2->f0x0_64 = v_add8x16(v23, v21);
            if (v28 < 9) {
                v29 = v28;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v22 + 8), (uint128_t)*(uint64_u *)(v11 + 8));
                if (v28 < 17) {
                    v29 = v28;
                } else {
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v22 + 16), (uint128_t)*(uint64_u *)(v11 + 16));
                    if (v28 < 25) {
                        v29 = v28;
                    } else {
                        v30 = *(uint64_u *)v1 - (uint64_t)a2;
                        if (v30 < (int64_t)(uint64_t)v28) {
                            sub_141123260();
                            v31 = *(uint64_u *)&g_142398538;
                            if (v31 == 0) goto L_b72;
                            ((fn_t)v31)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                            sub_141123240();
                            v32 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                            return v32;
                        }
                        v33 = (int64_t)(v30 - (uint64_t)v28) >> 6;
                        v17 = v33 <= v6 ? v5 + v33 : *(uint64_u *)v13;
                        v34 = (void *)a2 + 24;
                        v29 = (uint64_t)v28 - 24;
                        v35 = v11 + 24;
                        for (;;) {
                            v29 = v29 - 8;
                            v11 = v35 + 8;
                            v34->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v34 + v19), (uint128_t)*(uint64_u *)v35);
                            if (v29 > 0) {
                                v34 = (void *)v34 + 8;
                                v35 = v11;
                            } else {
                                a2 = (void *)v34 + 8;
                                break;
                            }
                        }
                    }
                }
            }
            v36 = (uint64_t)a2 + v29;
            v18 = pshufb(*(uint128_u *)v14, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v26 << 3)));
            v11 = v11 + v29;
            *(uint128_u *)v14 = v18;
            v19 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v18 << 2) + 64);
            v3 = v3 + (v26 == 7 ? (uint32_t)4 : 0);
            if (v19 < a5 - v36) goto L_b47;
            v37 = (void *)(v36 + v19);
            if (v24 != 7) {
                v15 = *(uint64_u *)v37;
                *(uint64_u *)v36 = v15;
                a2 = (struct s_141187360_1 *)(v36 + ((uint64_t)v24 + 2));
            } else {
                if ((uint64_t)v12 <= v4) goto L_b45;
                v12 = v12 - 4;
                v38 = *(uint32_u *)v12 + 6;
                a2 = (struct s_141187360_1 *)(v36 + v38);
                *(uint64_u *)v36 = *(uint64_u *)v37;
                v15 = *(uint64_u *)(v37 + 8);
                *(uint64_u *)(v36 + 8) = v15;
                if (v38 >= 17) {
                    if (*(uint64_u *)v10 - 8 - v36 < v38) goto L_b43;
                    *(uint64_u *)(v36 + 16) = *(uint64_u *)(v37 + 16);
                    v39 = v36 + 24;
                    v40 = v37 + 24;
                    while (v39 < (uint64_t)a2) {
                        *(uint64_u *)v39 = *(uint64_u *)v40;
                        v39 = v39 + 8;
                        v40 = v40 + 8;
                    }
                    v15 = (int64_t)(*(uint64_u *)v1 - (uint64_t)a2) >> 6;
                    if (v15 > v6) {
                        v17 = *(uint64_u *)v13;
                    } else {
                        v17 = v15 + v5;
                    }
                }
            }
            if (v5 >= v17) {
                v9 = *(uint64_u *)v13;
                break;
            }
        }
    }
    if (v5 < v9) {
        v41 = *(uint64_u *)v10;
        for (;;) {
            v42 = *(uint8_t *)v5;
            v5 = v5 + 1;
            v43 = (uint32_t)v42 & 7;
            v44 = (uint32_t)((uint64_t)v42 >> 3) & 3;
            v45 = (uint64_t)v42 >> 5;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v18 >> 56) << 2) + 64) = *(uint32_u *)v3;
            v46 = v44 == 3;
            v47 = (void *)(v46 ? v4 + 4 : v4);
            v48 = v46 ? *(uint32_u *)v4 : v44;
            if ((int64_t)(*(uint64_u *)v1 - (uint64_t)a2) < (int64_t)(uint64_t)v48) {
                sub_141123260();
                v49 = *(uint64_u *)&g_142398538;
                if (v49 == 0) goto L_b72;
                ((fn_t)v49)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                sub_141123240();
                v32 = 0;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                return v32;
            }
            v50 = (void *)a2 + v19;
            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v50, (uint128_t)*(uint64_u *)v11);
            if (v48 < 9) {
                v51 = v48;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v50 + 8), (uint128_t)*(uint64_u *)(v11 + 8));
                if (v48 < 17) {
                    v51 = v48;
                } else {
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v50 + 16), (uint128_t)*(uint64_u *)(v11 + 16));
                    if (v48 < 25) {
                        v51 = v48;
                    } else {
                        v52 = (void *)a2 + 24;
                        v51 = (uint64_t)v48 - 24;
                        v53 = v11 + 24;
                        for (;;) {
                            v51 = v51 - 8;
                            v11 = v53 + 8;
                            v52->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v52 + v19), (uint128_t)*(uint64_u *)v53);
                            if (v51 > 0) {
                                v52 = (void *)v52 + 8;
                                v53 = v11;
                            } else {
                                a2 = (void *)v52 + 8;
                                break;
                            }
                        }
                    }
                }
            }
            v54 = (uint64_t)a2 + v51;
            v18 = pshufb(*(uint128_u *)v14, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v45 << 3)));
            v11 = v11 + v51;
            *(uint128_u *)v14 = v18;
            v19 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v18 << 2) + 64);
            v3 = v3 + (v45 == 7 ? (uint32_t)4 : 0);
            if (v19 < a5 - v54) goto L_b47;
            v55 = (void *)(v54 + v19);
            if (v43 != 7) {
                v15 = *(uint64_u *)v55;
                *(uint64_u *)v54 = v15;
                a2 = (struct s_141187360_1 *)(v54 + ((uint64_t)v43 + 2));
            } else {
                if ((uint64_t)v12 <= (uint64_t)v47) goto L_b45;
                v12 = v12 - 4;
                v56 = *(uint32_u *)v12 + 6;
                a2 = (struct s_141187360_1 *)(v54 + v56);
                *(uint64_u *)v54 = *(uint64_u *)v55;
                v15 = *(uint64_u *)(v55 + 8);
                *(uint64_u *)(v54 + 8) = v15;
                if (v56 >= 17) {
                    if (v41 - 8 - v54 < v56) goto L_b43;
                    v15 = *(uint64_u *)(v55 + 16);
                    *(uint64_u *)(v54 + 16) = v15;
                    v57 = v54 + 24;
                    v58 = v55 + 24;
                    while (v57 < (uint64_t)a2) {
                        v15 = *(uint64_u *)v58;
                        *(uint64_u *)v57 = v15;
                        v57 = v57 + 8;
                        v58 = v58 + 8;
                    }
                }
            }
            if (v5 < v9) {
                v4 = (uint64_t)v47;
            } else {
                v4 = (uint64_t)v47;
                break;
            }
        }
    }
    v59 = *(uint64_u *)v10;
    if ((uint64_t)a2 >= v59) {
        v60 = (uint64_t)a2 == v59;
    } else {
        v61 = v59 - (uint64_t)a2;
        if ((int64_t)v61 >= 8) {
            v62 = v61 >> 3;
            v15 = -v62;
            for (;;) {
                v63 = v11 + 8;
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a2 + v19), (uint128_t)*(uint64_u *)v11);
                if (v62 != 1) {
                    a2 = (void *)a2 + 8;
                    v11 = v63;
                    v62 = v62 - 1;
                } else {
                    break;
                }
            }
            v61 = v61 + (v15 << 3);
            v11 = v63;
            a2 = (void *)a2 + 8;
            v59 = *(uint64_u *)v10;
        }
        if (v61 != 0) {
            v64 = a2;
            do {
                v65 = *(uint8_t *)((void *)v64 + v19) + *(uint8_t *)(v11 - (uint64_t)a2 + (uint64_t)v64);
                v64->f0x0_8 = v65;
                v64 = (void *)v64 + 1;
                v61 = v61 - 1;
            } while (v61 != 0);
            a2 = v64;
            v15 = v65;
        }
        v60 = (uint64_t)a2 == v59;
    }
    if (v60) {
        if ((uint64_t)v3 == *(uint64_u *)v7) {
            if (v4 == (uint64_t)v12) {
                v32 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                return v32;
            }
            sub_141123260();
            v66 = *(uint64_u *)&g_142398538;
            if (v66 == 0) goto L_b72;
            v67 = 418;
            v68 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v66 = *(uint64_u *)&g_142398538;
            if (v66 == 0) goto L_b72;
            v67 = 417;
            v68 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v66 = *(uint64_u *)&g_142398538;
        if (v66 == 0) goto L_b72;
        v67 = 408;
        v68 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v66)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v67, v68) /* likely */;
    goto L_b72;
L_b43:
    sub_141123260();
    v69 = *(uint64_u *)&g_142398538;
    if (v69 != 0) {
        ((fn_t)v69)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v32 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v32;
    L_b45:
        sub_141123260();
        v70 = *(uint64_u *)&g_142398538;
        if (v70 == 0) goto L_b72;
        ((fn_t)v70)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v32 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v32;
    L_b47:
        sub_141123260();
        v71 = *(uint64_u *)&g_142398538;
        if (v71 != 0) {
            ((fn_t)v71)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v32 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
            return v32;
        }
    }
L_b72:
    sub_141123240();
    v32 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
    return v32;
}
