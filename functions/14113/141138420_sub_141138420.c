/* sub_141138420 @ 0x141138420
 * 2149 bytes, 72 blocks, 502 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411387f7 sub_141123260
 *   0x141138822 (indirect)
 *   0x141138824 sub_141123240
 *   0x141138830 sub_141123260
 *   0x141138860 (indirect)
 *   0x141138862 sub_141123240
 *   0x14113886e sub_141123260
 *   0x1411388a0 (indirect)
 *   0x1411388a2 sub_141123240
 *   0x1411388ae sub_141123260
 *   0x1411388e0 (indirect)
 *   0x1411388e2 sub_141123240
 *   0x141138b8b sub_141123260
 *   0x141138bc0 sub_141123260
 *   0x141138beb (indirect)
 *   0x141138bed sub_141123240
 *   0x141138c00 sub_141123260
 *   0x141138c27 sub_141123260
 *   0x141138c4e (indirect)
 *   0x141138c50 sub_141123240
 *   0x141138c65 __security_check_cookie
 * structure: 44 ifs, 0 switches, 9 loops, 13 gotos, 4 labels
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
 *   signature: i8@rax sub_141138420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141138420_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141138420_1) == 24, "");

// 0x141138420 sub_141138420 (2149 bytes)
// likely: the result (heuristic)
int8_t sub_141138420(void *a1, struct s_141138420_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v10, v14, v16, v18, v19, v21, v26, v29, v35, v37, v41, v43, v45,
        v46, v50, v51, v52, v60, v65, v69, v71, v75, v78, v79, v80;
    void *v3, *v11, *v12, *v17, *v20, *v31, *v34, *v39, *v42, *v47, *v55, *v68, *v73, *v76;
    int64_t v5, v13, v15, v32, v63, v64, v66, v77;
    uint8_t v22, v30, v49, v53;
    uint32_t v23, v24, v25, v28, v40, v54, v57, v59, v62, v74;
    bool v27, v44, v61;
    struct s_141138420_1 *v33, *v48, *v67;
    int32_t v36, v70;
    uint128_t v38, v56, v58, v72;
    uint8_t local_168[96];
    uint8_t local_108[208];

    v1 = (uint64_t)local_108 & 0xffffffffffffffc0;
    v2 = v1 + 192;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(uint64_u *)(a1 + 40);
    v5 = *(uint64_u *)(a1 + 456);
    v6 = (*(uint64_u *)(a1 + 32) << 2) + (uint64_t)v3;
    v7 = v1 + 8;
    *(uint64_u *)v7 = a4;
    v8 = v1 + 16;
    *(uint64_u *)v8 = v6;
    *(uint64_u *)v1 = a3;
    v9 = v1 + 96;
    *(uint64_u *)v9 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v9 + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 112) = 0xfffffff8;
    *(uint32_u *)(v1 + 116) = 0xfffffff8;
    *(uint32_u *)(v1 + 120) = 0xfffffff8;
    v10 = v1 + 128;
    *(uint64_u *)v10 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)-a3 & 7) << 3) + 320);
    *(uint64_u *)(v1 + 136) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(1 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 144) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 152) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 160) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 168) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 176) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - a3) & 7) << 3) + 320);
    v11 = *(ptr_u *)(a1 + 56);
    *(uint64_u *)(v1 + 184) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 7) << 3) + 320);
    v12 = (void *)(v4 + (*(uint64_u *)(a1 + 48) << 2));
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v1 = a3;
    }
    v13 = v5 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v14 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v15 = v13 < 1 ? 0 : v13;
    v16 = 0xfffffffffffffff8;
    for (;;) {
        v17 = *(ptr_u *)v14;
        for (;;) {
            if (v5 <= v15) {
                v18 = (uint32_t)(uint64_t)a2 & 7;
                v19 = v10 + (v18 << 3);
                v20 = *(ptr_u *)v19;
                if (v5 >= 1) {
                    v21 = *(uint64_u *)v7;
                    for (;;) {
                        v22 = *(uint8_t *)v20;
                        v23 = *(uint32_u *)v4;
                        *(ptr_u *)v19 = v20 + 1;
                        v5 = v5 - 1;
                        v24 = (uint32_t)v22 & 7;
                        v25 = (uint32_t)((uint64_t)v22 >> 3) & 3;
                        *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
                        v26 = (uint64_t)v22 >> 5;
                        v27 = v25 == 3;
                        v4 = v27 ? v4 + 4 : v4;
                        v28 = v27 ? v23 : v25;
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
                        a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v31, (uint128_t)*(uint64_u *)v11);
                        if (v28 < 9) {
                            v32 = v28;
                        } else {
                            a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v31 + 8), (uint128_t)*(uint64_u *)(v11 + 8));
                            if (v28 < 17) {
                                v32 = v28;
                            } else {
                                a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v31 + 16), (uint128_t)*(uint64_u *)(v11 + 16));
                                if (v28 < 25) {
                                    v32 = v28;
                                } else {
                                    v33 = (void *)a2 + 24;
                                    v32 = (uint64_t)v28 - 24;
                                    v34 = v11 + 24;
                                    for (;;) {
                                        v32 = v32 - 8;
                                        v11 = v34 + 8;
                                        v33->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v33 + v16), (uint128_t)*(uint64_u *)v34);
                                        if (v32 > 0) {
                                            v33 = (void *)v33 + 8;
                                            v34 = v11;
                                        } else {
                                            a2 = (void *)v33 + 8;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        v35 = v1 + (v26 << 2);
                        v36 = *(uint32_u *)(v35 + 96);
                        v37 = (uint64_t)a2 + v32;
                        v11 = v11 + v32;
                        v38 = *(uint128_u *)(v35 + 80);
                        *(uint128_u *)(v35 + 68) = *(uint128_u *)(v35 + 64);
                        *(uint128_u *)(v35 + 84) = v38;
                        *(uint32_u *)v9 = v36;
                        v3 = v3 + (v26 == 7 ? (uint32_t)4 : 0);
                        if ((uint64_t)v36 < a5 - v37) goto L_b28;
                        v39 = (void *)(v37 + v36);
                        if (v24 != 7) {
                            *(uint64_u *)v37 = *(uint64_u *)v39;
                            a2 = (struct s_141138420_1 *)(v37 + ((uint64_t)v24 + 2));
                            v18 = (uint32_t)(uint64_t)a2 & 7;
                            v19 = v10 + (v18 << 3);
                            v20 = *(ptr_u *)v19;
                        } else {
                            if ((uint64_t)v12 <= v4) goto break_b26;
                            v12 = v12 - 4;
                            v40 = *(uint32_u *)v12 + 6;
                            a2 = (struct s_141138420_1 *)(v37 + v40);
                            *(uint64_u *)v37 = *(uint64_u *)v39;
                            *(uint64_u *)(v37 + 8) = *(uint64_u *)(v39 + 8);
                            v18 = (uint32_t)(uint64_t)a2 & 7;
                            v19 = v10 + (v18 << 3);
                            v20 = *(ptr_u *)v19;
                            if (v40 >= 17) {
                                if (v21 - 8 - v37 < v40) goto L_b24;
                                v18 = *(uint64_u *)(v39 + 16);
                                *(uint64_u *)(v37 + 16) = v18;
                                v41 = v37 + 24;
                                v42 = v39 + 24;
                                while (v41 < (uint64_t)a2) {
                                    v18 = *(uint64_u *)v42;
                                    *(uint64_u *)v41 = v18;
                                    v41 = v41 + 8;
                                    v42 = v42 + 8;
                                }
                            }
                        }
                        if (v5 > 0) {
                            v16 = v36;
                        } else {
                            v16 = v36;
                            break;
                        }
                    }
                }
                v43 = *(uint64_u *)v7;
                if ((uint64_t)a2 >= v43) {
                    v44 = (uint64_t)a2 == v43;
                } else {
                    v45 = v43 - (uint64_t)a2;
                    if ((int64_t)v45 >= 8) {
                        v46 = v45 >> 3;
                        v18 = -v46;
                        for (;;) {
                            v47 = v11 + 8;
                            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a2 + v16), (uint128_t)*(uint64_u *)v11);
                            if (v46 != 1) {
                                a2 = (void *)a2 + 8;
                                v11 = v47;
                                v46 = v46 - 1;
                            } else {
                                break;
                            }
                        }
                        v45 = v45 + (v18 << 3);
                        v11 = v47;
                        a2 = (void *)a2 + 8;
                        v43 = *(uint64_u *)v7;
                    }
                    if (v45 != 0) {
                        v48 = a2;
                        do {
                            v49 = *(uint8_t *)(v11 - (uint64_t)a2 + (uint64_t)v48) + *(uint8_t *)((void *)v48 + v16);
                            v48->f0x0_8 = v49;
                            v48 = (void *)v48 + 1;
                            v45 = v45 - 1;
                        } while (v45 != 0);
                        a2 = v48;
                        v18 = v49;
                    }
                    v44 = (uint64_t)a2 == v43;
                }
                if (v44) {
                    if ((uint64_t)v3 == *(uint64_u *)v8) {
                        if (v4 == (uint64_t)v12) {
                            v30 = 1;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v30;
                        }
                        sub_141123260();
                        v50 = *(uint64_u *)&g_142398538;
                        if (v50 == 0) goto L_b69;
                        v51 = 418;
                        v52 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
                    } else {
                        sub_141123260();
                        v50 = *(uint64_u *)&g_142398538;
                        if (v50 == 0) goto L_b69;
                        v51 = 417;
                        v52 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
                    }
                } else {
                    sub_141123260();
                    v50 = *(uint64_u *)&g_142398538;
                    if (v50 == 0) goto L_b69;
                    v51 = 408;
                    v52 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
                }
                ((fn_t)v50)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v51, v52) /* likely */;
                goto L_b69;
            }
            v53 = *(uint8_t *)v17;
            v54 = *(uint32_u *)v4;
            v55 = (void *)a2 + v16;
            v56 = *(uint64_u *)v55;
            v57 = (uint32_t)v53 & 7;
            v58 = *(uint64_u *)v11;
            *(ptr_u *)v14 = v17 + 1;
            v5 = v5 - 1;
            v59 = (uint32_t)((uint64_t)v53 >> 3) & 3;
            v60 = (uint64_t)v53 >> 5;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            a2->f0x0_64 = v_add8x16(v56, v58);
            v61 = v59 == 3;
            v62 = v61 ? v54 : v59;
            v4 = v61 ? v4 + 4 : v4;
            if (v62 < 9) {
                v63 = v62;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v55 + 8), (uint128_t)*(uint64_u *)(v11 + 8));
                if (v62 < 17) {
                    v63 = v62;
                } else {
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v55 + 16), (uint128_t)*(uint64_u *)(v11 + 16));
                    if (v62 < 25) {
                        v63 = v62;
                    } else {
                        v64 = *(uint64_u *)v1 - (uint64_t)a2;
                        if (v64 < (int64_t)(uint64_t)v62) {
                            sub_141123260();
                            v65 = *(uint64_u *)&g_142398538;
                            if (v65 == 0) goto L_b69;
                            ((fn_t)v65)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                            sub_141123240();
                            v30 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v30;
                        }
                        v66 = v5 - ((int64_t)(v64 - (uint64_t)v62) >> 6);
                        v67 = (void *)a2 + 24;
                        v63 = (uint64_t)v62 - 24;
                        v68 = v11 + 24;
                        for (;;) {
                            v63 = v63 - 8;
                            v11 = v68 + 8;
                            v67->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v67 + v16), (uint128_t)*(uint64_u *)v68);
                            if (v63 > 0) {
                                v67 = (void *)v67 + 8;
                                v68 = v11;
                            } else {
                                a2 = (void *)v67 + 8;
                                v15 = v66 < 1 ? 0 : v66;
                                break;
                            }
                        }
                    }
                }
            }
            v69 = v1 + (v60 << 2);
            v70 = *(uint32_u *)(v69 + 96);
            v71 = (uint64_t)a2 + v63;
            v11 = v11 + v63;
            v72 = *(uint128_u *)(v69 + 80);
            *(uint128_u *)(v69 + 68) = *(uint128_u *)(v69 + 64);
            *(uint128_u *)(v69 + 84) = v72;
            *(uint32_u *)v9 = v70;
            v3 = v3 + (v60 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v70 < a5 - v71) goto L_b28;
            v73 = (void *)(v71 + v70);
            if (v57 != 7) break;
            if ((uint64_t)v12 <= v4) goto break_b26;
            v12 = v12 - 4;
            v74 = *(uint32_u *)v12 + 6;
            a2 = (struct s_141138420_1 *)(v71 + v74);
            *(uint64_u *)v71 = *(uint64_u *)v73;
            *(uint64_u *)(v71 + 8) = *(uint64_u *)(v73 + 8);
            v14 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
            v17 = *(ptr_u *)v14;
            if (v74 < 17) goto continue_b20;
            if (*(uint64_u *)v7 - 8 - v71 >= v74) {
                *(uint64_u *)(v71 + 16) = *(uint64_u *)(v73 + 16);
                v75 = v71 + 24;
                v76 = v73 + 24;
                while (v75 < (uint64_t)a2) {
                    *(uint64_u *)v75 = *(uint64_u *)v76;
                    v75 = v75 + 8;
                    v76 = v76 + 8;
                }
                v77 = v5 - ((int64_t)(*(uint64_u *)v1 - (uint64_t)a2) >> 6);
                v15 = v77 < 1 ? 0 : v77;
                goto continue_b20;
            }
        L_b24:
            sub_141123260();
            v78 = *(uint64_u *)&g_142398538;
            if (v78 == 0) goto L_b69;
            ((fn_t)v78)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
            sub_141123240();
            v30 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
            return v30;
        continue_b20:
            v16 = v70;
        }
        *(uint64_u *)v71 = *(uint64_u *)v73;
        a2 = (struct s_141138420_1 *)(v71 + ((uint64_t)v57 + 2));
        v14 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
        v16 = v70;
    }
break_b26:
    sub_141123260();
    v79 = *(uint64_u *)&g_142398538;
    if (v79 != 0) {
        ((fn_t)v79)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v30 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v30;
    L_b28:
        sub_141123260();
        v80 = *(uint64_u *)&g_142398538;
        if (v80 == 0) goto L_b69;
        ((fn_t)v80)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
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
