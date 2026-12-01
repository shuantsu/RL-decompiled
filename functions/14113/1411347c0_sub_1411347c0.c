/* sub_1411347c0 @ 0x1411347c0
 * 1797 bytes, 74 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141134c60 sub_141123260
 *   0x141134c8b (indirect)
 *   0x141134c8d sub_141123240
 *   0x141134c99 sub_141123260
 *   0x141134cc4 (indirect)
 *   0x141134cc6 sub_141123240
 *   0x141134cd2 sub_141123260
 *   0x141134d00 (indirect)
 *   0x141134d02 sub_141123240
 *   0x141134d0e sub_141123260
 *   0x141134d40 (indirect)
 *   0x141134d42 sub_141123240
 *   0x141134dd9 sub_141123260
 *   0x141134e05 sub_141123260
 *   0x141134e2c (indirect)
 *   0x141134e2e sub_141123240
 *   0x141134e40 sub_141123260
 *   0x141134e67 sub_141123260
 *   0x141134e8e (indirect)
 *   0x141134e90 sub_141123240
 *   0x141134ea5 __security_check_cookie
 * structure: 46 ifs, 0 switches, 8 loops, 13 gotos, 4 labels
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
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1411347c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411347c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411347c0_0) == 464, "");

struct s_1411347c0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411347c0_1) == 24, "");

// 0x1411347c0 sub_1411347c0 (1797 bytes)
// likely: the result (heuristic)
int8_t sub_1411347c0(struct s_1411347c0_0 *a1, struct s_1411347c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v13, v14, v17, v18, v19, v27, v32, v37, v39, v43, v45, v50,
        v53, v58, v60, v64, v66, v68, v69, v73, v74, v75, v76, v77, v78;
    void *v3, *v11, *v12, *v22, *v36, *v41, *v44, *v54, *v57, *v62, *v65, *v70;
    int64_t v6, v15, v16, v30, v31, v34, v55;
    uint8_t v20, v33, v46, v72;
    uint32_t v21, v24, v26, v29, v42, v47, v48, v49, v52, v63;
    uint128_t v23, v25, v40, v61;
    bool v28, v51, v67;
    struct s_1411347c0_1 *v35, *v56, *v71;
    int32_t v38, v59;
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
    v9 = v1 + 8;
    *(uint64_u *)v9 = a4;
    v10 = v6 + v5;
    *(uint64_u *)v1 = a3;
    v11 = (void *)a1->f0x38_64;
    v12 = (void *)(v4 + (v8 << 2));
    v13 = v1 + 16;
    *(uint64_u *)v13 = v10;
    v14 = v1 + 96;
    *(uint64_u *)v14 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v14 + 8) = 0xfffffff8fffffff8;
    v15 = a4 - a3;
    *(uint32_u *)(v1 + 112) = 0xfffffff8;
    *(uint32_u *)(v1 + 116) = 0xfffffff8;
    *(uint32_u *)(v1 + 120) = 0xfffffff8;
    if (v15 >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v1 = a3;
    }
    v16 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v17 = (v16 <= v6 ? v16 : v6) + v5;
    if (v5 >= v17) {
        v18 = 0xfffffffffffffff8;
    } else {
        v19 = 0xfffffffffffffff8;
        for (;;) {
            v20 = *(uint8_t *)v5;
            v6 = v6 - 1;
            v21 = *(uint32_u *)v4;
            v22 = (void *)a2 + v19;
            v23 = *(uint64_u *)v22;
            v24 = (uint32_t)v20 & 7;
            v25 = *(uint64_u *)v11;
            v5 = v5 + 1;
            v26 = (uint32_t)((uint64_t)v20 >> 3) & 3;
            v27 = (uint64_t)v20 >> 5;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v28 = v26 == 3;
            v29 = v28 ? v21 : v26;
            a2->f0x0_64 = v_add8x16(v23, v25);
            v4 = v28 ? v4 + 4 : v4;
            if (v29 < 9) {
                v30 = v29;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v22 + 8), (uint128_t)*(uint64_u *)(v11 + 8));
                if (v29 < 17) {
                    v30 = v29;
                } else {
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v22 + 16), (uint128_t)*(uint64_u *)(v11 + 16));
                    if (v29 < 25) {
                        v30 = v29;
                    } else {
                        v31 = *(uint64_u *)v1 - (uint64_t)a2;
                        if (v31 < (int64_t)(uint64_t)v29) {
                            sub_141123260();
                            v32 = *(uint64_u *)&g_142398538;
                            if (v32 == 0) goto L_b71;
                            ((fn_t)v32)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                            sub_141123240();
                            v33 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                            return v33;
                        }
                        v34 = (int64_t)(v31 - (uint64_t)v29) >> 6;
                        v17 = v34 <= v6 ? v5 + v34 : *(uint64_u *)v13;
                        v35 = (void *)a2 + 24;
                        v30 = (uint64_t)v29 - 24;
                        v36 = v11 + 24;
                        for (;;) {
                            v30 = v30 - 8;
                            v11 = v36 + 8;
                            v35->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v35 + v19), (uint128_t)*(uint64_u *)v36);
                            if (v30 > 0) {
                                v35 = (void *)v35 + 8;
                                v36 = v11;
                            } else {
                                a2 = (void *)v35 + 8;
                                break;
                            }
                        }
                    }
                }
            }
            v37 = v1 + (v27 << 2);
            v38 = *(uint32_u *)(v37 + 96);
            v39 = (uint64_t)a2 + v30;
            v11 = v11 + v30;
            v40 = *(uint128_u *)(v37 + 80);
            *(uint128_u *)(v37 + 68) = *(uint128_u *)(v37 + 64);
            *(uint128_u *)(v37 + 84) = v40;
            *(uint32_u *)v14 = v38;
            v3 = v3 + (v27 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v38 < a5 - v39) goto L_b46;
            v41 = (void *)(v39 + v38);
            if (v24 != 7) {
                v15 = *(uint64_u *)v41;
                *(uint64_u *)v39 = v15;
                a2 = (struct s_1411347c0_1 *)(v39 + ((uint64_t)v24 + 2));
            } else {
                if ((uint64_t)v12 <= v4) goto L_b44;
                v12 = v12 - 4;
                v42 = *(uint32_u *)v12 + 6;
                a2 = (struct s_1411347c0_1 *)(v39 + v42);
                *(uint64_u *)v39 = *(uint64_u *)v41;
                v15 = *(uint64_u *)(v41 + 8);
                *(uint64_u *)(v39 + 8) = v15;
                if (v42 >= 17) {
                    if (*(uint64_u *)v9 - 8 - v39 < v42) goto L_b42;
                    *(uint64_u *)(v39 + 16) = *(uint64_u *)(v41 + 16);
                    v43 = v39 + 24;
                    v44 = v41 + 24;
                    while (v43 < (uint64_t)a2) {
                        *(uint64_u *)v43 = *(uint64_u *)v44;
                        v43 = v43 + 8;
                        v44 = v44 + 8;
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
                v10 = *(uint64_u *)v13;
                v18 = v38;
                break;
            }
            v19 = v38;
        }
    }
    if (v5 < v10) {
        v45 = *(uint64_u *)v9;
        for (;;) {
            v46 = *(uint8_t *)v5;
            v5 = v5 + 1;
            v47 = *(uint32_u *)v4;
            v48 = (uint32_t)v46 & 7;
            v49 = (uint32_t)((uint64_t)v46 >> 3) & 3;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v50 = (uint64_t)v46 >> 5;
            v51 = v49 == 3;
            v4 = v51 ? v4 + 4 : v4;
            v52 = v51 ? v47 : v49;
            if ((int64_t)(*(uint64_u *)v1 - (uint64_t)a2) < (int64_t)(uint64_t)v52) {
                sub_141123260();
                v53 = *(uint64_u *)&g_142398538;
                if (v53 == 0) goto L_b71;
                ((fn_t)v53)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                sub_141123240();
                v33 = 0;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                return v33;
            }
            v54 = (void *)a2 + v18;
            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v54, (uint128_t)*(uint64_u *)v11);
            if (v52 < 9) {
                v55 = v52;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v54 + 8), (uint128_t)*(uint64_u *)(v11 + 8));
                if (v52 < 17) {
                    v55 = v52;
                } else {
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v54 + 16), (uint128_t)*(uint64_u *)(v11 + 16));
                    if (v52 < 25) {
                        v55 = v52;
                    } else {
                        v56 = (void *)a2 + 24;
                        v55 = (uint64_t)v52 - 24;
                        v57 = v11 + 24;
                        for (;;) {
                            v55 = v55 - 8;
                            v11 = v57 + 8;
                            v56->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v56 + v18), (uint128_t)*(uint64_u *)v57);
                            if (v55 > 0) {
                                v56 = (void *)v56 + 8;
                                v57 = v11;
                            } else {
                                a2 = (void *)v56 + 8;
                                break;
                            }
                        }
                    }
                }
            }
            v58 = v1 + (v50 << 2);
            v59 = *(uint32_u *)(v58 + 96);
            v60 = (uint64_t)a2 + v55;
            v11 = v11 + v55;
            v61 = *(uint128_u *)(v58 + 80);
            *(uint128_u *)(v58 + 68) = *(uint128_u *)(v58 + 64);
            *(uint128_u *)(v58 + 84) = v61;
            *(uint32_u *)v14 = v59;
            v3 = v3 + (v50 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v59 < a5 - v60) goto L_b46;
            v62 = (void *)(v60 + v59);
            if (v48 != 7) {
                v15 = *(uint64_u *)v62;
                *(uint64_u *)v60 = v15;
                a2 = (struct s_1411347c0_1 *)(v60 + ((uint64_t)v48 + 2));
            } else {
                if ((uint64_t)v12 <= v4) goto L_b44;
                v12 = v12 - 4;
                v63 = *(uint32_u *)v12 + 6;
                a2 = (struct s_1411347c0_1 *)(v60 + v63);
                *(uint64_u *)v60 = *(uint64_u *)v62;
                v15 = *(uint64_u *)(v62 + 8);
                *(uint64_u *)(v60 + 8) = v15;
                if (v63 >= 17) {
                    if (v45 - 8 - v60 < v63) goto L_b42;
                    v15 = *(uint64_u *)(v62 + 16);
                    *(uint64_u *)(v60 + 16) = v15;
                    v64 = v60 + 24;
                    v65 = v62 + 24;
                    while (v64 < (uint64_t)a2) {
                        v15 = *(uint64_u *)v65;
                        *(uint64_u *)v64 = v15;
                        v64 = v64 + 8;
                        v65 = v65 + 8;
                    }
                }
            }
            if (v5 < v10) {
                v18 = v59;
            } else {
                v18 = v59;
                break;
            }
        }
    }
    v66 = *(uint64_u *)v9;
    if ((uint64_t)a2 >= v66) {
        v67 = (uint64_t)a2 == v66;
    } else {
        v68 = v66 - (uint64_t)a2;
        if ((int64_t)v68 >= 8) {
            v69 = v68 >> 3;
            v15 = -v69;
            for (;;) {
                v70 = v11 + 8;
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a2 + v18), (uint128_t)*(uint64_u *)v11);
                if (v69 != 1) {
                    a2 = (void *)a2 + 8;
                    v11 = v70;
                    v69 = v69 - 1;
                } else {
                    break;
                }
            }
            v68 = v68 + (v15 << 3);
            v11 = v70;
            a2 = (void *)a2 + 8;
            v66 = *(uint64_u *)v9;
        }
        if (v68 != 0) {
            v71 = a2;
            do {
                v72 = *(uint8_t *)(v11 - (uint64_t)a2 + (uint64_t)v71) + *(uint8_t *)((void *)v71 + v18);
                v71->f0x0_8 = v72;
                v71 = (void *)v71 + 1;
                v68 = v68 - 1;
            } while (v68 != 0);
            a2 = v71;
            v15 = v72;
        }
        v67 = (uint64_t)a2 == v66;
    }
    if (v67) {
        if ((uint64_t)v3 == *(uint64_u *)v7) {
            if (v4 == (uint64_t)v12) {
                v33 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                return v33;
            }
            sub_141123260();
            v73 = *(uint64_u *)&g_142398538;
            if (v73 == 0) goto L_b71;
            v74 = 418;
            v75 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v73 = *(uint64_u *)&g_142398538;
            if (v73 == 0) goto L_b71;
            v74 = 417;
            v75 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v73 = *(uint64_u *)&g_142398538;
        if (v73 == 0) goto L_b71;
        v74 = 408;
        v75 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v73)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v74, v75) /* likely */;
    goto L_b71;
L_b42:
    sub_141123260();
    v76 = *(uint64_u *)&g_142398538;
    if (v76 != 0) {
        ((fn_t)v76)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v33 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v33;
    L_b44:
        sub_141123260();
        v77 = *(uint64_u *)&g_142398538;
        if (v77 == 0) goto L_b71;
        ((fn_t)v77)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v33 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v33;
    L_b46:
        sub_141123260();
        v78 = *(uint64_u *)&g_142398538;
        if (v78 != 0) {
            ((fn_t)v78)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v33 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
            return v33;
        }
    }
L_b71:
    sub_141123240();
    v33 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
    return v33;
}
