/* sub_141134180 @ 0x141134180
 * 1575 bytes, 68 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411345a0 sub_141123260
 *   0x1411345cb (indirect)
 *   0x1411345cd sub_141123240
 *   0x1411345d9 sub_141123260
 *   0x141134604 (indirect)
 *   0x141134606 sub_141123240
 *   0x141134612 sub_141123260
 *   0x141134640 (indirect)
 *   0x141134642 sub_141123240
 *   0x14113464e sub_141123260
 *   0x141134680 (indirect)
 *   0x141134682 sub_141123240
 *   0x1411346a0 sub_141123260
 *   0x1411346cb (indirect)
 *   0x1411346cd sub_141123240
 *   0x1411346f1 memcpy (import)
 *   0x141134700 sub_141123260
 *   0x141134724 sub_141123260
 *   0x141134749 sub_141123260
 *   0x141134770 (indirect)
 *   0x141134772 sub_141123240
 *   0x141134787 __security_check_cookie
 * structure: 42 ifs, 0 switches, 6 loops, 13 gotos, 5 labels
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
 *   signature: i8@rax sub_141134180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141134180_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141134180_0) == 464, "");

// 0x141134180 sub_141134180 (1575 bytes)
// likely: the result (heuristic)
int8_t sub_141134180(struct s_141134180_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v6, v9, v10, v12, v14, v16, v21, v26, v29, v31, v33, v35, v38, v39, v40,
        v41, v46, v49, v51, v53, v55, v57, v59, v60, v61;
    void *v3, *v8, *v11, *v13, *v36, *v58;
    int64_t v7, v15, v24, v25, v28, v37, v50;
    uint8_t v17, v27, v42;
    uint32_t v18, v19, v20, v23, v34, v43, v44, v45, v48, v56;
    bool v22, v47;
    int32_t v30, v52;
    uint128_t v32, v54;
    uint8_t local_128[96];
    uint8_t local_c8[144];

    v1 = (uint64_t)local_c8 & 0xffffffffffffffc0;
    v2 = v1 + 128;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    v3 = (void *)a1->f0x18_64;
    v4 = v1 + 16;
    *(uint64_u *)v4 = a4;
    v5 = a1->f0x28_64;
    v6 = a1->f0x1c0_64;
    v7 = a1->f0x1c8_64;
    v8 = (void *)a1->f0x38_64;
    v9 = v1 + 24;
    *(ptr_u *)v9 = v3 + (a1->f0x20_64 << 2);
    v10 = a1->f0x30_64;
    *(uint64_u *)v1 = a3;
    v11 = (void *)(v7 + v6);
    v12 = v1 + 96;
    *(uint64_u *)v12 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v12 + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 112) = 0xfffffff8;
    v13 = (void *)(v5 + (v10 << 2));
    *(uint32_u *)(v1 + 116) = 0xfffffff8;
    *(uint32_u *)(v1 + 120) = 0xfffffff8;
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v1 = a3;
    }
    v14 = v1 + 8;
    *(uint64_u *)v14 = a4 - 8;
    v15 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v16 = (v15 <= v7 ? v15 : v7) + v6;
    if (v6 < v16) {
        for (;;) {
            v17 = *(uint8_t *)v6;
            v7 = v7 - 1;
            v18 = *(uint32_u *)v5;
            v19 = (uint32_t)v17 & 7;
            v20 = (uint32_t)((uint64_t)v17 >> 3) & 3;
            v21 = (uint64_t)v17 >> 5;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v6 = v6 + 1;
            v22 = v20 == 3;
            v5 = v22 ? v5 + 4 : v5;
            v23 = v22 ? v18 : v20;
            *(uint64_u *)a2 = *(uint64_u *)v8;
            if (v23 < 9) {
                v24 = v23;
            } else {
                *(uint64_u *)(a2 + 8) = *(uint64_u *)(v8 + 8);
                if (v23 < 17) {
                    v24 = v23;
                } else {
                    *(uint64_u *)(a2 + 16) = *(uint64_u *)(v8 + 16);
                    if (v23 < 25) {
                        v24 = v23;
                    } else {
                        v25 = *(uint64_u *)v1 - (uint64_t)a2;
                        if (v25 < (int64_t)(uint64_t)v23) {
                            sub_141123260();
                            v26 = *(uint64_u *)&g_142398538;
                            if (v26 == 0) goto L_b65;
                            ((fn_t)v26)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                            sub_141123240();
                            v27 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                            return v27;
                        }
                        v28 = (int64_t)(v25 - (uint64_t)v23) >> 6;
                        if (v28 > v7) {
                            v16 = (uint64_t)v11;
                        } else {
                            v16 = v28 + v6;
                        }
                        v8 = v8 + 24;
                        v24 = (uint64_t)v23 - 24;
                        a2 = a2 + 24;
                        do {
                            v24 = v24 - 8;
                            *(uint64_u *)a2 = *(uint64_u *)v8;
                            v8 = v8 + 8;
                            a2 = a2 + 8;
                        } while (v24 > 0);
                    }
                }
            }
            v29 = v1 + (v21 << 2);
            v30 = *(uint32_u *)(v29 + 96);
            v31 = (uint64_t)a2 + v24;
            v8 = v8 + v24;
            v32 = *(uint128_u *)(v29 + 80);
            *(uint128_u *)(v29 + 68) = *(uint128_u *)(v29 + 64);
            *(uint128_u *)(v29 + 84) = v32;
            *(uint32_u *)v12 = v30;
            v3 = v3 + (v21 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v30 < a5 - v31) goto L_b48;
            v33 = v30 + v31;
            if (v19 != 7) {
                *(uint64_u *)v31 = *(uint64_u *)v33;
                a2 = (void *)(v31 + ((uint64_t)v19 + 2));
            } else {
                if ((uint64_t)v13 <= v5) goto L_b46;
                v13 = v13 - 4;
                v34 = *(uint32_u *)v13 + 6;
                a2 = (void *)(v31 + v34);
                *(uint64_u *)v31 = *(uint64_u *)v33;
                *(uint64_u *)(v31 + 8) = *(uint64_u *)(v33 + 8);
                if (v34 >= 17) {
                    if (*(uint64_u *)v14 - v31 < v34) goto L_b44;
                    *(uint64_u *)(v31 + 16) = *(uint64_u *)(v33 + 16);
                    v35 = v31 + 24;
                    v36 = (void *)(v33 + 24);
                    while (v35 < (uint64_t)a2) {
                        *(uint64_u *)v35 = *(uint64_u *)v36;
                        v35 = v35 + 8;
                        v36 = v36 + 8;
                    }
                    v37 = (int64_t)(*(uint64_u *)v1 - (uint64_t)a2) >> 6;
                    if (v37 > v7) {
                        v16 = (uint64_t)v11;
                    } else {
                        v16 = v37 + v6;
                    }
                }
            }
            if (v6 >= v16) {
                a3 = *(uint64_u *)v1;
                break;
            }
        }
    }
    for (;;) {
        if (v6 >= (uint64_t)v11) {
            v38 = *(uint64_u *)v4;
            if ((uint64_t)a2 >= v38) {
                if ((uint64_t)a2 != v38) {
                    sub_141123260();
                    v39 = *(uint64_u *)&g_142398538;
                    if (v39 == 0) goto L_b65;
                    v40 = 408;
                    v41 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
                    goto L_b64;
                }
            } else {
                memcpy(a2, v8, v38 - (uint64_t)a2, /*out rax*/ &a2) /* likely */;
            }
            if ((uint64_t)v3 == *(uint64_u *)v9) {
                if (v5 == (uint64_t)v13) {
                    v27 = 1;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                    return v27;
                }
                sub_141123260();
                v39 = *(uint64_u *)&g_142398538;
                if (v39 == 0) goto L_b65;
                v40 = 418;
                v41 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
            } else {
                sub_141123260();
                v39 = *(uint64_u *)&g_142398538;
                if (v39 == 0) goto L_b65;
                v40 = 417;
                v41 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
            }
        L_b64:
            ((fn_t)v39)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v40, v41) /* likely */;
            goto L_b65;
        }
        v42 = *(uint8_t *)v6;
        v6 = v6 + 1;
        v43 = *(uint32_u *)v5;
        v44 = (uint32_t)v42 & 7;
        v45 = (uint32_t)((uint64_t)v42 >> 3) & 3;
        *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
        v46 = (uint64_t)v42 >> 5;
        v47 = v45 == 3;
        v5 = v47 ? v5 + 4 : v5;
        v48 = v47 ? v43 : v45;
        if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v48) {
            sub_141123260();
            v49 = *(uint64_u *)&g_142398538;
            if (v49 == 0) goto L_b65;
            ((fn_t)v49)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
            sub_141123240();
            v27 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
            return v27;
        }
        *(uint64_u *)a2 = *(uint64_u *)v8;
        if (v48 < 9) {
            v50 = v48;
        } else {
            *(uint64_u *)(a2 + 8) = *(uint64_u *)(v8 + 8);
            if (v48 < 17) {
                v50 = v48;
            } else {
                *(uint64_u *)(a2 + 16) = *(uint64_u *)(v8 + 16);
                if (v48 < 25) {
                    v50 = v48;
                } else {
                    v8 = v8 + 24;
                    v50 = (uint64_t)v48 - 24;
                    a2 = a2 + 24;
                    do {
                        v50 = v50 - 8;
                        *(uint64_u *)a2 = *(uint64_u *)v8;
                        v8 = v8 + 8;
                        a2 = a2 + 8;
                    } while (v50 > 0);
                }
            }
        }
        v51 = v1 + (v46 << 2);
        v52 = *(uint32_u *)(v51 + 96);
        v53 = (uint64_t)a2 + v50;
        v8 = v8 + v50;
        v54 = *(uint128_u *)(v51 + 80);
        *(uint128_u *)(v51 + 68) = *(uint128_u *)(v51 + 64);
        *(uint128_u *)(v51 + 84) = v54;
        *(uint32_u *)v12 = v52;
        v3 = v3 + (v46 == 7 ? (uint32_t)4 : 0);
        if ((uint64_t)v52 < a5 - v53) goto L_b48;
        v55 = v52 + v53;
        if (v44 != 7) {
            *(uint64_u *)v53 = *(uint64_u *)v55;
            a2 = (void *)(v53 + ((uint64_t)v44 + 2));
        } else {
            if ((uint64_t)v13 <= v5) goto L_b46;
            v13 = v13 - 4;
            v56 = *(uint32_u *)v13 + 6;
            a2 = (void *)(v53 + v56);
            *(uint64_u *)v53 = *(uint64_u *)v55;
            *(uint64_u *)(v53 + 8) = *(uint64_u *)(v55 + 8);
            if (v56 >= 17) {
                if (*(uint64_u *)v14 - v53 < v56) break;
                *(uint64_u *)(v53 + 16) = *(uint64_u *)(v55 + 16);
                v57 = v53 + 24;
                v58 = (void *)(v55 + 24);
                while (v57 < (uint64_t)a2) {
                    *(uint64_u *)v57 = *(uint64_u *)v58;
                    v57 = v57 + 8;
                    v58 = v58 + 8;
                }
            }
        }
    }
L_b44:
    sub_141123260();
    v59 = *(uint64_u *)&g_142398538;
    if (v59 != 0) {
        ((fn_t)v59)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v27 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v27;
    L_b46:
        sub_141123260();
        v60 = *(uint64_u *)&g_142398538;
        if (v60 == 0) goto L_b65;
        ((fn_t)v60)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v27 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v27;
    L_b48:
        sub_141123260();
        v61 = *(uint64_u *)&g_142398538;
        if (v61 != 0) {
            ((fn_t)v61)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v27 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
            return v27;
        }
    }
L_b65:
    sub_141123240();
    v27 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
    return v27;
}
