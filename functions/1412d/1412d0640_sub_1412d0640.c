/* sub_1412d0640 @ 0x1412d0640
 * 1603 bytes, 68 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d0653 __chkstk
 *   0x1412d0768 sub_1412cdb20
 *   0x1412d08ae memmove (import)
 *   0x1412d09cb sub_1412cdb20
 *   0x1412d0aab memmove (import)
 *   0x1412d0c6e __security_check_cookie
 * structure: 15 ifs, 4 switches, 2 loops, 24 gotos, 24 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412d0640(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cdb20_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d0640 sub_1412d0640 (1603 bytes)
// likely: the result (heuristic)
int32_t sub_1412d0640(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1412cdb20_1 *v1;
    void *v2, *v6, *v15, *v40, *v47, *v59;
    uint32_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v38, v39, v41, v42, v43, v45, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60,
        v63;
    int32_t v4;
    uint64_t v25, v27, v28, v29, v32, v33, v34, v35, v36, v37, v61, v62, v64, v65, v68, v69, v70, v71,
        v72, v73;
    uint8_t v30, v31, v66, v67;
    struct s_1412cdb20_1 *v44;
    bool v48;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_47[15];

    __chkstk();
    v1 = (struct s_1412cdb20_1 *)a5;
    v2 = (void *)a6;
    local_84 = a3;
    local_70 = (uint64_t)v1;
    local_60 = (uint64_t)v2;
    v3 = a4;
    v4 = (int32_t)a3 % 8;
    local_80 = (int32_t)a3 / 8;
    local_7c = v4;
    v5 = (int32_t)(a3 + 7) / 8;
    if ((uint32_t)(a3 - 1) > 63) {
        return v5;
    }
    v6 = v2 + 1;
    v7 = (uint32_t)*(uint8_t *)(v2 + 3) << 24;
    v8 = *(uint8_t *)(v2 + 4);
    v9 = *(uint8_t *)v2 | ((uint32_t)*(uint8_t *)v6 << 8) | ((uint32_t)*(uint8_t *)(v2 + 2) << 16);
    local_68 = (uint64_t)v6;
    v10 = v9 | v7;
    v11 = v8 | ((uint32_t)*(uint8_t *)(v2 + 5) << 8) | ((((uint32_t)*(uint8_t *)(v2 + 7) << 8) | *(uint8_t *)(v2 + 6)) << 16);
    if (a4 >= v5) {
        v12 = 8 - v4;
        if (a7 == 0) {
            local_78 = v12;
            local_98 = v5 - 1;
            v13 = v5;
            do {
                local_90 = v10;
                local_74 = v3 - v13;
                local_8c = v11;
                sub_1412cdb20(&local_90, v1, 1);
                v14 = local_98;
                v15 = a1 + (int32_t)v5;
                if (v14 > 7) {
                    v16 = 0;
                    v17 = 0;
                } else {
                    switch ((int64_t)(int32_t)v14) {
                    case 0:
                        v18 = 0;
                        v17 = 0;
                        goto L_b44;
                    case 1:
                        v19 = 0;
                        v17 = 0;
                        goto L_b43;
                    case 2:
                        v20 = 0;
                        v17 = 0;
                        goto L_b42;
                    case 3:
                        v17 = 0;
                        goto L_b41;
                    case 4:
                        v21 = 0;
                        goto L_b40;
                    case 5:
                        v22 = 0;
                        goto L_b39;
                    case 6:
                        v23 = 0;
                        break;
                    case 7:
                        v15 = v15 - 1;
                        v23 = (uint32_t)*(uint8_t *)v15 << 24;
                        break;
                    default:
                        __unreachable();
                    }
                    v15 = v15 - 1;
                    v22 = v23 | ((uint32_t)*(uint8_t *)v15 << 16);
                L_b39:
                    v15 = v15 - 1;
                    v21 = v22 | ((uint32_t)*(uint8_t *)v15 << 8);
                L_b40:
                    v15 = v15 - 1;
                    v17 = v21 | *(uint8_t *)v15;
                L_b41:
                    v15 = v15 - 1;
                    v20 = (uint32_t)*(uint8_t *)v15 << 24;
                L_b42:
                    v15 = v15 - 1;
                    v19 = v20 | ((uint32_t)*(uint8_t *)v15 << 16);
                L_b43:
                    v15 = v15 - 1;
                    v18 = v19 | ((uint32_t)*(uint8_t *)v15 << 8);
                L_b44:
                    v15 = v15 - 1;
                    v16 = v18 | *(uint8_t *)v15;
                }
                v24 = local_84;
                if (v24 != 32) {
                    if (v24 != 64) {
                        v25 = (int32_t)local_80;
                        v26 = local_7c;
                        v27 = (uint64_t)local_58 + v25;
                        *(uint32_u *)local_58 = v10;
                        *(uint32_u *)local_54 = v11;
                        local_50 = v16;
                        local_4c = v17;
                        if (v26 != 0) {
                            v28 = (uint64_t)local_47 + v25;
                            v29 = v28 - 16;
                            v30 = (uint8_t)v26 & 0x1f;
                            v31 = (uint8_t)local_78 & 0x1f;
                            *(uint8_t *)local_58 = shl8(*(uint8_t *)v27, v30) | lshr8(*(uint8_t *)v29, v31);
                            v32 = v28 - 15;
                            *(uint8_t *)&local_58[1] = lshr8(*(uint8_t *)v32, v31) | shl8(*(uint8_t *)v29, v30);
                            v33 = v28 - 14;
                            *(uint8_t *)&local_58[2] = shl8(*(uint8_t *)v32, v30) | lshr8(*(uint8_t *)v33, v31);
                            v34 = v28 - 13;
                            *(uint8_t *)&local_58[3] = lshr8(*(uint8_t *)v34, v31) | shl8(*(uint8_t *)v33, v30);
                            v35 = v28 - 12;
                            *(uint8_t *)local_54 = shl8(*(uint8_t *)v34, v30) | lshr8(*(uint8_t *)v35, v31);
                            v36 = v28 - 11;
                            *(uint8_t *)&local_54[1] = lshr8(*(uint8_t *)v36, v31) | shl8(*(uint8_t *)v35, v30);
                            v37 = v28 - 10;
                            *(uint8_t *)&local_54[2] = shl8(*(uint8_t *)v36, v30) | lshr8(*(uint8_t *)v37, v31);
                            *(uint8_t *)&local_54[3] = lshr8(*(uint8_t *)(v28 - 9), v31) | shl8(*(uint8_t *)v37, v30);
                            v38 = v14;
                        } else {
                            memmove(local_58, v27, v26 + 8, v26) /* likely */;
                            v38 = local_98;
                        }
                        v10 = *(uint32_u *)local_58;
                        v11 = *(uint32_u *)local_54;
                    } else {
                        v38 = v14;
                        v10 = v16;
                        v11 = v17;
                    }
                } else {
                    v38 = v14;
                    v10 = v11;
                    v11 = v16;
                }
                v39 = v16 ^ local_90;
                v40 = a2 + (int32_t)v5;
                v41 = v17 ^ local_8c;
                if (v38 > 7) goto continue_b63;
                switch ((int64_t)(int32_t)v38) {
                case 0:
                    goto L_b62;
                case 1:
                    goto L_b61;
                case 2:
                    goto L_b60;
                case 3:
                    goto L_b59;
                case 4:
                    goto L_b58;
                case 5:
                    goto L_b57;
                case 6:
                    break;
                case 7:
                    v40 = v40 - 1;
                    *(uint8_t *)v40 = (uint8_t)(v41 >> 24);
                    break;
                default:
                    __unreachable();
                }
                v40 = v40 - 1;
                *(uint8_t *)v40 = (uint8_t)(v41 >> 16);
            L_b57:
                v40 = v40 - 1;
                *(uint8_t *)v40 = (uint8_t)(v41 >> 8);
            L_b58:
                v40 = v40 - 1;
                *(uint8_t *)v40 = v41;
            L_b59:
                v40 = v40 - 1;
                *(uint8_t *)v40 = (uint8_t)(v39 >> 24);
            L_b60:
                v40 = v40 - 1;
                *(uint8_t *)v40 = (uint8_t)(v39 >> 16);
            L_b61:
                v40 = v40 - 1;
                *(uint8_t *)v40 = (uint8_t)(v39 >> 8);
            L_b62:
                v40 = v40 - 1;
                *(uint8_t *)v40 = v39;
            continue_b63:
                v42 = local_74;
                v3 = v42;
                v13 = v5;
                v1 = (struct s_1412cdb20_1 *)local_70;
                a1 = v15 + (int32_t)v5;
                a2 = v40 + (int32_t)v5;
            } while (v3 >= v13);
        } else {
            local_98 = v12;
            v43 = v5;
            do {
                v44 = (struct s_1412cdb20_1 *)local_70;
                local_90 = v10;
                v45 = v3 - v43;
                local_8c = v11;
                sub_1412cdb20(&local_90, v44, 1);
                v46 = v5 - 1;
                v47 = a1 + (int32_t)v5;
                v48 = v46 > 7;
                if (v48) {
                    v49 = 0;
                    v50 = 0;
                } else {
                    switch ((int64_t)(int32_t)v46) {
                    case 0:
                        v51 = 0;
                        v50 = 0;
                        goto L_b13;
                    case 1:
                        v52 = 0;
                        v50 = 0;
                        goto L_b12;
                    case 2:
                        v53 = 0;
                        v50 = 0;
                        goto L_b11;
                    case 3:
                        v50 = 0;
                        goto L_b10;
                    case 4:
                        v54 = 0;
                        goto L_b9;
                    case 5:
                        v55 = 0;
                        goto L_b8;
                    case 6:
                        v56 = 0;
                        break;
                    case 7:
                        v47 = v47 - 1;
                        v56 = (uint32_t)*(uint8_t *)v47 << 24;
                        break;
                    default:
                        __unreachable();
                    }
                    v47 = v47 - 1;
                    v55 = v56 | ((uint32_t)*(uint8_t *)v47 << 16);
                L_b8:
                    v47 = v47 - 1;
                    v54 = v55 | ((uint32_t)*(uint8_t *)v47 << 8);
                L_b9:
                    v47 = v47 - 1;
                    v50 = v54 | *(uint8_t *)v47;
                L_b10:
                    v47 = v47 - 1;
                    v53 = (uint32_t)*(uint8_t *)v47 << 24;
                L_b11:
                    v47 = v47 - 1;
                    v52 = v53 | ((uint32_t)*(uint8_t *)v47 << 16);
                L_b12:
                    v47 = v47 - 1;
                    v51 = v52 | ((uint32_t)*(uint8_t *)v47 << 8);
                L_b13:
                    v47 = v47 - 1;
                    v49 = v51 | *(uint8_t *)v47;
                }
                v57 = v49 ^ local_90;
                v58 = v50 ^ local_8c;
                v59 = a2 + (int32_t)v5;
                if (!v48) {
                    switch ((int64_t)(int32_t)v46) {
                    case 0:
                        goto L_b23;
                    case 1:
                        goto L_b22;
                    case 2:
                        goto L_b21;
                    case 3:
                        goto L_b20;
                    case 4:
                        goto L_b19;
                    case 5:
                        goto L_b18;
                    case 6:
                        break;
                    case 7:
                        v59 = v59 - 1;
                        *(uint8_t *)v59 = (uint8_t)(v58 >> 24);
                        break;
                    default:
                        __unreachable();
                    }
                    v59 = v59 - 1;
                    *(uint8_t *)v59 = (uint8_t)(v58 >> 16);
                L_b18:
                    v59 = v59 - 1;
                    *(uint8_t *)v59 = (uint8_t)(v58 >> 8);
                L_b19:
                    v59 = v59 - 1;
                    *(uint8_t *)v59 = v58;
                L_b20:
                    v59 = v59 - 1;
                    *(uint8_t *)v59 = (uint8_t)(v57 >> 24);
                L_b21:
                    v59 = v59 - 1;
                    *(uint8_t *)v59 = (uint8_t)(v57 >> 16);
                L_b22:
                    v59 = v59 - 1;
                    *(uint8_t *)v59 = (uint8_t)(v57 >> 8);
                L_b23:
                    v59 = v59 - 1;
                    *(uint8_t *)v59 = v57;
                }
                v60 = local_84;
                if (v60 != 32) {
                    if (v60 != 64) {
                        v61 = (int32_t)local_80;
                        v62 = (uint64_t)local_58 + v61;
                        local_4c = v58;
                        v63 = local_7c;
                        *(uint32_u *)local_58 = v10;
                        *(uint32_u *)local_54 = v11;
                        local_50 = v57;
                        if (v63 != 0) {
                            v64 = (uint64_t)local_47 + v61;
                            v65 = v64 - 16;
                            v66 = (uint8_t)local_98 & 0x1f;
                            v67 = (uint8_t)v63 & 0x1f;
                            *(uint8_t *)local_58 = lshr8(*(uint8_t *)v65, v66) | shl8(*(uint8_t *)v62, v67);
                            v68 = v64 - 15;
                            *(uint8_t *)&local_58[1] = lshr8(*(uint8_t *)v68, v66) | shl8(*(uint8_t *)v65, v67);
                            v69 = v64 - 14;
                            *(uint8_t *)&local_58[2] = shl8(*(uint8_t *)v68, v67) | lshr8(*(uint8_t *)v69, v66);
                            v70 = v64 - 13;
                            *(uint8_t *)&local_58[3] = lshr8(*(uint8_t *)v70, v66) | shl8(*(uint8_t *)v69, v67);
                            v71 = v64 - 12;
                            *(uint8_t *)local_54 = shl8(*(uint8_t *)v70, v67) | lshr8(*(uint8_t *)v71, v66);
                            v72 = v64 - 11;
                            *(uint8_t *)&local_54[1] = lshr8(*(uint8_t *)v72, v66) | shl8(*(uint8_t *)v71, v67);
                            v73 = v64 - 10;
                            *(uint8_t *)&local_54[2] = shl8(*(uint8_t *)v72, v67) | lshr8(*(uint8_t *)v73, v66);
                            *(uint8_t *)&local_54[3] = lshr8(*(uint8_t *)(v64 - 9), v66) | shl8(*(uint8_t *)v73, v67);
                        } else {
                            memmove(local_58, v62, 8, v61) /* likely */;
                        }
                        v10 = *(uint32_u *)local_58;
                        v11 = *(uint32_u *)local_54;
                    } else {
                        v10 = v57;
                        v11 = v58;
                    }
                } else {
                    v10 = v11;
                    v11 = v57;
                }
                v3 = v45;
                v43 = v5;
                a1 = v47 + (int32_t)v5;
                a2 = v59 + (int32_t)v5;
            } while (v3 >= v43);
        }
        v6 = (void *)local_68;
    }
    *(uint8_t *)local_60 = v10;
    *(uint8_t *)v6 = (uint8_t)(v10 >> 8);
    *(uint8_t *)(v6 + 1) = (uint8_t)(v10 >> 16);
    *(uint8_t *)(v6 + 2) = (uint8_t)(v10 >> 24);
    *(uint8_t *)(v6 + 3) = v11;
    *(uint8_t *)(v6 + 4) = (uint8_t)(v11 >> 8);
    *(uint8_t *)(v6 + 5) = (uint8_t)(v11 >> 16);
    *(uint8_t *)(v6 + 6) = (uint8_t)(v11 >> 24);
    return v11 >> 16;
}
