/* sub_1412d1cd0 @ 0x1412d1cd0
 * 1961 bytes, 69 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d1ce3 __chkstk
 *   0x1412d1df7 sub_1412cffe0
 *   0x1412d1f98 memmove (import)
 *   0x1412d210b sub_1412cffe0
 *   0x1412d224f memmove (import)
 *   0x1412d2464 __security_check_cookie
 * structure: 15 ifs, 4 switches, 2 loops, 24 gotos, 24 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1412d1cd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cee40_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d1cd0 sub_1412d1cd0 (1961 bytes)
// likely: the result (heuristic)
uint64_t sub_1412d1cd0(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1412cee40_1 *v1;
    uint32_t v2, v4, v7, v8, v9, v10, v11, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v49, v50, v52, v53, v54, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72;
    struct s_1412cee40_1 *v3;
    void *v5, *v6, *v18, *v51, *v58, *v70;
    int32_t v12, v13;
    struct s_1412cee40_1 *v15;
    uint64_t v17, v29, v48, v73;
    uint8_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    struct s_1412cee40_1 *v55;
    bool v59;
    uint8_t local_a8;
    uint8_t local_a7;
    uint8_t local_a6;
    uint8_t local_a4[4];
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    __chkstk();
    v1 = (struct s_1412cee40_1 *)a5;
    v2 = a4;
    v3 = (struct s_1412cee40_1 *)a6;
    v4 = (uint32_t)(a3 + 7) >> 3;
    local_80 = a7;
    v5 = (void *)a8;
    local_58 = (uint64_t)v5;
    local_90 = a3;
    local_78 = (uint64_t)v1;
    local_70 = (uint64_t)v3;
    local_84 = v4;
    if ((int32_t)a3 > 64) {
        return (uint64_t)v5;
    }
    v6 = v5 + 1;
    v7 = *(uint8_t *)(v5 + 4);
    v8 = (uint32_t)*(uint8_t *)(v5 + 7) << 8;
    v9 = *(uint8_t *)v5 | ((uint32_t)*(uint8_t *)v6 << 8) | ((uint32_t)*(uint8_t *)(v5 + 2) << 16);
    local_68 = (uint64_t)v6;
    v10 = v9 | ((uint32_t)*(uint8_t *)(v5 + 3) << 24);
    v11 = v7 | ((uint32_t)*(uint8_t *)(v5 + 5) << 8) | ((v8 | *(uint8_t *)(v5 + 6)) << 16);
    if (a4 >= v4) {
        v12 = (int32_t)a3 % 8;
        v13 = (int32_t)a3 / 8;
        if (a9 == 0) {
            local_8c = v13;
            local_a0 = v12;
            local_9c = v4 - 1;
            *(uint32_u *)local_a4 = 8 - v12;
            local_60 = v4;
            v14 = v4;
            do {
                v15 = (struct s_1412cee40_1 *)local_80;
                local_98 = v10;
                local_88 = v2 - v14;
                local_94 = v11;
                sub_1412cffe0(&local_98, v1, v3, v15);
                v16 = local_9c;
                v17 = v14;
                v18 = a1 + v17;
                if (v16 > 7) {
                    v19 = 0;
                    v20 = 0;
                } else {
                    switch ((uint64_t)v16) {
                    case 0:
                        v21 = 0;
                        v20 = 0;
                        goto L_b44;
                    case 1:
                        v22 = 0;
                        v20 = 0;
                        goto L_b43;
                    case 2:
                        v23 = 0;
                        v20 = 0;
                        goto L_b42;
                    case 3:
                        v20 = 0;
                        goto L_b41;
                    case 4:
                        v24 = 0;
                        goto L_b40;
                    case 5:
                        v25 = 0;
                        goto L_b39;
                    case 6:
                        v26 = 0;
                        break;
                    case 7:
                        v18 = v18 - 1;
                        v26 = (uint32_t)*(uint8_t *)v18 << 24;
                        break;
                    default:
                        __unreachable();
                    }
                    v18 = v18 - 1;
                    v25 = v26 | ((uint32_t)*(uint8_t *)v18 << 16);
                L_b39:
                    v18 = v18 - 1;
                    v24 = v25 | ((uint32_t)*(uint8_t *)v18 << 8);
                L_b40:
                    v18 = v18 - 1;
                    v20 = v24 | *(uint8_t *)v18;
                L_b41:
                    v18 = v18 - 1;
                    v23 = (uint32_t)*(uint8_t *)v18 << 24;
                L_b42:
                    v18 = v18 - 1;
                    v22 = v23 | ((uint32_t)*(uint8_t *)v18 << 16);
                L_b43:
                    v18 = v18 - 1;
                    v21 = v22 | ((uint32_t)*(uint8_t *)v18 << 8);
                L_b44:
                    v18 = v18 - 1;
                    v19 = v21 | *(uint8_t *)v18;
                }
                v27 = local_90;
                if (v27 != 32) {
                    if (v27 != 64) {
                        local_50 = v10;
                        local_4f = (uint8_t)(v10 >> 8);
                        local_4c = v11;
                        local_4e = (uint8_t)(v10 >> 16);
                        local_4b = (uint8_t)(v11 >> 8);
                        local_4a = (uint8_t)(v11 >> 16);
                        local_47 = (uint8_t)(v19 >> 8);
                        local_46 = (uint8_t)(v19 >> 16);
                        local_45 = (uint8_t)(v19 >> 24);
                        local_43 = (uint8_t)(v20 >> 8);
                        local_42 = (uint8_t)(v20 >> 16);
                        local_4d = (uint8_t)(v10 >> 24);
                        v28 = local_a0;
                        local_41 = (uint8_t)(v20 >> 24);
                        v29 = (int32_t)local_8c;
                        local_49 = (uint8_t)(v11 >> 24);
                        local_48 = v19;
                        local_44 = v20;
                        memmove(&local_50, (void *)&local_50 + v29, (uint64_t)(v28 != 0) + 8) /* likely */;
                        v30 = local_4f;
                        v31 = local_4d;
                        v32 = local_4c;
                        if (v28 == 0) {
                            v33 = local_49;
                            v34 = local_4a;
                            v35 = local_4b;
                            v36 = local_4e;
                            local_a8 = local_50;
                            v37 = v31;
                            v38 = v30;
                            v39 = v32;
                        } else {
                            v40 = local_4b;
                            v41 = (uint8_t)v28 & 0x1f;
                            v42 = (uint8_t)*(uint32_u *)local_a4 & 0x1f;
                            local_a8 = shl8(local_50, v41) | lshr8(v30, v42);
                            v43 = local_4e;
                            v44 = local_4a;
                            v45 = local_49;
                            v35 = shl8(v40, v41) | lshr8(v44, *(uint8_t *)local_a4 & 0x1f);
                            v46 = shl8(v44, v41) | lshr8(v45, *(uint8_t *)local_a4 & 0x1f);
                            v47 = shl8(v45, (uint8_t)local_a0 & 0x1f) | lshr8(local_48, *(uint8_t *)local_a4 & 0x1f);
                            local_a6 = v46;
                            local_a7 = v47;
                            v33 = v47;
                            v36 = shl8(v43, v41) | lshr8(v31, v42);
                            v37 = shl8(v31, v41) | lshr8(v32, v42);
                            v38 = shl8(v30, v41) | lshr8(v43, v42);
                            v34 = v46;
                            v39 = shl8(v32, v41) | lshr8(v40, v42);
                        }
                        v48 = local_60;
                        v49 = local_9c;
                        v10 = ((((((uint32_t)v37 << 8) | v36) << 8) | v38) << 8) | local_a8;
                        v11 = ((((((uint32_t)v33 << 8) | v34) << 8) | v35) << 8) | v39;
                    } else {
                        v48 = v17;
                        v49 = v16;
                        v10 = v19;
                        v11 = v20;
                    }
                } else {
                    v48 = v17;
                    v49 = v16;
                    v10 = v11;
                    v11 = v19;
                }
                v50 = v19 ^ local_98;
                v51 = a2 + v48;
                v52 = v20 ^ local_94;
                if (v49 > 7) goto continue_b63;
                switch ((uint64_t)v49) {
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
                    v51 = v51 - 1;
                    *(uint8_t *)v51 = (uint8_t)(v52 >> 24);
                    break;
                default:
                    __unreachable();
                }
                v51 = v51 - 1;
                *(uint8_t *)v51 = (uint8_t)(v52 >> 16);
            L_b57:
                v51 = v51 - 1;
                *(uint8_t *)v51 = (uint8_t)(v52 >> 8);
            L_b58:
                v51 = v51 - 1;
                *(uint8_t *)v51 = v52;
            L_b59:
                v51 = v51 - 1;
                *(uint8_t *)v51 = (uint8_t)(v50 >> 24);
            L_b60:
                v51 = v51 - 1;
                *(uint8_t *)v51 = (uint8_t)(v50 >> 16);
            L_b61:
                v51 = v51 - 1;
                *(uint8_t *)v51 = (uint8_t)(v50 >> 8);
            L_b62:
                v51 = v51 - 1;
                *(uint8_t *)v51 = v50;
            continue_b63:
                v53 = local_88;
                v54 = local_84;
                v2 = v53;
                v14 = v54;
                v3 = (struct s_1412cee40_1 *)local_70;
                v1 = (struct s_1412cee40_1 *)local_78;
                a1 = v18 + v17;
                a2 = v51 + v48;
            } while (v2 >= v14);
        } else {
            local_9c = v13;
            local_a0 = v12;
            *(uint32_u *)local_a4 = 8 - v12;
            do {
                v55 = (struct s_1412cee40_1 *)local_80;
                local_98 = v10;
                local_94 = v11;
                v56 = v2 - v4;
                sub_1412cffe0(&local_98, v1, v3, v55);
                v57 = v4 - 1;
                v58 = a1 + v4;
                v59 = v57 > 7;
                if (v59) {
                    v60 = 0;
                    v61 = 0;
                } else {
                    switch ((uint64_t)v57) {
                    case 0:
                        v62 = 0;
                        v61 = 0;
                        goto L_b13;
                    case 1:
                        v63 = 0;
                        v61 = 0;
                        goto L_b12;
                    case 2:
                        v64 = 0;
                        v61 = 0;
                        goto L_b11;
                    case 3:
                        v61 = 0;
                        goto L_b10;
                    case 4:
                        v65 = 0;
                        goto L_b9;
                    case 5:
                        v66 = 0;
                        goto L_b8;
                    case 6:
                        v67 = 0;
                        break;
                    case 7:
                        v58 = v58 - 1;
                        v67 = (uint32_t)*(uint8_t *)v58 << 24;
                        break;
                    default:
                        __unreachable();
                    }
                    v58 = v58 - 1;
                    v66 = v67 | ((uint32_t)*(uint8_t *)v58 << 16);
                L_b8:
                    v58 = v58 - 1;
                    v65 = v66 | ((uint32_t)*(uint8_t *)v58 << 8);
                L_b9:
                    v58 = v58 - 1;
                    v61 = v65 | *(uint8_t *)v58;
                L_b10:
                    v58 = v58 - 1;
                    v64 = (uint32_t)*(uint8_t *)v58 << 24;
                L_b11:
                    v58 = v58 - 1;
                    v63 = v64 | ((uint32_t)*(uint8_t *)v58 << 16);
                L_b12:
                    v58 = v58 - 1;
                    v62 = v63 | ((uint32_t)*(uint8_t *)v58 << 8);
                L_b13:
                    v58 = v58 - 1;
                    v60 = v62 | *(uint8_t *)v58;
                }
                v68 = v60 ^ local_98;
                v69 = v61 ^ local_94;
                v70 = a2 + v4;
                if (!v59) {
                    switch ((uint64_t)v57) {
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
                        v70 = v70 - 1;
                        *(uint8_t *)v70 = (uint8_t)(v69 >> 24);
                        break;
                    default:
                        __unreachable();
                    }
                    v70 = v70 - 1;
                    *(uint8_t *)v70 = (uint8_t)(v69 >> 16);
                L_b18:
                    v70 = v70 - 1;
                    *(uint8_t *)v70 = (uint8_t)(v69 >> 8);
                L_b19:
                    v70 = v70 - 1;
                    *(uint8_t *)v70 = v69;
                L_b20:
                    v70 = v70 - 1;
                    *(uint8_t *)v70 = (uint8_t)(v68 >> 24);
                L_b21:
                    v70 = v70 - 1;
                    *(uint8_t *)v70 = (uint8_t)(v68 >> 16);
                L_b22:
                    v70 = v70 - 1;
                    *(uint8_t *)v70 = (uint8_t)(v68 >> 8);
                L_b23:
                    v70 = v70 - 1;
                    *(uint8_t *)v70 = v68;
                }
                v71 = local_90;
                if (v71 != 32) {
                    if (v71 != 64) {
                        local_44 = v69;
                        local_4f = (uint8_t)(v10 >> 8);
                        local_4e = (uint8_t)(v10 >> 16);
                        local_4b = (uint8_t)(v11 >> 8);
                        local_4a = (uint8_t)(v11 >> 16);
                        local_47 = (uint8_t)(v68 >> 8);
                        local_46 = (uint8_t)(v68 >> 16);
                        local_43 = (uint8_t)(v69 >> 8);
                        local_41 = (uint8_t)(v69 >> 24);
                        local_48 = v68;
                        local_50 = v10;
                        local_45 = (uint8_t)(v68 >> 24);
                        local_4c = v11;
                        local_4d = (uint8_t)(v10 >> 24);
                        v72 = local_a0;
                        local_42 = (uint8_t)(v69 >> 16);
                        v73 = (int32_t)local_9c;
                        local_49 = (uint8_t)(v11 >> 24);
                        memmove(&local_50, (void *)&local_50 + v73, (uint64_t)(v72 != 0) + 8, v4) /* likely */;
                        v74 = local_4f;
                        v75 = local_4d;
                        v76 = local_4c;
                        if (v72 == 0) {
                            v77 = local_49;
                            v78 = local_4a;
                            v79 = local_4b;
                            v80 = local_4e;
                            local_a8 = local_50;
                            v81 = v75;
                            v82 = v74;
                            v83 = v76;
                        } else {
                            v84 = local_4b;
                            v85 = (uint8_t)v72 & 0x1f;
                            v86 = (uint8_t)*(uint32_u *)local_a4 & 0x1f;
                            local_a8 = shl8(local_50, v85) | lshr8(v74, v86);
                            v87 = local_4e;
                            v88 = local_4a;
                            v89 = local_49;
                            v79 = shl8(v84, v85) | lshr8(v88, *(uint8_t *)local_a4 & 0x1f);
                            v90 = shl8(v88, v85) | lshr8(v89, *(uint8_t *)local_a4 & 0x1f);
                            v91 = shl8(v89, (uint8_t)local_a0 & 0x1f) | lshr8(local_48, *(uint8_t *)local_a4 & 0x1f);
                            local_a7 = v90;
                            local_a6 = v91;
                            v77 = v91;
                            v80 = shl8(v87, v85) | lshr8(v75, v86);
                            v81 = shl8(v75, v85) | lshr8(v76, v86);
                            v82 = shl8(v74, v85) | lshr8(v87, v86);
                            v78 = v90;
                            v83 = shl8(v76, v85) | lshr8(v84, v86);
                        }
                        v10 = ((((((uint32_t)v81 << 8) | v80) << 8) | v82) << 8) | local_a8;
                        v11 = ((((((uint32_t)v77 << 8) | v78) << 8) | v79) << 8) | v83;
                    } else {
                        v10 = v68;
                        v11 = v69;
                    }
                } else {
                    v10 = v11;
                    v11 = v68;
                }
                v3 = (struct s_1412cee40_1 *)local_70;
                v1 = (struct s_1412cee40_1 *)local_78;
                v2 = v56;
                a1 = v58 + v4;
                a2 = v70 + v4;
            } while (v2 >= v4);
        }
        v6 = (void *)local_68;
    }
    *(uint8_t *)local_58 = v10;
    *(uint8_t *)v6 = (uint8_t)(v10 >> 8);
    *(uint8_t *)(v6 + 1) = (uint8_t)(v10 >> 16);
    *(uint8_t *)(v6 + 2) = (uint8_t)(v10 >> 24);
    *(uint8_t *)(v6 + 3) = v11;
    *(uint8_t *)(v6 + 4) = (uint8_t)(v11 >> 8);
    *(uint8_t *)(v6 + 5) = (uint8_t)(v11 >> 16);
    *(uint8_t *)(v6 + 6) = (uint8_t)(v11 >> 24);
    return v11 >> 16;
}
