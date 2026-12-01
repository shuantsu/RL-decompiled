/* sub_1412f4bc0 @ 0x1412f4bc0
 * 1182 bytes, 56 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f4bdd __chkstk
 *   0x1412f4ff9 sub_1412b3e30
 *   0x1412f5003 sub_1412f5950
 *   0x1412f503b __security_check_cookie
 * structure: 36 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fda034 g_141fda034 addr
 * interface:
 *   signature: i32@rax sub_1412f4bc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412f4bc0 sub_1412f4bc0 (1182 bytes)
// likely: the result (heuristic)
int32_t sub_1412f4bc0(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v9, v11, v12, v15, v18, v20, v21, v23, v26, v28, v29, v31, v34, v36, v37, v39, v42,
        v44, v45, v47, v50, v52, v53, v56, v59, v61, v62, v64, v67, v69, v77;
    uint64_t v3, v4, v6, v10, v13, v14, v19, v22, v27, v30, v35, v38, v43, v46, v51, v55, v60, v63, v68,
        v75, v76;
    void *v5;
    uint8_t v7, v8, v16, v17, v24, v25, v32, v33, v40, v41, v48, v49, v57, v58, v65, v66;
    int64_t v54, v70;
    uint128_t v71, v72, v73, v74;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    __chkstk();
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 2;
    v5 = (void *)&g_141fda034;
    v6 = 0;
    for (;;) {
        if (v1 <= 27) {
            for (;;) {
                if (v2 > 55) break;
                v7 = *(uint8_t *)(a2 + v2);
                if (v2 != 55) {
                    v8 = v7;
                } else {
                    v8 = v7 & ~a4;
                }
                v9 = v1 + 8;
                v3 = v3 | ((uint64_t)v8 << ((uint8_t)v1 & 0x3f));
                v2 = v2 + 1;
                if (v9 >= 28) {
                    v1 = v9;
                    break;
                }
                v1 = v9;
            }
        }
        v10 = *(uint32_u *)(v5 - 4);
        v11 = (uint32_t)(v4 - 2) > 14 ? (uint32_t)v3 : (uint32_t)v3 & 0xfffffff;
        v12 = v1 - 28;
        v13 = (uint64_t)v5 + ((uint64_t)a1 + 0xfffffffebe025fcc);
        *(uint32_u *)v13 = v11;
        v14 = v3 >> 28;
        if (v12 > 27) {
            v15 = v12;
        } else {
            v15 = v12;
            for (;;) {
                if (v2 > 55) break;
                v16 = *(uint8_t *)(a2 + v2);
                if (v2 != 55) {
                    v17 = v16;
                } else {
                    v17 = v16 & ~a4;
                }
                v18 = v15 + 8;
                v14 = v14 | ((uint64_t)v17 << ((uint8_t)v15 & 0x3f));
                v2 = v2 + 1;
                if (v18 >= 28) {
                    v15 = v18;
                    break;
                }
                v15 = v18;
            }
        }
        v19 = *(uint32_u *)v5;
        v20 = (uint32_t)(v4 - 1) > 14 ? (uint32_t)v14 : (uint32_t)v14 & 0xfffffff;
        v21 = v15 - 28;
        *(uint32_u *)(v13 + 4) = v20;
        v22 = v14 >> 28;
        if (v21 > 27) {
            v23 = v21;
        } else {
            v23 = v21;
            for (;;) {
                if (v2 > 55) break;
                v24 = *(uint8_t *)(a2 + v2);
                if (v2 != 55) {
                    v25 = v24;
                } else {
                    v25 = v24 & ~a4;
                }
                v26 = v23 + 8;
                v22 = v22 | ((uint64_t)v25 << ((uint8_t)v23 & 0x3f));
                v2 = v2 + 1;
                if (v26 >= 28) {
                    v23 = v26;
                    break;
                }
                v23 = v26;
            }
        }
        v27 = *(uint32_u *)(v5 + 4);
        v28 = (uint32_t)v4 > 14 ? (uint32_t)v22 : (uint32_t)v22 & 0xfffffff;
        v29 = v23 - 28;
        *(uint32_u *)(v13 + 8) = v28;
        v30 = v22 >> 28;
        if (v29 > 27) {
            v31 = v29;
        } else {
            v31 = v29;
            for (;;) {
                if (v2 > 55) break;
                v32 = *(uint8_t *)(a2 + v2);
                if (v2 != 55) {
                    v33 = v32;
                } else {
                    v33 = v32 & ~a4;
                }
                v34 = v31 + 8;
                v30 = v30 | ((uint64_t)v33 << ((uint8_t)v31 & 0x3f));
                v2 = v2 + 1;
                if (v34 >= 28) {
                    v31 = v34;
                    break;
                }
                v31 = v34;
            }
        }
        v35 = *(uint32_u *)(v5 + 8);
        v36 = (uint32_t)(v4 + 1) > 14 ? (uint32_t)v30 : (uint32_t)v30 & 0xfffffff;
        v37 = v31 - 28;
        *(uint32_u *)(v13 + 12) = v36;
        v38 = v30 >> 28;
        if (v37 > 27) {
            v39 = v37;
        } else {
            v39 = v37;
            for (;;) {
                if (v2 > 55) break;
                v40 = *(uint8_t *)(a2 + v2);
                if (v2 != 55) {
                    v41 = v40;
                } else {
                    v41 = v40 & ~a4;
                }
                v42 = v39 + 8;
                v38 = v38 | ((uint64_t)v41 << ((uint8_t)v39 & 0x3f));
                v2 = v2 + 1;
                if (v42 >= 28) {
                    v39 = v42;
                    break;
                }
                v39 = v42;
            }
        }
        v43 = *(uint32_u *)(v5 + 12);
        v44 = (uint32_t)(v4 + 2) > 14 ? (uint32_t)v38 : (uint32_t)v38 & 0xfffffff;
        v45 = v39 - 28;
        *(uint32_u *)(v13 + 16) = v44;
        v46 = v38 >> 28;
        if (v45 > 27) {
            v47 = v45;
        } else {
            v47 = v45;
            for (;;) {
                if (v2 > 55) break;
                v48 = *(uint8_t *)(a2 + v2);
                if (v2 != 55) {
                    v49 = v48;
                } else {
                    v49 = v48 & ~a4;
                }
                v50 = v47 + 8;
                v46 = v46 | ((uint64_t)v49 << ((uint8_t)v47 & 0x3f));
                v2 = v2 + 1;
                if (v50 >= 28) {
                    v47 = v50;
                    break;
                }
                v47 = v50;
            }
        }
        v51 = *(uint32_u *)(v5 + 16);
        v52 = (uint32_t)(v4 + 3) > 14 ? (uint32_t)v46 : (uint32_t)v46 & 0xfffffff;
        v53 = v47 - 28;
        *(uint32_u *)(v13 + 20) = v52;
        v54 = v52 - v51 + ((int64_t)(v44 - v43 + ((int64_t)(v36 - v35 + ((int64_t)(v28 - v27 + ((int64_t)(v20 - v19 + ((int64_t)(v11 - v10 + v6) >> 32)) >> 32)) >> 32)) >> 32)) >> 32);
        v55 = v46 >> 28;
        if (v53 > 27) {
            v56 = v53;
        } else {
            v56 = v53;
            for (;;) {
                if (v2 > 55) break;
                v57 = *(uint8_t *)(a2 + v2);
                if (v2 != 55) {
                    v58 = v57;
                } else {
                    v58 = v57 & ~a4;
                }
                v59 = v56 + 8;
                v55 = v55 | ((uint64_t)v58 << ((uint8_t)v56 & 0x3f));
                v2 = v2 + 1;
                if (v59 >= 28) {
                    v56 = v59;
                    break;
                }
                v56 = v59;
            }
        }
        v60 = *(uint32_u *)(v5 + 20);
        v61 = (uint32_t)(v4 + 4) > 14 ? (uint32_t)v55 : (uint32_t)v55 & 0xfffffff;
        v62 = v56 - 28;
        *(uint32_u *)(v13 + 24) = v61;
        v63 = v55 >> 28;
        if (v62 > 27) {
            v64 = v62;
            goto continue_b45;
        }
        v64 = v62;
        for (;;) {
            if (v2 > 55) break;
            v65 = *(uint8_t *)(a2 + v2);
            if (v2 != 55) {
                v66 = v65;
            } else {
                v66 = v65 & ~a4;
            }
            v67 = v64 + 8;
            v63 = v63 | ((uint64_t)v66 << ((uint8_t)v64 & 0x3f));
            v2 = v2 + 1;
            if (v67 >= 28) {
                v64 = v67;
                break;
            }
            v64 = v67;
        }
    continue_b45:
        v68 = *(uint32_u *)(v5 + 24);
        v69 = (uint32_t)(v4 + 5) > 14 ? (uint32_t)v63 : (uint32_t)v63 & 0xfffffff;
        *(uint32_u *)(v13 + 28) = v69;
        v70 = v69 - v68 + ((int64_t)(v61 - v60 + (v54 >> 32)) >> 32);
        v3 = v63 >> 28;
        v6 = v70 >> 32;
        if ((uint32_t)v4 + 6 < 16) {
            v1 = v64 - 28;
            v4 = (uint32_t)v4 + 8;
            v5 = v5 + 32;
        } else {
            break;
        }
    }
    if (a3 == 0) {
        if ((uint64_t)local_78 > (uint64_t)a1 + 60 || (uint64_t)&local_48[12] < (uint64_t)a1) {
            v71 = *(uint128_u *)a1;
            v72 = *(uint128_u *)(a1 + 16);
            *(uint128_u *)local_78 = v_add32x4(v71, v71);
            v73 = *(uint128_u *)(a1 + 32);
            local_68 = v_add32x4(v72, v72);
            v74 = *(uint128_u *)(a1 + 48);
            local_58 = v_add32x4(v73, v73);
            *(uint128_u *)local_48 = v_add32x4(v74, v74);
        } else {
            v75 = (uint64_t)local_78;
            v76 = 16;
            do {
                *(uint32_u *)v75 = *(uint32_u *)(a1 - (uint64_t)local_78 + v75) << 1;
                v75 = v75 + 4;
                v76 = v76 - 1;
            } while (v76 != 0);
        }
        sub_1412b3e30(local_78);
        sub_1412f5950(local_78);
        v77 = (*(uint32_u *)local_78 & 1) - 1;
    } else {
        v77 = 0xffffffff;
    }
    return -(((uint32_t)(v3 - 1) >> 31) & (~(uint32_t)(v63 >> 28) >> 31)) & ((((uint32_t)(v6 - 1) >> 31) & (~(uint32_t)((uint64_t)v70 >> 32) >> 31)) - 1) & v77;
}
