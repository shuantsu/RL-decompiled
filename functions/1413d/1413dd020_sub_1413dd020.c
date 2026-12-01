/* sub_1413dd020 @ 0x1413dd020
 * 1377 bytes, 50 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413dd0dd sub_1413da010
 *   0x1413dd10f sub_14135f680
 *   0x1413dd120 sub_14135f680
 *   0x1413dd192 (indirect)
 *   0x1413dd1da sub_14142ffa0
 *   0x1413dd1fd (indirect)
 *   0x1413dd23d (indirect)
 *   0x1413dd262 (indirect)
 *   0x1413dd2b8 (indirect)
 *   0x1413dd2d6 (indirect)
 *   0x1413dd3e8 sub_14142fde0
 *   0x1413dd426 sub_14142fb50
 *   0x1413dd443 (indirect)
 *   0x1413dd460 (indirect)
 *   0x1413dd470 (indirect)
 *   0x1413dd485 (indirect)
 *   0x1413dd494 sub_1414317f0
 *   0x1413dd4a9 (indirect)
 *   0x1413dd4bc sub_141430530
 *   0x1413dd4cb sub_141431b80
 *   0x1413dd4ef sub_141431440
 *   0x1413dd510 sub_14142fbb0
 *   0x1413dd51e sub_14135f700
 *   0x1413dd52c sub_14135f700
 *   0x1413dd535 class_141dfa7f0::~class_141dfa7f0
 *   0x1413dd543 sub_14135f700
 *   0x1413dd551 sub_14135f700
 *   0x1413dd560 __security_check_cookie
 * structure: 23 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011780 g_142011780 stored
 * interface:
 *   signature: void sub_1413dd020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413da010_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1413dd020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14135f680_0 * */
    uint64_t f0x60_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd020_0) == 104, "");

struct s_141430530_2; /* likely: accessed elsewhere (types.h) */

struct s_1413dd020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd020_1) == 1640, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413dd020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd020_32) == 80, "");

struct s_1413dd020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd020_33) == 80, "");

struct s_1413dd020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd020_34) == 184, "");

struct s_1413dd020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd020_35) == 184, "");

struct s_1413dd020_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd020_36) == 80, "");

struct s_1413dd020_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd020_37) == 184, "");

struct s_141430530_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413dd020 sub_1413dd020 (1377 bytes)
// likely: that there is no result (heuristic)
void sub_1413dd020(struct s_1413dd020_0 *a1, struct s_1413dd020_1 *a2, struct s_141430530_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v14, v36, v37;
    struct s_14135f680_0 *v4;
    struct s_14135f680_0 *v5;
    uint128_t v6, v7, v8, v15, v16, v25, v38;
    uint64_t v9, v12, v34;
    uint8_t v10;
    void *v11, *v13, *v22, *v31, *v32, *v35, *v50;
    float v17, v18, v19, v20, v21, v24, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_141430530_1 *v23;
    struct s_14135f700_0 *v26;
    struct s_14135f700_0 *v27;
    struct s_14135f700_0 *v28;
    struct s_14135f700_0 *v29;
    struct s_1413dd020_36 *v30;
    struct s_1413dd020_32 *v33;
    uint32_t local_208;
    uint64_t local_204;
    uint64_t local_1fc;
    uint64_t local_1f4;
    uint64_t local_1ec;
    uint64_t local_1e4;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint8_t local_1d4;
    uint8_t local_1d0[48];
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint128_t local_174;
    uint128_t local_164;
    uint128_t local_154;
    uint64_t local_144;
    uint128_t local_13c;
    uint128_t local_12c;
    uint128_t local_11c;
    uint64_t local_10c;
    uint8_t local_f8[8];
    uint8_t local_f0;
    uint8_t local_e0[16];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_78[16];

    v1 = a5;
    v2 = a8;
    v3 = a6;
    local_204 = 0;
    local_1fc = 0;
    local_1f4 = 0;
    local_1ec = 0;
    local_1e4 = 0;
    local_1dc = 0;
    local_1d4 = 0;
    *(uint64_u *)&local_1d0[20] = 0;
    *(uint64_u *)&local_1d0[28] = 0;
    *(uint64_u *)&local_1d0[36] = 0;
    *(uint32_u *)&local_1d0[44] = 0;
    *(uint8_t *)&local_1a0[4] = 0;
    local_208 = v1;
    local_1d8 = 0x3f800000;
    *(uint32_u *)local_1d0 = v1;
    *(uint128_u *)&local_1d0[4] = 0;
    *(uint32_u *)local_1a0 = 0x3f800000;
    *(uint128_u *)local_e0 = 0;
    sub_1413da010(a1, v3, local_f8, v2);
    v4 = (struct s_14135f680_0 *)a1->f0x60_64;
    v5 = (struct s_14135f680_0 *)a1->f0x58_64;
    local_198 = (uint64_t)&g_141dfa7f0;
    local_198 = (uint64_t)&g_142011780;
    local_190 = 1;
    if (v5 != NULL) {
        sub_14135f680(v5);
    }
    local_188 = (uint64_t)v5;
    if (v4 != NULL) {
        sub_14135f680(v4);
    }
    v6 = *(uint128_u *)local_1d0;
    local_180 = (uint64_t)v4;
    v7 = *(uint128_u *)&local_1d0[16];
    v8 = *(uint128_u *)&local_1d0[32];
    v9 = *(uint64_u *)local_1a0;
    local_174 = v6;
    local_164 = v7;
    local_154 = v8;
    local_13c = v6;
    local_12c = v7;
    local_11c = v8;
    local_178 = v2;
    local_144 = v9;
    local_10c = v9;
    v10 = 1;
    for (;;) {
    break_b5:
        if (local_180 != 0) {
            v11 = (void *)(local_180 + 72);
            v12 = VCALL(v11, 8)(v11, &local_208, &local_d0, local_a0) /* likely */;
            v13 = (void *)(local_180 + 176);
            v14 = v12;
            VCALL(v13, 8)(v13, &local_174, &local_90, local_78) /* likely */;
            if ((uint32_t)v12 == 0) {
                v15 = local_d0;
                v16 = local_cc;
            } else {
                v17 = as_f32(local_d0);
                v18 = as_f32(local_cc);
                v19 = v17 + (as_f32(local_90) - v17) * as_f32(local_178);
                v20 = as_f32(local_8c) - v18;
                local_d0 = as_u32(v19);
                v21 = v18 + v20 * as_f32(local_178);
                local_cc = as_u32(v21);
                v15 = (uint128_t)as_u32(v19);
                v16 = (uint128_t)as_u32(v21);
            }
        } else {
            v22 = (void *)local_188;
            v14 = (uint32_t)VCALL(v22, 8)(v22, &local_208, &local_d0, local_a0) /* likely */;
            v15 = local_d0;
            v16 = local_cc;
        }
        if (v14 == 0 || (v10 == 0 && v14 == 2)) {
            sub_1414317f0((void *)a2 + 1632);
            v23 = *(ptr_u *)&local_e0[8];
            if (v23 != NULL) {
                sub_141430530((void *)a2 + 1632, v23, a3, VCALL(a4, 2)(a4) /* likely */);
            }
            sub_141431b80((void *)a2 + 1632, a4);
            if ((local_f0 & 1) == 0) {
                v24 = as_f32(a7);
                if (v24 > 0.0f) {
                    sub_14142fbb0((void *)a2 + 1632, v24, v24);
                }
            } else if (*(uint64_u *)&local_e0[8] == 0) {
                v25 = a7;
                sub_141431440((void *)a2 + 1632, v25, v25);
            }
            v26 = (struct s_14135f700_0 *)local_180;
            if (v26 != NULL) {
                sub_14135f700(v26);
            }
            v27 = (struct s_14135f700_0 *)local_188;
            if (v27 != NULL) {
                sub_14135f700(v27);
            }
            class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_198);
            v28 = *(ptr_u *)&local_e0[8];
            if (v28 != NULL) {
                sub_14135f700(v28);
            }
            v29 = *(ptr_u *)local_e0;
            if (v29 != NULL) {
                sub_14135f700(v29);
            }
            return;
        }
        v10 = 0;
        if (local_98 != v3) {
            v30 = (struct s_1413dd020_36 *)local_180;
            if (v30 != NULL) {
                VCALL(&v30->f0x48_64, 10)((void *)v30 + 72, &local_208, v16, v15) /* likely */;
                v31 = (void *)(local_180 + 176);
                VCALL(v31, 10)(v31, &local_174) /* likely */;
            } else {
                v32 = (void *)local_188;
                VCALL(v32, 10)(v32, &local_208, v16, v15) /* likely */;
            }
        } else {
            for (;;) {
                sub_14142ffa0((void *)a2 + 1632, v15, v16, 1);
                for (;;) {
                    v33 = (struct s_1413dd020_32 *)local_180;
                    if (v33 != NULL) {
                        v34 = VCALL(&v33->f0x48_64, 9)((void *)v33 + 72, &local_208, &local_d0) /* likely */;
                        v35 = (void *)(local_180 + 176);
                        v36 = v34;
                        VCALL(v35, 9)(v35, &local_174, &local_b8) /* likely */;
                        if ((uint32_t)v34 == 0) {
                            v15 = local_d0;
                            v16 = local_cc;
                            v37 = local_c4;
                            v38 = local_c8;
                        } else {
                            v39 = as_f32(local_d0);
                            v40 = as_f32(local_cc);
                            v41 = as_f32(local_178);
                            v42 = as_f32(local_c8);
                            v43 = as_f32(local_c4);
                            v44 = v39 + (as_f32(local_b8) - v39) * v41;
                            v45 = as_f32(local_b4) - v40;
                            local_d0 = as_u32(v44);
                            v46 = v40 + v45 * v41;
                            local_cc = as_u32(v46);
                            if ((uint32_t)v34 - 2 > 1) {
                                v15 = (uint128_t)as_u32(v44);
                                v16 = (uint128_t)as_u32(v46);
                                v37 = as_u32(v43);
                                v38 = (uint128_t)as_u32(v42);
                            } else {
                                v47 = v42 + (as_f32(local_b0) - v42) * v41;
                                v48 = v43 + (as_f32(local_ac) - v43) * v41;
                                local_c8 = as_u32(v47);
                                local_c4 = as_u32(v48);
                                if ((uint32_t)v34 != 3) {
                                    v15 = (uint128_t)as_u32(v44);
                                    v16 = (uint128_t)as_u32(v46);
                                    v37 = as_u32(v48);
                                    v38 = (uint128_t)as_u32(v47);
                                } else {
                                    v49 = as_f32(local_a4) - as_f32(local_bc);
                                    local_c0 = as_u32(as_f32(local_c0) + (as_f32(local_a8) - as_f32(local_c0)) * v41);
                                    local_bc = as_u32(as_f32(local_bc) + v49 * v41);
                                    v15 = (uint128_t)as_u32(v44);
                                    v16 = (uint128_t)as_u32(v46);
                                    v37 = as_u32(v48);
                                    v38 = (uint128_t)as_u32(v47);
                                }
                            }
                        }
                    } else {
                        v50 = (void *)local_188;
                        v36 = (uint32_t)VCALL(v50, 9)(v50, &local_208, &local_d0) /* likely */;
                        v15 = local_d0;
                        v16 = local_cc;
                        v37 = local_c4;
                        v38 = local_c8;
                    }
                    if (v36 == 0) {
                        VCALL(&a2->f0x660_64, 6)((void *)a2 + 1632, 0, 0, 0, 0) /* likely */;
                        goto break_b5;
                    }
                    if (v36 == 1) break;
                    if (v36 != 2) {
                        if (v36 == 3) {
                            sub_14142fb50((void *)a2 + 1632, v15, v16, v38, v37, local_c0, local_bc);
                        }
                    } else {
                        sub_14142fde0((void *)a2 + 1632, v15, v16, v38, v37);
                    }
                }
            }
        }
    }
}
