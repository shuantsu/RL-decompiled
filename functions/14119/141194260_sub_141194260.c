/* sub_141194260 @ 0x141194260
 * 2188 bytes, 100 blocks, 555 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411946e5 memcpy (import)
 *   0x141194885 (indirect)
 *   0x141194896 sub_141124330
 *   0x1411948c0 sub_14116b0e0
 *   0x1411948cd sub_1411881f0
 *   0x1411948ee (indirect)
 *   0x14119498a sub_14118f520
 *   0x1411949d9 memmove (import)
 *   0x141194a26 memcpy (import)
 *   0x141194a37 sub_14116e7c0
 *   0x141194a4a memmove (import)
 *   0x141194a72 (indirect)
 *   0x141194ab3 sub_1411237a0
 *   0x141194ad3 __security_check_cookie
 * structure: 53 ifs, 0 switches, 7 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax sub_141194260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141194260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141194260_32) == 44, "");

struct s_141194260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141194260_33) == 16, "");

struct s_141194260_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141194260_34) == 5, "");

struct s_141194260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141194260_35) == 104, "");

// 0x141194260 sub_141194260 (2188 bytes)
// likely: the result (heuristic)
uint64_t sub_141194260(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10)
{
    struct s_141194260_32 *v1;
    uint64_t v2, v3, v5, v13, v14, v15, v16, v22, v23, v47, v53, v58, v61, v63, v64, v65, v68, v75, v76,
        v78, v81;
    void *v4, *v6, *v7, *v25, *v26, *v30, *v32, *v35, *v38, *v42, *v43, *v51, *v52, *v55, *v60, *v62,
        *v66, *v79;
    uint8_t v8, v24, v34, v36, v37, v44, v45, v46, v71;
    uint128_t v9, v10, v18, v19, v70, v82;
    uint16_t v11, v12, v20, v21, v29, v33, v41, v50;
    bool v17;
    int64_t v27, v39, v48, v59, v72;
    uint32_t v28, v31, v40, v49, v54, v67;
    float v56, v57, v73, v77;
    struct s_141194260_33 *v69;
    struct s_141194260_34 *v74;
    struct s_141194260_35 *v80;
    uint8_t local_4c8;
    uint32_t local_4c4;
    uint8_t local_4c0[8];
    uint32_t local_4b8;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint8_t local_488[1024];

    v1 = (struct s_141194260_32 *)a8;
    local_490 = a7;
    v2 = a6;
    local_4a0 = a4;
    local_4a8 = v2;
    local_4b0 = (uint64_t)a2;
    local_498 = (uint64_t)a1;
    if ((int64_t)a4 < 1) {
        return local_4a0 + 1;
    }
    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
        return local_4a0 + 1;
    }
    *(uint8_t *)a1 = 0;
    v3 = a4 + (uint64_t)a3;
    v4 = a1 + 1;
    v5 = (a4 > 17 ? a4 - 18 : 0) + (uint64_t)a3;
    local_4c8 = 0;
    *(ptr_u *)local_4c0 = v4;
    if ((uint64_t)a3 >= v5) {
        v6 = a3;
    } else {
        v7 = a3;
        v8 = 0;
        for (;;) {
            v9 = *(uint128_u *)a3;
            v10 = v_eq8x16(*(uint128_u *)(a3 + 2), v9) & v_eq8x16(*(uint128_u *)(a3 + 1), v9);
            v11 = ((uint16_t)((v10 >> 103) & 1) << 12) | (((uint16_t)((v10 >> 95) & 1) << 11) | (((uint16_t)((v10 >> 87) & 1) << 10) | (((uint16_t)((v10 >> 79) & 1) << 9) | (((uint16_t)((v10 >> 71) & 1) << 8) | (((uint8_t)((v10 >> 63) & 1) << 7) | (((uint8_t)((v10 >> 55) & 1) << 6) | (((uint8_t)((v10 >> 47) & 1) << 5) | (((uint8_t)((v10 >> 39) & 1) << 4) | (((uint8_t)((v10 >> 31) & 1) << 3) | (((uint8_t)((v10 >> 23) & 1) << 2) | (((uint8_t)((v10 >> 15) & 1) << 1) | ((v10 >> 7) & 1))))))))))));
            v12 = ((uint16_t)((int128_t)v10 < 0) << 15) | (((uint16_t)((v10 >> 119) & 1) << 14) | (((uint16_t)((v10 >> 111) & 1) << 13) | v11));
            if (v12 != 0) {
                v13 = v12 == 0 ? (uint64_t)v12 : (uint64_t)ctz32((uint32_t)v12);
                v6 = a3;
            } else {
                v6 = a3 + 16;
                if ((uint64_t)v6 < v5) {
                    a3 = v6;
                    continue;
                }
                v13 = 16;
            }
            v14 = v13 + (uint64_t)a3;
            if (v14 >= v5) {
                a3 = v7;
                break;
            }
            v15 = *(uint64_u *)v14;
            a3 = (void *)(v14 + 1);
            v16 = *(uint64_u *)a3;
            v17 = v15 == v16;
            if (v17) {
                if ((int64_t)(v3 - v14) < 24) {
                    v18 = *(uint128_u *)v14;
                } else {
                    a3 = (void *)(v14 + 9);
                    v18 = *(uint128_u *)(v14 + 8);
                }
                while ((uint64_t)a3 < v5) {
                    v19 = v_eq8x16(*(uint128_u *)a3, v18);
                    v20 = ((uint16_t)((v19 >> 103) & 1) << 12) | (((uint16_t)((v19 >> 95) & 1) << 11) | (((uint16_t)((v19 >> 87) & 1) << 10) | (((uint16_t)((v19 >> 79) & 1) << 9) | (((uint16_t)((v19 >> 71) & 1) << 8) | (((uint8_t)((v19 >> 63) & 1) << 7) | (((uint8_t)((v19 >> 55) & 1) << 6) | (((uint8_t)((v19 >> 47) & 1) << 5) | (((uint8_t)((v19 >> 39) & 1) << 4) | (((uint8_t)((v19 >> 31) & 1) << 3) | (((uint8_t)((v19 >> 23) & 1) << 2) | (((uint8_t)((v19 >> 15) & 1) << 1) | ((v19 >> 7) & 1))))))))))));
                    v21 = ((uint16_t)((int128_t)v19 < 0) << 15) | (((uint16_t)((v19 >> 119) & 1) << 14) | (((uint16_t)((v19 >> 111) & 1) << 13) | v20));
                    if (v21 != 0xffff) {
                        a3 = a3 + ctz32(~(uint32_t)v21);
                        goto L_b23;
                    }
                    a3 = a3 + 16;
                }
                if ((uint64_t)a3 < v3) {
                    while (*(uint8_t *)a3 == (uint8_t)v15) {
                        a3 = a3 + 1;
                        if ((uint64_t)a3 >= v3) break;
                    }
                }
            } else {
                a3 = (void *)(((v17 ? (uint64_t)v6 : ctz64(v15 ^ v16)) >> 3) + 1 + v14);
            }
        L_b23:
            v22 = v14 - (uint64_t)v7;
            v23 = (uint64_t)a3 - v14;
            if ((uint64_t)a2 - (uint64_t)v4 < v22 + 18) {
                return local_4a0 + 1;
            }
            v24 = *(uint8_t *)v14;
            if (v24 != v8) {
                if (v23 < 8) goto L_b62;
                a2 = a2 - 1;
                local_4c8 = v24;
                *(uint8_t *)a2 = 1;
                *(uint8_t *)v4 = v24;
                v4 = v4 + 1;
            }
            v25 = v4 + v22;
            v26 = v4;
            do {
                *(uint128_u *)v26 = *(uint128_u *)(v7 - (uint64_t)v4 + (uint64_t)v26);
                v26 = v26 + 16;
            } while ((uint64_t)v26 < (uint64_t)v25);
            if (v22 > 30 || (v23 >= 16 && v22 > 15) || v23 > 30) {
                if (v22 - 64 <= 14) {
                    a2 = a2 - 1;
                    *(uint8_t *)a2 = 0;
                    v22 = v22 - 15;
                }
                if (v22 >= 64) {
                    v27 = (uint64_t)a2 - (uint64_t)v25;
                    for (;;) {
                        v28 = v22 >> 6 < 1792 ? (uint32_t)(v22 >> 6) : 1792;
                        if (v27 < 4) {
                            return local_4a0 + 1;
                        }
                        v29 = v28 - 1;
                        v30 = a2 - 2;
                        *(uint8_t *)v30 = v29;
                        *(uint8_t *)(a2 - 1) = (uint8_t)(v29 >> 8) + 2;
                        v22 = v22 - (v28 << 6);
                        if (v22 > 63) {
                            v27 = v27 - 2;
                            a2 = v30;
                        } else {
                            a2 = v30;
                            break;
                        }
                    }
                }
                v31 = (uint32_t)v23 & 0x7f;
                if (v31 < 3 || v22 > 30 || (v31 >= 16 && v22 > 15) || v31 > 30) {
                    if ((v31 | v22) == 0) {
                        v32 = a2;
                    } else {
                        v33 = (v31 << 6) | (uint32_t)v22;
                        v32 = a2 - 2;
                        *(uint8_t *)v32 = v33;
                        *(uint8_t *)(a2 - 1) = (uint8_t)(v33 >> 8) + 16;
                    }
                } else {
                    v32 = a2 - 1;
                    v34 = (uint8_t)v31 << 4;
                    if (v22 > 15) {
                        v35 = a2 - 2;
                        *(uint8_t *)v35 = (30 - (uint8_t)v22) | v34;
                        *(uint8_t *)v32 = 0;
                        v32 = v35;
                    } else {
                        v36 = 15 - (uint8_t)v22;
                        if (v31 > 15) {
                            v37 = ((uint8_t)v31 << 3) & 0xf0;
                            v38 = a2 - 2;
                            *(uint8_t *)v38 = (v34 - v37) | 0xf;
                            *(uint8_t *)v32 = v36 | v37;
                            v32 = v38;
                        } else {
                            *(uint8_t *)v32 = v36 | v34;
                        }
                    }
                }
                if (v23 >= 128) {
                    v39 = (uint64_t)v32 - (uint64_t)v25;
                    for (;;) {
                        v40 = v23 >> 7 < 1792 ? (uint32_t)(v23 >> 7) : 1792;
                        if (v39 < 2) {
                            return local_4a0 + 1;
                        }
                        v41 = v40 - 1;
                        v42 = v32 - 2;
                        *(uint8_t *)v42 = v41;
                        *(uint8_t *)(v32 - 1) = (uint8_t)(v41 >> 8) + 9;
                        v23 = v23 - (v40 << 7);
                        if (v23 > 127) {
                            v39 = v39 - 2;
                            v32 = v42;
                        } else {
                            v32 = v42;
                            break;
                        }
                    }
                }
                if (v32 == NULL) {
                    return local_4a0 + 1;
                }
                v7 = a3;
                a2 = v32;
                v4 = v25;
            } else {
                v43 = a2 - 1;
                v44 = (uint8_t)v23 << 4;
                if (v22 > 15) {
                    a2 = a2 - 2;
                    *(uint8_t *)a2 = (30 - (uint8_t)v22) | v44;
                    *(uint8_t *)v43 = 0;
                    v7 = a3;
                    v4 = v25;
                } else {
                    v45 = 15 - (uint8_t)v22;
                    if (v23 > 15) {
                        v46 = ((uint8_t)v23 << 3) & 0xf0;
                        a2 = a2 - 2;
                        *(uint8_t *)a2 = (v44 - v46) | 0xf;
                        *(uint8_t *)v43 = v46 | v45;
                        v7 = a3;
                        v4 = v25;
                    } else {
                        *(uint8_t *)v43 = v44 | v45;
                        v7 = a3;
                        a2 = v43;
                        v4 = v25;
                    }
                }
            }
        L_b62:
            if ((uint64_t)a3 >= v5) {
                v6 = a3;
                a3 = v7;
                break;
            }
            v8 = local_4c8;
        }
    }
    v47 = v3 - (uint64_t)a3;
    if (v3 != (uint64_t)a3) {
        if ((uint64_t)a2 - (uint64_t)v4 < v47 + 16) {
            return local_4a0 + 1;
        }
        memcpy(v4, a3, v47, v6) /* likely */;
        v4 = v4 + v47;
        if (v47 >= 64) {
            if (v47 <= 78) {
                v47 = v47 - 15;
                a2 = a2 - 1;
                *(uint8_t *)a2 = 0;
                if (v47 < 64) goto L_b71;
            }
            v48 = (uint64_t)a2 - (uint64_t)v4;
            for (;;) {
                v49 = v47 >> 6 < 1792 ? (uint32_t)(v47 >> 6) : 1792;
                if (v48 < 4) {
                    return local_4a0 + 1;
                }
                v50 = v49 - 1;
                v51 = a2 - 2;
                *(uint8_t *)v51 = v50;
                *(uint8_t *)(a2 - 1) = (uint8_t)(v50 >> 8) + 2;
                v47 = v47 - (v49 << 6);
                if (v47 > 63) {
                    v48 = v48 - 2;
                    a2 = v51;
                } else {
                    a2 = v51;
                    break;
                }
            }
        L_b71:
            if (v47 == 0) goto L_b73;
        }
        v52 = a2 - 2;
        *(uint8_t *)v52 = v47;
        *(uint8_t *)(a2 - 1) = (uint8_t)(v47 >> 8) + 16;
        a2 = v52;
    L_b73:
        if (a2 == NULL) {
            return local_4a0 + 1;
        }
    }
    v53 = local_4b0 - (uint64_t)a2;
    v54 = a9;
    v55 = v4 - *(uint64_u *)local_4c0;
    v56 = as_f32(a5);
    local_4c4 = 0x4e800000;
    local_4b0 = v53;
    v57 = (float)(int64_t)((uint64_t)v55 + 1);
    if (((uint8_t)v54 & 8) == 0) {
        v58 = 0;
        v59 = 0;
        v60 = NULL;
    } else if ((int64_t)v55 < 32 || (int64_t)(v53 + (uint64_t)v55) > 49152) {
        v58 = 0;
        v59 = 0;
        v60 = NULL;
    } else {
        v61 = v1->f0x20_64;
        v60 = (void *)v1->f0x8_64;
        v62 = (void *)(((uint64_t)v55 + 15) & 0xfffffffffffffff0);
        v63 = (uint32_t)-(int32_t)(v61 != 0) & 0x10;
        if ((uint64_t)v60 + v63 + (uint64_t)v62 > v1->f0x18_64 + v1->f0x0_64) {
            if (v1->f0x28_32 == 0) {
                v60 = NULL;
            } else {
                v60 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v62, 16, v61, 0) /* likely */;
                if (v60 == NULL) {
                    sub_141124330(v62);
                }
            }
        } else {
            v64 = (uint64_t)v60 + (uint64_t)v62;
            v1->f0x8_64 = v64;
            if (v61 != 0) {
                *(ptr_u *)v64 = v62;
                *(uint64_u *)(v64 + 8) = 0;
                v1->f0x8_64 = v1->f0x8_64 + v63;
                v64 = v1->f0x8_64;
            }
            v65 = v1->f0x10_64;
            v1->f0x10_64 = v65 <= v64 ? v64 : v65;
        }
        v66 = *(ptr_u *)local_4c0;
        sub_14116b0e0(v66, v55, local_488, 256, 0);
        if ((uint32_t)sub_1411881f0(local_488) != (uint32_t)(uint64_t)v55) {
            v67 = a10;
            v68 = local_4a8;
            local_4b8 = 0;
            *(float_u *)local_4c0 = v57;
            v59 = sub_14118f520(v60, v60 + (uint64_t)v55, v66, v55, local_488, v56, v68, local_4c0, 0x53800000, &local_4b8, v54, v1, v67);
            if (v59 < 0 || v59 >= (int64_t)v55) {
                v58 = 0;
                v59 = 0;
            } else {
                v58 = local_4b8;
                local_4c4 = *(uint32_u *)local_4c0;
            }
        } else {
            v69 = (struct s_141194260_33 *)local_4a8;
            *(uint64_u *)local_4c0 = 3;
            v70 = ((fn_t)v69->f0x8_64)(v55) /* likely */;
            v71 = *(uint8_t *)v66;
            v58 = *(uint64_u *)local_4c0;
            local_4c4 = as_u32(as_f32((uint32_t)v70) * v56 + 6.0f);
            *(uint8_t *)v60 = v71;
            v59 = 1;
        }
    }
    v72 = local_4b0;
    v73 = (float)v72;
    if (!(as_f32(local_4c4) >= v57)) {
        v74 = (struct s_141194260_34 *)local_498;
        v75 = ((((int64_t)(int32_t)v58 << 18) + (uint64_t)v55) << 18) + 0xfffffffffffc0000 + v59;
        v74->f0x0_8 = (uint8_t)(v75 >> 32);
        v74->f0x1_32 = bswap32((uint32_t)v75);
        memcpy((void *)v74 + 5, v60, v59, v58) /* likely */;
        v76 = sub_14116e7c0(v74, v59 + 5, &local_4c4);
        memmove((void *)v74 + v76, a2, v72) /* likely */;
        v77 = v73 + as_f32(local_4c4);
        v78 = v72 + v76;
    } else {
        memmove(v4, a2, v72, v58) /* likely */;
        v77 = v73 + v57;
        v78 = v72 + 1 + (uint64_t)v55;
    }
    v79 = (void *)local_490;
    v80 = (struct s_141194260_35 *)local_4a8;
    v81 = local_4a0;
    *(float_u *)v79 = v77;
    v82 = ((fn_t)v80->f0x60_64)(v81) /* likely */;
    *(float_u *)v79 = as_f32((uint32_t)v82) * v56 + 5.0f + *(float_u *)v79;
    if (v60 != NULL) {
        sub_1411237a0(v1, v60, v55);
    }
    return v78;
}
