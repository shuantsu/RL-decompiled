/* sub_141186ce0 @ 0x141186ce0
 * 1639 bytes, 68 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118712d sub_141123260
 *   0x141187160 (indirect)
 *   0x141187162 sub_141123240
 *   0x14118716e sub_141123260
 *   0x1411871a0 (indirect)
 *   0x1411871a2 sub_141123240
 *   0x1411871ae sub_141123260
 *   0x1411871e0 (indirect)
 *   0x1411871e2 sub_141123240
 *   0x1411871ee sub_141123260
 *   0x141187220 (indirect)
 *   0x141187222 sub_141123240
 *   0x141187240 sub_141123260
 *   0x14118726b (indirect)
 *   0x14118726d sub_141123240
 *   0x141187291 memcpy (import)
 *   0x1411872a0 sub_141123260
 *   0x1411872c4 sub_141123260
 *   0x1411872e9 sub_141123260
 *   0x141187310 (indirect)
 *   0x141187312 sub_141123240
 *   0x141187327 __security_check_cookie
 * structure: 42 ifs, 0 switches, 6 loops, 13 gotos, 5 labels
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
 *   signature: i8@rax sub_141186ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141186ce0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141186ce0_0) == 464, "");

// 0x141186ce0 sub_141186ce0 (1639 bytes)
// likely: the result (heuristic)
int8_t sub_141186ce0(struct s_141186ce0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v8, v10, v11, v13, v15, v17, v22, v28, v31, v32, v35, v38, v39, v40, v41, v45,
        v49, v51, v52, v55, v57, v58, v59;
    void *v3, *v4, *v7, *v9, *v12, *v14, *v24, *v33, *v36, *v47, *v53, *v56;
    int64_t v6, v16, v26, v27, v30, v37, v50;
    uint128_t v18;
    uint8_t v19, v29, v42;
    uint32_t v20, v21, v25, v34, v43, v44, v48, v54;
    bool v23, v46;
    uint8_t local_128[96];
    uint8_t local_c8[144];

    v1 = (uint64_t)local_c8 & 0xffffffffffffffc0;
    v2 = v1 + 128;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    v3 = (void *)a1->f0x18_64;
    v4 = (void *)a1->f0x28_64;
    v5 = a1->f0x1c0_64;
    v6 = a1->f0x1c8_64;
    v7 = v3 + (a1->f0x20_64 << 2);
    v8 = v1 + 16;
    *(uint64_u *)v8 = a4;
    v9 = (void *)a1->f0x38_64;
    v10 = v1 + 24;
    *(ptr_u *)v10 = v7;
    v11 = a1->f0x30_64;
    v12 = (void *)(v6 + v5);
    *(uint64_u *)v1 = a3;
    v13 = v1 + 96;
    *(uint64_u *)v13 = 0x706050403020100;
    *(uint64_u *)((void *)v13 + 8) = 0;
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    v14 = v4 + (v11 << 2);
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v1 = a3;
    }
    v15 = v1 + 8;
    *(uint64_u *)v15 = a4 - 8;
    v16 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v17 = (v16 <= v6 ? v16 : v6) + v5;
    if (v5 >= v17) {
        v18 = 0x706050403020100;
    } else {
        v18 = 0x706050403020100;
        for (;;) {
            v19 = *(uint8_t *)v5;
            v6 = v6 - 1;
            v20 = (uint32_t)v19 & 7;
            v21 = (uint32_t)((uint64_t)v19 >> 3) & 3;
            v5 = v5 + 1;
            v22 = (uint64_t)v19 >> 5;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v18 >> 56) << 2) + 64) = *(uint32_u *)v3;
            v23 = v21 == 3;
            v24 = (void *)(v23 ? (uint64_t)v4 + 4 : (uint64_t)v4);
            v25 = v23 ? *(uint32_u *)v4 : v21;
            *(uint64_u *)a2 = *(uint64_u *)v9;
            if (v25 < 9) {
                v26 = v25;
            } else {
                *(uint64_u *)(a2 + 8) = *(uint64_u *)(v9 + 8);
                if (v25 < 17) {
                    v26 = v25;
                } else {
                    *(uint64_u *)(a2 + 16) = *(uint64_u *)(v9 + 16);
                    if (v25 < 25) {
                        v26 = v25;
                    } else {
                        v27 = *(uint64_u *)v1 - (uint64_t)a2;
                        if (v27 < (int64_t)(uint64_t)v25) {
                            sub_141123260();
                            v28 = *(uint64_u *)&g_142398538;
                            if (v28 == 0) goto L_b65;
                            ((fn_t)v28)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 684, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                            sub_141123240();
                            v29 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                            return v29;
                        }
                        v30 = (int64_t)(v27 - (uint64_t)v25) >> 6;
                        if (v30 > v6) {
                            v17 = (uint64_t)v12;
                        } else {
                            v17 = v30 + v5;
                        }
                        v9 = v9 + 24;
                        v26 = (uint64_t)v25 - 24;
                        a2 = a2 + 24;
                        do {
                            v26 = v26 - 8;
                            *(uint64_u *)a2 = *(uint64_u *)v9;
                            v9 = v9 + 8;
                            a2 = a2 + 8;
                        } while (v26 > 0);
                    }
                }
            }
            v31 = (uint64_t)a2 + v26;
            v9 = v9 + v26;
            v18 = pshufb(*(uint128_u *)v13, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v22 << 3)));
            *(uint128_u *)v13 = v18;
            v32 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v18 << 2) + 64);
            v3 = v3 + (v22 == 7 ? (uint32_t)4 : 0);
            if (v32 < a5 - v31) goto L_b48;
            v33 = (void *)(v31 + v32);
            if (v20 != 7) {
                *(uint64_u *)v31 = *(uint64_u *)v33;
                a2 = (void *)(v31 + ((uint64_t)v20 + 2));
            } else {
                if ((uint64_t)v14 <= (uint64_t)v24) goto L_b46;
                v14 = v14 - 4;
                v34 = *(uint32_u *)v14 + 6;
                a2 = (void *)(v31 + v34);
                *(uint64_u *)v31 = *(uint64_u *)v33;
                *(uint64_u *)(v31 + 8) = *(uint64_u *)(v33 + 8);
                if (v34 >= 17) {
                    if (*(uint64_u *)v15 - v31 < v34) goto L_b44;
                    *(uint64_u *)(v31 + 16) = *(uint64_u *)(v33 + 16);
                    v35 = v31 + 24;
                    v36 = v33 + 24;
                    while (v35 < (uint64_t)a2) {
                        *(uint64_u *)v35 = *(uint64_u *)v36;
                        v35 = v35 + 8;
                        v36 = v36 + 8;
                    }
                    v37 = (int64_t)(*(uint64_u *)v1 - (uint64_t)a2) >> 6;
                    if (v37 > v6) {
                        v17 = (uint64_t)v12;
                    } else {
                        v17 = v37 + v5;
                    }
                }
            }
            if (v5 >= v17) {
                v4 = v24;
                a3 = *(uint64_u *)v1;
                break;
            }
            v4 = v24;
        }
    }
    for (;;) {
        if (v5 >= (uint64_t)v12) {
            v38 = *(uint64_u *)v8;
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
                memcpy(a2, v9, v38 - (uint64_t)a2, /*out rax*/ &a2) /* likely */;
            }
            if ((uint64_t)v3 == *(uint64_u *)v10) {
                if (v4 == v14) {
                    v29 = 1;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
                    return v29;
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
        v42 = *(uint8_t *)v5;
        v5 = v5 + 1;
        v43 = (uint32_t)v42 & 7;
        v44 = (uint32_t)((uint64_t)v42 >> 3) & 3;
        v45 = (uint64_t)v42 >> 5;
        *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v18 >> 56) << 2) + 64) = *(uint32_u *)v3;
        v46 = v44 == 3;
        v47 = (void *)(v46 ? (uint64_t)v4 + 4 : (uint64_t)v4);
        v48 = v46 ? *(uint32_u *)v4 : v44;
        if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v48) {
            sub_141123260();
            v49 = *(uint64_u *)&g_142398538;
            if (v49 == 0) goto L_b65;
            ((fn_t)v49)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 621, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
            sub_141123240();
            v29 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
            return v29;
        }
        *(uint64_u *)a2 = *(uint64_u *)v9;
        if (v48 < 9) {
            v50 = v48;
        } else {
            *(uint64_u *)(a2 + 8) = *(uint64_u *)(v9 + 8);
            if (v48 < 17) {
                v50 = v48;
            } else {
                *(uint64_u *)(a2 + 16) = *(uint64_u *)(v9 + 16);
                if (v48 < 25) {
                    v50 = v48;
                } else {
                    v9 = v9 + 24;
                    v50 = (uint64_t)v48 - 24;
                    a2 = a2 + 24;
                    do {
                        v50 = v50 - 8;
                        *(uint64_u *)a2 = *(uint64_u *)v9;
                        v9 = v9 + 8;
                        a2 = a2 + 8;
                    } while (v50 > 0);
                }
            }
        }
        v51 = (uint64_t)a2 + v50;
        v9 = v9 + v50;
        v18 = pshufb(*(uint128_u *)v13, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v45 << 3)));
        *(uint128_u *)v13 = v18;
        v52 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v18 << 2) + 64);
        v3 = v3 + (v45 == 7 ? (uint32_t)4 : 0);
        if (v52 < a5 - v51) goto L_b48;
        v53 = (void *)(v51 + v52);
        if (v43 != 7) {
            *(uint64_u *)v51 = *(uint64_u *)v53;
            v4 = v47;
            a2 = (void *)(v51 + ((uint64_t)v43 + 2));
        } else {
            if ((uint64_t)v14 <= (uint64_t)v47) goto L_b46;
            v14 = v14 - 4;
            v54 = *(uint32_u *)v14 + 6;
            a2 = (void *)(v51 + v54);
            *(uint64_u *)v51 = *(uint64_u *)v53;
            *(uint64_u *)(v51 + 8) = *(uint64_u *)(v53 + 8);
            if (v54 >= 17) {
                if (*(uint64_u *)v15 - v51 < v54) break;
                *(uint64_u *)(v51 + 16) = *(uint64_u *)(v53 + 16);
                v55 = v51 + 24;
                v56 = v53 + 24;
                while (v55 < (uint64_t)a2) {
                    *(uint64_u *)v55 = *(uint64_u *)v56;
                    v55 = v55 + 8;
                    v56 = v56 + 8;
                }
            }
            v4 = v47;
        }
    }
L_b44:
    sub_141123260();
    v57 = *(uint64_u *)&g_142398538;
    if (v57 != 0) {
        ((fn_t)v57)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v29 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v29;
    L_b46:
        sub_141123260();
        v58 = *(uint64_u *)&g_142398538;
        if (v58 == 0) goto L_b65;
        ((fn_t)v58)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v29 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return v29;
    L_b48:
        sub_141123260();
        v59 = *(uint64_u *)&g_142398538;
        if (v59 != 0) {
            ((fn_t)v59)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v29 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
            return v29;
        }
    }
L_b65:
    sub_141123240();
    v29 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
    return v29;
}
