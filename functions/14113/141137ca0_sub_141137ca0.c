/* sub_141137ca0 @ 0x141137ca0
 * 1909 bytes, 66 blocks, 462 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141138036 sub_141123260
 *   0x141138061 (indirect)
 *   0x141138063 sub_141123240
 *   0x14113806f sub_141123260
 *   0x1411380a0 (indirect)
 *   0x1411380a2 sub_141123240
 *   0x1411380ae sub_141123260
 *   0x1411380e0 (indirect)
 *   0x1411380e2 sub_141123240
 *   0x1411380ee sub_141123260
 *   0x141138120 (indirect)
 *   0x141138122 sub_141123240
 *   0x141138326 memcpy (import)
 *   0x141138331 sub_141123260
 *   0x141138358 sub_141123260
 *   0x141138380 (indirect)
 *   0x141138382 sub_141123240
 *   0x14113838d sub_141123260
 *   0x1411383b2 sub_141123260
 *   0x1411383db (indirect)
 *   0x1411383e0 sub_141123240
 *   0x1411383f5 __security_check_cookie
 * structure: 40 ifs, 0 switches, 7 loops, 14 gotos, 5 labels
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
 *   signature: i8@rax sub_141137ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141137ca0 sub_141137ca0 (1909 bytes)
// likely: the result (heuristic)
int8_t sub_141137ca0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v8, v9, v10, v13, v16, v18, v23, v26, v29, v31, v33, v35, v37, v38, v39,
        v40, v45, v50, v52, v54, v56, v58, v61, v62, v63;
    void *v3, *v7, *v11, *v15, *v17, *v36, *v59;
    int64_t v6, v12, v14, v28, v48, v49, v51, v60;
    uint8_t v19, v27, v41;
    uint32_t v20, v21, v22, v25, v34, v42, v43, v44, v47, v57;
    bool v24, v46;
    int32_t v30, v53;
    uint128_t v32, v55;
    uint8_t local_168[96];
    uint8_t local_108[208];

    v1 = (uint64_t)local_108 & 0xffffffffffffffc0;
    v2 = v1 + 192;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(uint64_u *)(a1 + 32);
    *(uint64_u *)v1 = a4;
    v5 = *(uint64_u *)(a1 + 40);
    v6 = *(uint64_u *)(a1 + 456);
    v7 = *(ptr_u *)(a1 + 56);
    v8 = v1 + 8;
    *(ptr_u *)v8 = v3 + (v4 << 2);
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
    *(uint64_u *)(v1 + 184) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 7) << 3) + 320);
    v11 = (void *)(v5 + (*(uint64_u *)(a1 + 48) << 2));
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
    }
    v12 = v6 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v13 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v14 = v12 < 1 ? 0 : v12;
    for (;;) {
        v15 = *(ptr_u *)v13;
        for (;;) {
            if (v6 <= v14) {
                v16 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v17 = *(ptr_u *)v16;
                if (v6 >= 1) {
                    v18 = *(uint64_u *)v1;
                    do {
                        v19 = *(uint8_t *)v17;
                        v20 = *(uint32_u *)v5;
                        *(ptr_u *)v16 = v17 + 1;
                        v6 = v6 - 1;
                        v21 = (uint32_t)v19 & 7;
                        v22 = (uint32_t)((uint64_t)v19 >> 3) & 3;
                        *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
                        v23 = (uint64_t)v19 >> 5;
                        v24 = v22 == 3;
                        v5 = v24 ? v5 + 4 : v5;
                        v25 = v24 ? v20 : v22;
                        if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v25) {
                            sub_141123260();
                            v26 = *(uint64_u *)&g_142398538;
                            if (v26 == 0) goto L_b63;
                            ((fn_t)v26)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                            sub_141123240();
                            v27 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v27;
                        }
                        *(uint64_u *)a2 = *(uint64_u *)v7;
                        if (v25 < 9) {
                            v28 = v25;
                        } else {
                            *(uint64_u *)(a2 + 8) = *(uint64_u *)(v7 + 8);
                            if (v25 < 17) {
                                v28 = v25;
                            } else {
                                *(uint64_u *)(a2 + 16) = *(uint64_u *)(v7 + 16);
                                if (v25 < 25) {
                                    v28 = v25;
                                } else {
                                    v7 = v7 + 24;
                                    v28 = (uint64_t)v25 - 24;
                                    a2 = a2 + 24;
                                    do {
                                        v28 = v28 - 8;
                                        *(uint64_u *)a2 = *(uint64_u *)v7;
                                        v7 = v7 + 8;
                                        a2 = a2 + 8;
                                    } while (v28 > 0);
                                }
                            }
                        }
                        v29 = v1 + (v23 << 2);
                        v30 = *(uint32_u *)(v29 + 96);
                        v31 = (uint64_t)a2 + v28;
                        v7 = v7 + v28;
                        v32 = *(uint128_u *)(v29 + 80);
                        *(uint128_u *)(v29 + 68) = *(uint128_u *)(v29 + 64);
                        *(uint128_u *)(v29 + 84) = v32;
                        *(uint32_u *)v9 = v30;
                        v3 = v3 + (v23 == 7 ? (uint32_t)4 : 0);
                        if ((uint64_t)v30 < a5 - v31) goto L_b28;
                        v33 = v30 + v31;
                        if (v21 != 7) {
                            *(uint64_u *)v31 = *(uint64_u *)v33;
                            a2 = (void *)(v31 + ((uint64_t)v21 + 2));
                            v16 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                            v17 = *(ptr_u *)v16;
                        } else {
                            if ((uint64_t)v11 <= v5) goto break_b26;
                            v11 = v11 - 4;
                            v34 = *(uint32_u *)v11 + 6;
                            a2 = (void *)(v31 + v34);
                            *(uint64_u *)v31 = *(uint64_u *)v33;
                            *(uint64_u *)(v31 + 8) = *(uint64_u *)(v33 + 8);
                            v16 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                            v17 = *(ptr_u *)v16;
                            if (v34 >= 17) {
                                if (v18 - 8 - v31 < v34) goto L_b24;
                                *(uint64_u *)(v31 + 16) = *(uint64_u *)(v33 + 16);
                                v35 = v31 + 24;
                                v36 = (void *)(v33 + 24);
                                while (v35 < (uint64_t)a2) {
                                    *(uint64_u *)v35 = *(uint64_u *)v36;
                                    v35 = v35 + 8;
                                    v36 = v36 + 8;
                                }
                            }
                        }
                    } while (v6 > 0);
                }
                v37 = *(uint64_u *)v1;
                if ((uint64_t)a2 >= v37) {
                    if ((uint64_t)a2 != v37) {
                        sub_141123260();
                        v38 = *(uint64_u *)&g_142398538;
                        if (v38 == 0) goto L_b63;
                        v39 = 408;
                        v40 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
                        goto L_b62;
                    }
                } else {
                    memcpy(a2, v7, v37 - (uint64_t)a2, /*out rax*/ &a2) /* likely */;
                }
                if ((uint64_t)v3 == *(uint64_u *)v8) {
                    if (v5 == (uint64_t)v11) {
                        v27 = 1;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                        return v27;
                    }
                    sub_141123260();
                    v38 = *(uint64_u *)&g_142398538;
                    if (v38 == 0) goto L_b63;
                    v39 = 418;
                    v40 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
                } else {
                    sub_141123260();
                    v38 = *(uint64_u *)&g_142398538;
                    if (v38 == 0) goto L_b63;
                    v39 = 417;
                    v40 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
                }
            L_b62:
                ((fn_t)v38)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v39, v40) /* likely */;
                goto L_b63;
            }
            v41 = *(uint8_t *)v15;
            v42 = *(uint32_u *)v5;
            *(ptr_u *)v13 = v15 + 1;
            v6 = v6 - 1;
            v43 = (uint32_t)v41 & 7;
            v44 = (uint32_t)((uint64_t)v41 >> 3) & 3;
            v45 = (uint64_t)v41 >> 5;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v46 = v44 == 3;
            v5 = v46 ? v5 + 4 : v5;
            v47 = v46 ? v42 : v44;
            *(uint64_u *)a2 = *(uint64_u *)v7;
            if (v47 < 9) {
                v48 = v47;
            } else {
                *(uint64_u *)(a2 + 8) = *(uint64_u *)(v7 + 8);
                if (v47 < 17) {
                    v48 = v47;
                } else {
                    *(uint64_u *)(a2 + 16) = *(uint64_u *)(v7 + 16);
                    if (v47 < 25) {
                        v48 = v47;
                    } else {
                        v49 = a3 - (uint64_t)a2;
                        if (v49 < (int64_t)(uint64_t)v47) {
                            sub_141123260();
                            v50 = *(uint64_u *)&g_142398538;
                            if (v50 == 0) goto L_b63;
                            ((fn_t)v50)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                            sub_141123240();
                            v27 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
                            return v27;
                        }
                        v51 = v6 - ((int64_t)(v49 - (uint64_t)v47) >> 6);
                        v7 = v7 + 24;
                        v48 = (uint64_t)v47 - 24;
                        a2 = a2 + 24;
                        do {
                            v48 = v48 - 8;
                            *(uint64_u *)a2 = *(uint64_u *)v7;
                            v7 = v7 + 8;
                            a2 = a2 + 8;
                        } while (v48 > 0);
                        v14 = v51 < 1 ? 0 : v51;
                    }
                }
            }
            v52 = v1 + (v45 << 2);
            v53 = *(uint32_u *)(v52 + 96);
            v54 = (uint64_t)a2 + v48;
            v7 = v7 + v48;
            v55 = *(uint128_u *)(v52 + 80);
            *(uint128_u *)(v52 + 68) = *(uint128_u *)(v52 + 64);
            *(uint128_u *)(v52 + 84) = v55;
            *(uint32_u *)v9 = v53;
            v3 = v3 + (v45 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v53 < a5 - v54) goto L_b28;
            v56 = v53 + v54;
            if (v43 != 7) break;
            if ((uint64_t)v11 <= v5) goto break_b26;
            v11 = v11 - 4;
            v57 = *(uint32_u *)v11 + 6;
            a2 = (void *)(v54 + v57);
            *(uint64_u *)v54 = *(uint64_u *)v56;
            *(uint64_u *)(v54 + 8) = *(uint64_u *)(v56 + 8);
            v13 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
            v15 = *(ptr_u *)v13;
            if (v57 < 17) continue;
            if (*(uint64_u *)v1 - 8 - v54 >= v57) {
                *(uint64_u *)(v54 + 16) = *(uint64_u *)(v56 + 16);
                v58 = v54 + 24;
                v59 = (void *)(v56 + 24);
                while (v58 < (uint64_t)a2) {
                    *(uint64_u *)v58 = *(uint64_u *)v59;
                    v58 = v58 + 8;
                    v59 = v59 + 8;
                }
                v60 = v6 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
                v14 = v60 < 1 ? 0 : v60;
                continue;
            }
        L_b24:
            sub_141123260();
            v61 = *(uint64_u *)&g_142398538;
            if (v61 == 0) goto L_b63;
            ((fn_t)v61)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
            sub_141123240();
            v27 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
            return v27;
        }
        *(uint64_u *)v54 = *(uint64_u *)v56;
        a2 = (void *)(v54 + ((uint64_t)v43 + 2));
        v13 = v10 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    }
break_b26:
    sub_141123260();
    v62 = *(uint64_u *)&g_142398538;
    if (v62 != 0) {
        ((fn_t)v62)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v27 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v27;
    L_b28:
        sub_141123260();
        v63 = *(uint64_u *)&g_142398538;
        if (v63 == 0) goto L_b63;
        ((fn_t)v63)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
        sub_141123240();
        v27 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
        return v27;
    }
L_b63:
    sub_141123240();
    v27 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_168) /* likely */;
    return v27;
}
