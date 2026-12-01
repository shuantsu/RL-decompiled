/* sub_140008b30 @ 0x140008b30
 * 1222 bytes, 74 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140008fe9 __security_check_cookie
 * structure: 36 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f45e10 g_141f45e10 stored
 *   0x141f45e50 g_141f45e50 stored
 * interface:
 *   signature: i32@rax sub_140008b30(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140008b30 sub_140008b30 (1222 bytes)
// likely: the result (heuristic)
int32_t sub_140008b30(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v29, *v38, *v52, *v69, *v73;
    bool v3, v30;
    uint64_t v5, v6, v8, v12, v13, v20, v21, v22, v23, v25, v34, v40, v43, v46, v50, v54, v65, v70, v72;
    uint32_t v7, v9, v10, v11, v14, v15, v16, v17, v19, v24, v26, v28, v31, v32, v33, v35, v36, v41, v42,
        v44, v45, v47, v48, v49, v53, v55, v56, v57, v58, v59, v60, v63, v64, v66, v67, v68, v71, v74,
        v75;
    int32_t v18, v27, v61;
    uint8_t v37, v62;
    uint16_t v39, v51;
    uint8_t local_d8[4];
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint16_t local_66;

    v1 = (void *)a6;
    v2 = (void *)a5;
    local_b8 = (uint64_t)a4;
    local_98 = (uint64_t)a2;
    local_90 = (uint64_t)v2;
    local_c8 = (uint64_t)v1;
    *(uint64_u *)local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v3 = a3 == 0;
    if (!v3) {
        v4 = a2;
        v5 = a3;
        do {
            v6 = (uint64_t)local_d8 + ((uint64_t)*(uint16_u *)v4 << 1) + 80;
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            v4 = v4 + 2;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v7 = *(uint32_u *)v2;
    v8 = (uint64_t)&local_70[6];
    v9 = 15;
    for (;;) {
        if (*(uint16_u *)v8 != 0) break;
        v10 = v9 - 1;
        if (v9 == 1) {
            v9 = v10;
            break;
        }
        v8 = v8 - 2;
        v9 = v10;
    }
    v11 = v7 > v9 ? v9 : v7;
    if (v9 != 0) {
        v12 = (uint64_t)&local_88[2];
        v13 = 1;
        while (*(uint16_u *)v12 == 0) {
            v14 = (uint32_t)v13 + 1;
            if (v14 >= 16) {
                v13 = v14;
                break;
            }
            v12 = v12 + 2;
            v13 = v14;
        }
        v15 = v11 < (uint32_t)v13 ? (uint32_t)v13 : v11;
        local_d4 = v15;
        v16 = 1;
        v17 = 1;
        for (;;) {
            v18 = (v17 << 1) - *(uint16_u *)(local_d8 + ((uint64_t)v16 << 1) + 80);
            if (v18 >= 0) goto continue_140008c63;
            return 0xffffffff;
        continue_140008c63:
            v19 = v16 + 1;
            if (v19 >= 16) {
                if (v18 >= 1 && (a1 == 0 || v9 != 1)) {
                    return 0xffffffff;
                }
                local_66 = 0;
                v20 = 0;
                v21 = 14;
                do {
                    v22 = v20 + 2;
                    v23 = (uint64_t)local_d8 + v22;
                    *(uint16_u *)(v23 + 114) = *(uint16_u *)(local_d8 + v20 + 82) + *(uint16_u *)(v23 + 112);
                    v20 = v22;
                    v21 = v21 - 1;
                } while (v21 != 0);
                if (!v3) {
                    v24 = 0;
                    do {
                        if (*(uint16_u *)a2 != 0) {
                            *(uint16_u *)(v1 + ((uint64_t)*(uint16_u *)(local_d8 + ((uint64_t)*(uint16_u *)a2 << 1) + 112) << 1)) = v24;
                            v25 = (uint64_t)local_d8 + ((uint64_t)*(uint16_u *)a2 << 1) + 112;
                            *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
                        }
                        v26 = v24 + 1;
                        a2 = a2 + 2;
                        v24 = v26;
                    } while (v24 < a3);
                }
                if (a1 == 0) {
                    local_a8 = (uint64_t)v1;
                    local_b0 = (uint64_t)v1;
                    v27 = 19;
                } else if (a1 == 1) {
                    local_b0 = 0x141f45b8e;
                    local_a8 = 0x141f45bce;
                    v27 = 256;
                } else {
                    local_b0 = (uint64_t)&g_141f45e10;
                    local_a8 = (uint64_t)&g_141f45e50;
                    v27 = 0xffffffff;
                }
                v28 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
                v29 = *(ptr_u *)a4;
                local_d0 = 0;
                local_cc = v28;
                local_c0 = v28 - 1;
                v30 = a1 != 1;
                if (!v30 && v28 >= 1456) {
                    return 1;
                }
                v31 = 0;
                v32 = 0;
                v33 = 0;
                v34 = v28;
                v35 = 0xffffffff;
                v36 = v15;
                for (;;) {
                    v37 = (uint8_t)v13 - (uint8_t)v32;
                    *(uint8_t *)&local_d8[1] = v37;
                    v38 = v1 + ((uint64_t)v31 << 1);
                    v39 = *(uint16_u *)v38;
                    if (v39 >= v27) {
                        if (v39 <= v27) {
                            *(uint8_t *)local_d8 = 96;
                            *(uint16_u *)&local_d8[2] = 0;
                        } else {
                            v40 = (uint64_t)*(uint16_u *)v38 << 1;
                            *(uint8_t *)local_d8 = *(uint8_t *)(local_a8 + v40);
                            *(uint16_u *)&local_d8[2] = *(uint16_u *)(local_b0 + v40);
                        }
                    } else {
                        *(uint8_t *)local_d8 = 0;
                        *(uint16_u *)&local_d8[2] = v39;
                    }
                    v41 = *(uint32_u *)local_d8;
                    v42 = (uint32_t)1 << ((uint8_t)((uint32_t)v13 - v32) & 0x1f);
                    v43 = (v33 >> ((uint8_t)v32 & 0x1f)) + (uint32_t)v34;
                    v44 = v34;
                    for (;;) {
                        v43 = (uint32_t)v43 - v42;
                        *(uint32_u *)(v29 + (v43 << 2)) = v41;
                        if (v44 != v42) {
                            v44 = v44 - v42;
                        } else {
                            break;
                        }
                    }
                    v45 = (uint32_t)1 << ((uint8_t)(v13 - 1) & 0x1f);
                    if ((v33 & v45) == 0) {
                        v46 = v45;
                    } else {
                        v47 = v45;
                        do {
                            v48 = v47 >> 1;
                            v47 = v48;
                        } while ((v33 & v47) != 0);
                        v46 = v48;
                    }
                    if ((uint32_t)v46 == 0) {
                        v33 = 0;
                    } else {
                        v33 = v46 + ((uint32_t)(v46 - 1) & v33);
                    }
                    v49 = local_d0 + 1;
                    v50 = (uint64_t)local_d8 + ((uint64_t)(uint32_t)v13 << 1) + 80;
                    v51 = *(uint16_u *)v50;
                    *(uint16_u *)v50 = v51 - 1;
                    local_d0 = v49;
                    if (v51 != 1) {
                        v1 = (void *)local_c8;
                    } else {
                        if ((uint32_t)v13 == v9) {
                            *(uint8_t *)local_d8 = 64;
                            *(uint16_u *)&local_d8[2] = 0;
                            *(uint8_t *)&local_d8[1] = v37;
                            if (v33 == 0) {
                                v52 = (void *)local_b8;
                            } else {
                                v52 = (void *)local_b8;
                                for (;;) {
                                    if (v32 != 0 && (local_c0 & v33) != v35) {
                                        v29 = *(ptr_u *)v52;
                                        *(uint8_t *)&local_d8[1] = v36;
                                        v32 = 0;
                                        v13 = v36;
                                    }
                                    *(uint32_u *)(v29 + ((uint64_t)v33 >> ((uint8_t)v32 & 0x3f) << 2)) = *(uint32_u *)local_d8;
                                    v53 = (uint32_t)1 << ((uint8_t)(v13 - 1) & 0x1f);
                                    if ((v33 & v53) == 0) {
                                        v54 = v53;
                                    } else {
                                        v55 = v53;
                                        do {
                                            v56 = v55 >> 1;
                                            v55 = v56;
                                        } while ((v33 & v55) != 0);
                                        v54 = v56;
                                    }
                                    if ((uint32_t)v54 == 0) break;
                                    v57 = (v33 & (uint32_t)(v54 - 1)) + (uint32_t)v54;
                                    if (v57 == 0) break;
                                    v33 = v57;
                                }
                            }
                            *(uint64_u *)v52 = *(uint64_u *)v52 + ((uint64_t)local_cc << 2);
                            *(uint32_u *)local_90 = v36;
                            return 0;
                        }
                        v1 = (void *)local_c8;
                        v13 = *(uint16_u *)(local_98 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)v49 << 1)) << 1));
                    }
                    if ((uint32_t)v13 <= v36) {
                        v31 = v49;
                        continue;
                    }
                    v58 = local_c0 & v33;
                    if (v58 == v35) {
                        v31 = v49;
                        v36 = local_d4;
                    } else {
                        v59 = v32 == 0 ? local_d4 : v32;
                        v29 = v29 + (v34 << 2);
                        v60 = (uint32_t)v13 - v59;
                        v61 = 1;
                        v62 = (uint8_t)v60 & 0x1f;
                        v63 = v13;
                        v64 = v60;
                        v65 = (uint32_t)v13;
                        for (;;) {
                            if (v63 >= v9) break;
                            v66 = shl32((uint32_t)v61, v62);
                            v61 = v66 - *(uint16_u *)(local_d8 + (v65 << 1) + 80);
                            if (v61 < 1) break;
                            v63 = (uint32_t)v65 + 1;
                            v62 = 1;
                            v64 = v64 + 1;
                            v65 = v63;
                        }
                        v67 = (uint32_t)1 << ((uint8_t)v64 & 0x1f);
                        v68 = local_cc + v67;
                        local_cc = v68;
                        if (!v30 && v68 > 1455) break;
                        v69 = (void *)local_b8;
                        v31 = local_d0;
                        v70 = (uint64_t)v58 << 2;
                        *(uint8_t *)(*(uint64_u *)v69 + v70) = v64;
                        v71 = local_d4;
                        v1 = (void *)local_c8;
                        *(uint8_t *)(*(uint64_u *)v69 + v70 + 1) = v71;
                        v72 = *(uint64_u *)v69;
                        *(uint16_u *)(v72 + v70 + 2) = (uint16_t)(((uint64_t)v29 - v72) >> 2);
                        v32 = v59;
                        v34 = v67;
                        v35 = v58;
                        v36 = v71;
                    }
                }
                return 1;
            }
            v16 = v19;
            v17 = v18;
        }
    } else {
        v73 = *(ptr_u *)a4;
        *(uint8_t *)local_d8 = 64;
        *(uint8_t *)&local_d8[1] = 1;
        *(uint16_u *)&local_d8[2] = 0;
        v74 = *(uint32_u *)local_d8;
        *(uint32_u *)v73 = v74;
        *(uint64_u *)a4 = *(uint64_u *)a4 + 4;
        *(uint32_u *)*(uint64_u *)a4 = v74;
        *(uint64_u *)a4 = *(uint64_u *)a4 + 4;
        *(uint32_u *)v2 = 1;
        v75 = 0;
    }
    return v75;
}
