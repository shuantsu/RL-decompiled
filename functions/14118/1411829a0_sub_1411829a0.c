/* sub_1411829a0 @ 0x1411829a0
 * 1909 bytes, 65 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141182d48 sub_141123260
 *   0x141182d73 (indirect)
 *   0x141182d75 sub_141123240
 *   0x141182d85 sub_141123260
 *   0x141182db0 (indirect)
 *   0x141182db2 sub_141123240
 *   0x141182dc0 sub_141123260
 *   0x141182deb (indirect)
 *   0x141182ded sub_141123240
 *   0x141182df9 sub_141123260
 *   0x141182e24 (indirect)
 *   0x141182e26 sub_141123240
 *   0x141183026 memcpy (import)
 *   0x141183031 sub_141123260
 *   0x141183058 sub_141123260
 *   0x141183080 (indirect)
 *   0x141183082 sub_141123240
 *   0x14118308d sub_141123260
 *   0x1411830b2 sub_141123260
 *   0x1411830db (indirect)
 *   0x1411830e0 sub_141123240
 *   0x1411830f5 __security_check_cookie
 * structure: 40 ifs, 0 switches, 7 loops, 14 gotos, 5 labels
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
 *   signature: i8@rax sub_1411829a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411829a0 sub_1411829a0 (1909 bytes)
// likely: the result (heuristic)
int8_t sub_1411829a0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v7, v9, v10, v13, v18, v20, v22, v28, v31, v32, v35, v37, v38, v39, v40, v44, v49,
        v51, v52, v55, v58, v59, v60;
    void *v3, *v4, *v6, *v8, *v11, *v16, *v17, *v19, *v26, *v33, *v36, *v53, *v56;
    int64_t v5, v12, v14, v30, v47, v48, v50, v57;
    uint128_t v15;
    uint8_t v21, v29, v41;
    uint32_t v23, v24, v27, v34, v42, v43, v46, v54;
    bool v25, v45;
    uint8_t local_168[96];
    uint8_t local_108[208];

    v1 = (uint64_t)local_108 & 0xffffffffffffffc0;
    v2 = v1 + 192;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(ptr_u *)(a1 + 40);
    v5 = *(uint64_u *)(a1 + 456);
    v6 = v3 + (*(uint64_u *)(a1 + 32) << 2);
    *(uint64_u *)v1 = a4;
    v7 = v1 + 8;
    *(ptr_u *)v7 = v6;
    v8 = *(ptr_u *)(a1 + 56);
    v9 = v1 + 96;
    *(uint64_u *)v9 = 0x706050403020100;
    *(uint64_u *)((void *)v9 + 8) = 0;
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    v10 = v1 + 128;
    *(uint64_u *)v10 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)-a3 & 7) << 3) + 320);
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
    *(uint64_u *)(v1 + 136) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(1 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 144) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 152) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 160) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 168) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 176) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 184) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 7) << 3) + 320);
    v11 = v4 + (*(uint64_u *)(a1 + 48) << 2);
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
    }
    v12 = v5 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v13 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v14 = v12 < 1 ? 0 : v12;
    v15 = 0x706050403020100;
    for (;;) {
        v16 = *(ptr_u *)v13;
        v17 = v4;
        for (;;) {
            if (v5 <= v14) {
                v18 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v19 = *(ptr_u *)v18;
                if (v5 >= 1) {
                    v20 = *(uint64_u *)v1;
                    for (;;) {
                        v21 = *(uint8_t *)v19;
                        *(ptr_u *)v18 = v19 + 1;
                        v22 = (uint64_t)v21 >> 5;
                        v23 = (uint32_t)v21 & 7;
                        v24 = (uint32_t)((uint64_t)v21 >> 3) & 3;
                        v5 = v5 - 1;
                        *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v15 >> 56) << 2) + 64) = *(uint32_u *)v3;
                        v25 = v24 == 3;
                        v26 = (void *)(v25 ? (uint64_t)v17 + 4 : (uint64_t)v17);
                        v27 = v25 ? *(uint32_u *)v17 : v24;
                        if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v27) {
                            sub_141123260();
                            v28 = *(uint64_u *)&g_142398538;
                            if (v28 == 0) goto L_b62;
                            ((fn_t)v28)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                            sub_141123240();
                            v29 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v29;
                        }
                        *(uint64_u *)a2 = *(uint64_u *)v8;
                        if (v27 < 9) {
                            v30 = v27;
                        } else {
                            *(uint64_u *)(a2 + 8) = *(uint64_u *)(v8 + 8);
                            if (v27 < 17) {
                                v30 = v27;
                            } else {
                                *(uint64_u *)(a2 + 16) = *(uint64_u *)(v8 + 16);
                                if (v27 < 25) {
                                    v30 = v27;
                                } else {
                                    v8 = v8 + 24;
                                    v30 = (uint64_t)v27 - 24;
                                    a2 = a2 + 24;
                                    do {
                                        v30 = v30 - 8;
                                        *(uint64_u *)a2 = *(uint64_u *)v8;
                                        v8 = v8 + 8;
                                        a2 = a2 + 8;
                                    } while (v30 > 0);
                                }
                            }
                        }
                        v31 = (uint64_t)a2 + v30;
                        v8 = v8 + v30;
                        v15 = pshufb(*(uint128_u *)v9, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v22 << 3)));
                        *(uint128_u *)v9 = v15;
                        v32 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v15 << 2) + 64);
                        v3 = v3 + (v22 == 7 ? (uint32_t)4 : 0);
                        if (v32 < a5 - v31) goto L_b28;
                        v33 = (void *)(v31 + v32);
                        if (v23 != 7) {
                            *(uint64_u *)v31 = *(uint64_u *)v33;
                            a2 = (void *)(v31 + ((uint64_t)v23 + 2));
                            v18 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                            v19 = *(ptr_u *)v18;
                        } else {
                            if ((uint64_t)v11 <= (uint64_t)v26) goto break_b26;
                            v11 = v11 - 4;
                            v34 = *(uint32_u *)v11 + 6;
                            a2 = (void *)(v31 + v34);
                            *(uint64_u *)v31 = *(uint64_u *)v33;
                            *(uint64_u *)(v31 + 8) = *(uint64_u *)(v33 + 8);
                            v18 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                            v19 = *(ptr_u *)v18;
                            if (v34 >= 17) {
                                if (v20 - 8 - v31 < v34) goto L_b24;
                                *(uint64_u *)(v31 + 16) = *(uint64_u *)(v33 + 16);
                                v35 = v31 + 24;
                                v36 = v33 + 24;
                                while (v35 < (uint64_t)a2) {
                                    *(uint64_u *)v35 = *(uint64_u *)v36;
                                    v35 = v35 + 8;
                                    v36 = v36 + 8;
                                }
                            }
                        }
                        if (v5 > 0) {
                            v17 = v26;
                        } else {
                            v17 = v26;
                            break;
                        }
                    }
                }
                v37 = *(uint64_u *)v1;
                if ((uint64_t)a2 >= v37) {
                    if ((uint64_t)a2 != v37) {
                        sub_141123260();
                        v38 = *(uint64_u *)&g_142398538;
                        if (v38 == 0) goto L_b62;
                        v39 = 408;
                        v40 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
                        goto L_b61;
                    }
                } else {
                    memcpy(a2, v8, v37 - (uint64_t)a2, /*out rax*/ &a2) /* likely */;
                }
                if ((uint64_t)v3 == *(uint64_u *)v7) {
                    if (v17 == v11) {
                        v29 = 1;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                        return v29;
                    }
                    sub_141123260();
                    v38 = *(uint64_u *)&g_142398538;
                    if (v38 == 0) goto L_b62;
                    v39 = 418;
                    v40 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
                } else {
                    sub_141123260();
                    v38 = *(uint64_u *)&g_142398538;
                    if (v38 == 0) goto L_b62;
                    v39 = 417;
                    v40 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
                }
            L_b61:
                ((fn_t)v38)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v39, v40) /* likely */;
                goto L_b62;
            }
            v41 = *(uint8_t *)v16;
            *(ptr_u *)v13 = v16 + 1;
            v42 = (uint32_t)v41 & 7;
            v5 = v5 - 1;
            v43 = (uint32_t)((uint64_t)v41 >> 3) & 3;
            v44 = (uint64_t)v41 >> 5;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v15 >> 56) << 2) + 64) = *(uint32_u *)v3;
            v45 = v43 == 3;
            v4 = (void *)(v45 ? (uint64_t)v17 + 4 : (uint64_t)v17);
            v46 = v45 ? *(uint32_u *)v17 : v43;
            *(uint64_u *)a2 = *(uint64_u *)v8;
            if (v46 < 9) {
                v47 = v46;
            } else {
                *(uint64_u *)(a2 + 8) = *(uint64_u *)(v8 + 8);
                if (v46 < 17) {
                    v47 = v46;
                } else {
                    *(uint64_u *)(a2 + 16) = *(uint64_u *)(v8 + 16);
                    if (v46 < 25) {
                        v47 = v46;
                    } else {
                        v48 = a3 - (uint64_t)a2;
                        if (v48 < (int64_t)(uint64_t)v46) {
                            sub_141123260();
                            v49 = *(uint64_u *)&g_142398538;
                            if (v49 == 0) goto L_b62;
                            ((fn_t)v49)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                            sub_141123240();
                            v29 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v29;
                        }
                        v50 = v5 - ((int64_t)(v48 - (uint64_t)v46) >> 6);
                        v8 = v8 + 24;
                        v47 = (uint64_t)v46 - 24;
                        a2 = a2 + 24;
                        do {
                            v47 = v47 - 8;
                            *(uint64_u *)a2 = *(uint64_u *)v8;
                            v8 = v8 + 8;
                            a2 = a2 + 8;
                        } while (v47 > 0);
                        v14 = v50 < 1 ? 0 : v50;
                    }
                }
            }
            v51 = (uint64_t)a2 + v47;
            v8 = v8 + v47;
            v15 = pshufb(*(uint128_u *)v9, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v44 << 3)));
            *(uint128_u *)v9 = v15;
            v52 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v15 << 2) + 64);
            v3 = v3 + (v44 == 7 ? (uint32_t)4 : 0);
            if (v52 < a5 - v51) goto L_b28;
            v53 = (void *)(v51 + v52);
            if (v42 != 7) break;
            if ((uint64_t)v11 <= (uint64_t)v4) goto break_b26;
            v11 = v11 - 4;
            v54 = *(uint32_u *)v11 + 6;
            a2 = (void *)(v51 + v54);
            *(uint64_u *)v51 = *(uint64_u *)v53;
            *(uint64_u *)(v51 + 8) = *(uint64_u *)(v53 + 8);
            v13 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
            v16 = *(ptr_u *)v13;
            if (v54 < 17) goto continue_b20;
            if (*(uint64_u *)v1 - 8 - v51 >= v54) {
                *(uint64_u *)(v51 + 16) = *(uint64_u *)(v53 + 16);
                v55 = v51 + 24;
                v56 = v53 + 24;
                while (v55 < (uint64_t)a2) {
                    *(uint64_u *)v55 = *(uint64_u *)v56;
                    v55 = v55 + 8;
                    v56 = v56 + 8;
                }
                v57 = v5 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
                v14 = v57 < 1 ? 0 : v57;
                goto continue_b20;
            }
        L_b24:
            sub_141123260();
            v58 = *(uint64_u *)&g_142398538;
            if (v58 == 0) goto L_b62;
            ((fn_t)v58)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
            sub_141123240();
            v29 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
            return v29;
        continue_b20:
            v17 = v4;
        }
        *(uint64_u *)v51 = *(uint64_u *)v53;
        a2 = (void *)(v51 + ((uint64_t)v42 + 2));
        v13 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    }
break_b26:
    sub_141123260();
    v59 = *(uint64_u *)&g_142398538;
    if (v59 != 0) {
        ((fn_t)v59)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v29 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v29;
    L_b28:
        sub_141123260();
        v60 = *(uint64_u *)&g_142398538;
        if (v60 == 0) goto L_b62;
        ((fn_t)v60)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
        sub_141123240();
        v29 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v29;
    }
L_b62:
    sub_141123240();
    v29 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
    return v29;
}
