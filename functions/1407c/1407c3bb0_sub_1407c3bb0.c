/* sub_1407c3bb0 @ 0x1407c3bb0
 * 1590 bytes, 73 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c3c54 sub_1407b4110
 *   0x1407c3c66 sub_1407b4210
 *   0x1407c3cde sub_140324c10
 *   0x1407c3cf5 memcpy (import)
 *   0x1407c3d0c sub_14079cd50
 *   0x1407c3d61 sub_1407fb4c0
 *   0x1407c3d86 sub_1407d2090
 *   0x1407c3ea6 sub_1407d2090
 *   0x1407c3f82 sub_1407b4210
 *   0x1407c408e sub_1407a5280
 *   0x1407c412e sub_140324820
 *   0x1407c4144 sub_140324820
 *   0x1407c4151 sub_1402d3ad0
 *   0x1407c4167 sub_140324820
 *   0x1407c41b0 __security_check_cookie
 * structure: 41 ifs, 0 switches, 11 loops, 9 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422dbfcc g_1422dbfcc read 4
 * interface:
 *   signature: i32@rax sub_1407c3bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c3bb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c3bb0_2) == 76, "");

struct s_1407c3bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c3bb0_1) == 104, "");

struct s_1407c3bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c3bb0_0) == 120, "");

struct s_1407c3bb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c3bb0_32) == 76, "");

// 0x1407c3bb0 sub_1407c3bb0 (1590 bytes)
// likely: the result (heuristic)
int32_t sub_1407c3bb0(struct s_1407c3bb0_0 *a1, struct s_1407c3bb0_1 *a2, struct s_1407c3bb0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v4, v17, v20, v23, v26, v32, v33, v39, v42, v45, v48, v54, v55, v71, v77, v78;
    uint64_t v2, v3, v6, v14, v15, v16, v27, v36, v37, v38, v49, v61, v62, v63, v72, v73, v75, v76;
    int32_t v5, v7, v8, v11, v12, v19, v28, v29, v30, v31, v35, v41, v50, v51, v52, v53, v66, v74;
    void *v9, *v10, *v13, *v18, *v21, *v40, *v43, *v59, *v67;
    int64_t v22, v25, v44, v47;
    uint16_t v24, v46;
    struct s_1407c3bb0_32 *v34;
    float v56, v57, v58, v60, v64, v65, v68, v69, v70;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[16];
    uint8_t local_180[32];
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_e4;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;

    local_198 = a4;
    local_1d0 = (uint64_t)a3;
    local_1c8 = (uint64_t)a2;
    local_1a0 = a5;
    local_158 = u128(0xbf80000000000000, 0x3f80000000000000);
    local_148 = u128(0xbf80000000000000, 0x0);
    local_138 = 0x3f80000000000000;
    local_1d8 = 0;
    sub_1407b4110(local_180, a1, a2, 0);
    sub_1407b4210(local_190, a1, a2, 0);
    local_160 = (uint64_t)&local_128;
    local_1c0 = 0;
    local_1b8 = (uint64_t)&local_158;
    local_1d4 = 1;
    v1 = 1;
    v2 = 0;
    v3 = (uint64_t)&local_158;
    v4 = 0;
    do {
        local_128 = 0;
        *(uint64_u *)local_120 = 0;
        if ((void *)&local_128 != a1) {
            v5 = a1->f0x8_32;
            *(uint32_u *)local_120 = 0;
            if (v5 >= 1) {
                *(uint32_u *)&local_120[4] = v5;
                v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                local_128 = v6;
                memcpy(v6, a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 << 1) /* likely */;
                *(uint32_u *)local_120 = a1->f0x8_32;
            }
        }
        sub_14079cd50(local_118, (void *)a1 + 16);
        local_b8 = a1->f0x70_64;
        v7 = v1 & 0x80000003;
        if (v7 > -1) {
            v8 = v7;
        } else {
            v8 = ((uint32_t)(v7 - 1) | 0xfffffffc) + 1;
        }
        v9 = (void *)local_128;
        if ((uint32_t)sub_1407fb4c0(v9 + v2, v9 + ((int64_t)v8 << 1), v3, a2, &local_128, local_180, local_190, local_1a0) == 0) {
            v10 = (void *)local_c8;
        } else {
            v11 = a3->f0x48_32;
            v12 = *(uint32_u *)local_120;
            v13 = (void *)local_128;
            if (v11 == 0) {
                v14 = 0;
            } else {
                v15 = sub_1407d2090(&local_128);
                v16 = a3->f0x40_64;
                v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)a3 + 56 : 0) | v16) + ((((int64_t)v11 - 1) & (int32_t)v15) << 2));
                if (v17 == -1) {
                    v14 = 0;
                } else {
                    v18 = (void *)a3->f0x0_64;
                    v19 = v17;
                    do {
                        v14 = (int64_t)v19 * 136 + (uint64_t)v18;
                        v20 = *(uint32_u *)(v14 + 8);
                        if (v20 != (uint32_t)v12) goto continue_b17;
                        v21 = *(ptr_u *)v14;
                        v22 = 0;
                        v23 = 0;
                        do {
                            v24 = *(uint16_u *)(v21 + (v22 << 1));
                            v25 = 0;
                            v26 = 0;
                            do {
                                if (v24 != *(uint16_u *)(v13 + (v25 << 1))) goto continue_1407c3df6;
                                v27 = v23;
                                do {
                                    v28 = (uint32_t)(v26 - v23 + v27) & 0x80000003;
                                    if (v28 > -1) {
                                        v29 = v28;
                                    } else {
                                        v29 = ((uint32_t)(v28 - 1) | 0xfffffffc) + 1;
                                    }
                                    v30 = (uint32_t)v27 & 0x80000003;
                                    if (v30 > -1) {
                                        v31 = v30;
                                    } else {
                                        v31 = ((uint32_t)(v30 - 1) | 0xfffffffc) + 1;
                                    }
                                    if (*(uint16_u *)(v21 + ((int64_t)v31 << 1)) != *(uint16_u *)(v13 + ((int64_t)v29 << 1))) goto continue_b17;
                                    v32 = (uint32_t)v27 + 1;
                                    v27 = v32;
                                } while ((int32_t)(v32 - v23) < 4);
                            L_b26:
                                if (v19 == -1) {
                                    v14 = 0;
                                    goto L_b30;
                                }
                                goto L_b30;
                            continue_1407c3df6:
                                v25 = v25 + 1;
                                v26 = v26 + 1;
                            } while (v25 < 4);
                            v22 = v22 + 1;
                            v23 = v23 + 1;
                        } while (v22 < 4);
                        if (v20 == 0) goto L_b26;
                    continue_b17:
                        v33 = *(uint32_u *)(v14 + 128);
                        v19 = v33;
                    } while (v19 != -1);
                    v14 = 0;
                }
            }
        L_b30:
            v34 = (struct s_1407c3bb0_32 *)local_198;
            v35 = v34->f0x48_32;
            if (v35 == 0) {
                v36 = 0;
            } else {
                v37 = sub_1407d2090(&local_128);
                v38 = v34->f0x40_64;
                v39 = *(uint32_u *)(((v38 == 0 ? (uint64_t)v34 + 56 : 0) | v38) + ((((int64_t)v35 - 1) & (int32_t)v37) << 2));
                if (v39 == -1) {
                    v36 = 0;
                } else {
                    v40 = (void *)v34->f0x0_64;
                    v41 = v39;
                    do {
                        v36 = (int64_t)v41 * 136 + (uint64_t)v40;
                        v42 = *(uint32_u *)(v36 + 8);
                        if (v42 != (uint32_t)v12) goto continue_b40;
                        v43 = *(ptr_u *)v36;
                        v44 = 0;
                        v45 = 0;
                        do {
                            v46 = *(uint16_u *)(v43 + (v44 << 1));
                            v47 = 0;
                            v48 = 0;
                            do {
                                if (v46 != *(uint16_u *)(v13 + (v47 << 1))) goto continue_1407c3f1a;
                                v49 = v48;
                                do {
                                    v50 = (uint32_t)(v45 - v48 + v49) & 0x80000003;
                                    if (v50 > -1) {
                                        v51 = v50;
                                    } else {
                                        v51 = ((uint32_t)(v50 - 1) | 0xfffffffc) + 1;
                                    }
                                    v52 = (uint32_t)v49 & 0x80000003;
                                    if (v52 > -1) {
                                        v53 = v52;
                                    } else {
                                        v53 = ((uint32_t)(v52 - 1) | 0xfffffffc) + 1;
                                    }
                                    if (*(uint16_u *)(v43 + ((int64_t)v51 << 1)) != *(uint16_u *)(v13 + ((int64_t)v53 << 1))) goto continue_b40;
                                    v54 = (uint32_t)v49 + 1;
                                    v49 = v54;
                                } while ((int32_t)(v54 - v48) < 4);
                            L_b60:
                                if (v41 == -1) {
                                    v36 = 0;
                                    goto L_b43;
                                }
                                goto L_b43;
                            continue_1407c3f1a:
                                v47 = v47 + 1;
                                v48 = v48 + 1;
                            } while (v47 < 4);
                            v44 = v44 + 1;
                            v45 = v45 + 1;
                        } while (v44 < 4);
                        if (v42 == 0) goto L_b60;
                    continue_b40:
                        v55 = *(uint32_u *)(v36 + 128);
                        v41 = v55;
                    } while (v41 != -1);
                    v36 = 0;
                }
            }
        L_b43:
            a2 = (struct s_1407c3bb0_1 *)local_1c8;
            if ((v14 == 0 ? 0 : v14 + 120) != 0) {
                v10 = (void *)local_c8;
                a3 = (struct s_1407c3bb0_2 *)local_1d0;
                v4 = local_1d8;
            } else if ((v36 == 0 ? 0 : v36 + 120) != 0) {
                v10 = (void *)local_c8;
                a3 = (struct s_1407c3bb0_2 *)local_1d0;
                v4 = local_1d8;
            } else {
                sub_1407b4210(&local_1b0, &local_128, a2, 0);
                if (v12 < 1) {
                    v56 = 0.0f;
                    v57 = 0.0f;
                    v58 = 0.0f;
                } else {
                    v59 = (void *)a2->f0x60_64;
                    v56 = 0.0f;
                    v57 = 0.0f;
                    v60 = 0.0f;
                    v61 = (uint32_t)v12;
                    do {
                        v62 = (uint64_t)*(uint16_u *)v13 * 56 + (uint64_t)v59;
                        v63 = *(uint64_u *)v62;
                        v56 = v56 + as_f32((uint32_t)v63);
                        v57 = v57 + as_f32((uint32_t)(v63 >> 32));
                        v58 = v60 + *(float_u *)(v62 + 8);
                        v13 = v13 + 2;
                        v60 = v58;
                        v61 = v61 - 1;
                    } while (v61 != 0);
                }
                v64 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12));
                v65 = *(float_u *)&g_1422dbfcc;
                v66 = local_110 - local_e4;
                if (v66 >= 1) {
                    v67 = (void *)a2->f0x60_64;
                    v10 = (void *)local_c8;
                    v68 = as_f32(local_1a8);
                    v69 = as_f32(local_1ac);
                    v70 = as_f32(local_1b0);
                    v71 = 0;
                    do {
                        v72 = (uint64_t)*(uint16_u *)(v10 + ((uint64_t)v71 << 1)) * 56 + (uint64_t)v67;
                        v73 = *(uint64_u *)v72;
                        if (as_f32((uint32_t)(insert128(((uint128_t)(uint32_t)(v73 >> 32) << 96) | (((uint128_t)(uint32_t)(v73 >> 32) << 64) | (((uint64_t)(uint32_t)(v73 >> 32) << 32) | (uint32_t)(v73 >> 32))), as_u32((as_f32((uint32_t)(v73 >> 32)) - v57 * v64) * v69 + (as_f32((uint32_t)v73) - v56 * v64) * v70 + (*(float_u *)(v72 + 8) - v58 * v64) * v68), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v65) {
                            a3 = (struct s_1407c3bb0_2 *)local_1d0;
                            v4 = local_1d8;
                            goto L_b65;
                        }
                        v74 = v71 + 1;
                        v71 = v74;
                    } while ((int32_t)v71 < v66);
                }
                local_1d8 = 1;
                a3 = (struct s_1407c3bb0_2 *)local_1d0;
                sub_1407a5280(a3, &local_128, 0);
                v10 = (void *)local_c8;
                v4 = 1;
            }
        }
    L_b65:
        local_c0 = 0;
        if (v10 != NULL) {
            sub_140324820(v10) /* likely */;
            local_c8 = 0;
        }
        local_d0 = 0;
        v75 = local_d8;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
            local_d8 = 0;
        }
        sub_1402d3ad0(local_118);
        *(uint64_u *)local_120 = 0;
        v76 = local_128;
        if (v76 != 0) {
            sub_140324820(v76) /* likely */;
        }
        v2 = local_1c0 + 2;
        local_1c0 = v2;
        v3 = local_1b8 + 12;
        local_1b8 = v3;
        v77 = local_1d4;
        v78 = v77 + 1;
        local_1d4 = v78;
        v1 = v78;
    } while (v77 != 4);
    return v4;
}
