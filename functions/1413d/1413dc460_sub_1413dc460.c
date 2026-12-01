/* sub_1413dc460 @ 0x1413dc460
 * 1528 bytes, 47 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413dc528 sub_14135f680
 *   0x1413dc539 sub_14135f680
 *   0x1413dc5a4 (indirect)
 *   0x1413dc5b9 (indirect)
 *   0x1413dc5de (indirect)
 *   0x1413dc672 (indirect)
 *   0x1413dc692 (indirect)
 *   0x1413dc6bc (indirect)
 *   0x1413dc6ce (indirect)
 *   0x1413dc6ec (indirect)
 *   0x1413dc806 (indirect)
 *   0x1413dc827 (indirect)
 *   0x1413dc83e (indirect)
 *   0x1413dc873 sub_141462000
 *   0x1413dc89a (indirect)
 *   0x1413dc8b1 (indirect)
 *   0x1413dc8c8 (indirect)
 *   0x1413dc919 sub_141461800
 *   0x1413dc940 (indirect)
 *   0x1413dc953 sub_14135f700
 *   0x1413dc985 (indirect)
 *   0x1413dc997 sub_14135f700
 *   0x1413dc9c2 (indirect)
 *   0x1413dc9e3 (indirect)
 *   0x1413dc9f3 (indirect)
 *   0x1413dca08 (indirect)
 *   0x1413dca19 sub_14135f700
 *   0x1413dca27 sub_14135f700
 *   0x1413dca30 class_141dfa7f0::~class_141dfa7f0
 *   0x1413dca3f __security_check_cookie
 * structure: 21 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011780 g_142011780 stored
 * interface:
 *   signature: void sub_1413dc460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413da010_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1413dc460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1413dc460_32 * */
    uint64_t f0x60_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_0) == 104, "");

struct s_141461800_1; /* likely: accessed elsewhere (types.h) */

struct s_1413dc460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_1) == 168, "");

struct s_1413dc460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_32) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413dc460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_33) == 80, "");

struct s_1413dc460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_34) == 184, "");

struct s_1413dc460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_35) == 80, "");

struct s_1413dc460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_36) == 184, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413dc460_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_37) == 80, "");

struct s_1413dc460_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dc460_38) == 184, "");

// 0x1413dc460 sub_1413dc460 (1528 bytes)
// likely: that there is no result (heuristic)
void sub_1413dc460(struct s_1413dc460_0 *a1, struct s_1413dc460_1 *a2, struct s_141461800_1 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v4, v16, v24, v36, v38, v42, v45;
    struct s_1413dc460_32 *v2, *v37, *v43;
    struct s_14135f680_0 *v3;
    uint128_t v5, v6, v7;
    uint64_t v8, v11, v22;
    uint8_t v9, v39, v44;
    void *v10, *v12, *v17, *v19, *v20, *v23, *v35, *v40, *v46;
    float v13, v14, v15, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_1413dc460_37 *v18;
    struct s_1413dc460_35 *v21;
    struct s_14135f700_0 *v41;
    struct s_14135f700_0 *v47;
    struct s_14135f700_0 *v48;
    struct s_14135f700_0 *v49;
    uint32_t local_1f8;
    uint64_t local_1f4;
    uint64_t local_1ec;
    uint64_t local_1e4;
    uint64_t local_1dc;
    uint64_t local_1d4;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint8_t local_1c4;
    uint8_t local_1c0[48];
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint128_t local_154;
    uint128_t local_144;
    uint128_t local_134;
    uint64_t local_124;
    uint128_t local_11c;
    uint128_t local_10c;
    uint128_t local_fc;
    uint64_t local_ec;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_60[16];

    v1 = a5;
    local_1f8 = v1;
    *(uint32_u *)local_1c0 = v1;
    local_1f4 = 0;
    v2 = (struct s_1413dc460_32 *)a1->f0x58_64;
    v3 = (struct s_14135f680_0 *)a1->f0x60_64;
    local_178 = (uint64_t)&g_141dfa7f0;
    local_1ec = 0;
    local_1e4 = 0;
    local_1dc = 0;
    local_1d4 = 0;
    local_1cc = 0;
    local_1c8 = 0x3f800000;
    local_1c4 = 0;
    local_188 = (uint64_t)a2;
    *(uint64_u *)&local_1c0[20] = 0;
    *(uint64_u *)&local_1c0[28] = 0;
    *(uint64_u *)&local_1c0[36] = 0;
    *(uint32_u *)&local_1c0[44] = 0;
    *(uint32_u *)local_190 = 0x3f800000;
    *(uint8_t *)&local_190[4] = 0;
    local_170 = 1;
    local_178 = (uint64_t)&g_142011780;
    *(uint128_u *)&local_1c0[4] = 0;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    local_168 = (uint64_t)v2;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = a6;
    v5 = *(uint128_u *)local_1c0;
    local_160 = (uint64_t)v3;
    v6 = *(uint128_u *)&local_1c0[16];
    v7 = *(uint128_u *)&local_1c0[32];
    local_158 = v4;
    v8 = *(uint64_u *)local_190;
    local_124 = v8;
    local_ec = v8;
    local_154 = v5;
    local_144 = v6;
    local_134 = v7;
    local_11c = v5;
    local_10c = v6;
    local_fc = v7;
    v9 = 1;
    for (;;) {
        if (local_160 != 0) {
            v10 = (void *)(local_160 + 72);
            v11 = VCALL(v10, 8)(v10, &local_1f8, &local_b8, &local_a0) /* likely */;
            v12 = (void *)(local_160 + 176);
            VCALL(v12, 8)(v12, &local_154, &local_78, local_60) /* likely */;
            if ((uint32_t)v11 == 0) break;
            v13 = as_f32(local_b8);
            v14 = as_f32(local_74);
            local_b8 = as_u32(v13 + (as_f32(local_78) - v13) * as_f32(local_158));
            v15 = as_f32(local_b4);
            local_b4 = as_u32(v15 + (v14 - v15) * as_f32(local_158));
            v16 = v11;
        } else {
            v17 = (void *)local_168;
            v16 = (uint32_t)VCALL(v17, 8)(v17, &local_1f8, &local_b8, &local_a0) /* likely */;
        }
        if (v16 == 0 || (v9 == 0 && v16 == 2)) break;
        v9 = 0;
        if (local_a0 == local_9c) {
            v18 = (struct s_1413dc460_37 *)local_160;
            if (v18 != NULL) {
                VCALL(&v18->f0x48_64, 10)((void *)v18 + 72, &local_1f8) /* likely */;
                v19 = (void *)(local_160 + 176);
                VCALL(v19, 10)(v19, &local_154) /* likely */;
            } else {
                v20 = (void *)local_168;
                VCALL(v20, 10)(v20, &local_1f8) /* likely */;
            }
        } else {
            VCALL(a4, 1)(a4, &local_b8, &local_b4) /* likely */;
            for (;;) {
                VCALL(&a2->f0xa0_64, 4)((void *)a2 + 160, local_b8, local_b4) /* likely */;
                for (;;) {
                    v21 = (struct s_1413dc460_35 *)local_160;
                    if (v21 != NULL) {
                        v22 = VCALL(&v21->f0x48_64, 9)((void *)v21 + 72, &local_1f8, &local_b8) /* likely */;
                        v23 = (void *)(local_160 + 176);
                        v24 = v22;
                        VCALL(v23, 9)(v23, &local_154, &local_90) /* likely */;
                        if ((uint32_t)v22 == 0) goto break_b28;
                        v25 = as_f32(local_b8);
                        v26 = as_f32(local_158);
                        v27 = as_f32(local_8c);
                        local_b8 = as_u32(v25 + (as_f32(local_90) - v25) * v26);
                        v28 = as_f32(local_b4);
                        local_b4 = as_u32(v28 + (v27 - v28) * v26);
                        if ((uint32_t)v22 - 2 <= 1) {
                            v29 = as_f32(local_b0);
                            v30 = as_f32(local_ac);
                            v31 = as_f32(local_84) - v30;
                            local_b0 = as_u32(v29 + (as_f32(local_88) - v29) * v26);
                            local_ac = as_u32(v30 + v31 * v26);
                            if ((uint32_t)v22 == 3) {
                                v32 = as_f32(local_a8);
                                v33 = as_f32(local_a4);
                                v34 = as_f32(local_7c) - v33;
                                local_a8 = as_u32(v32 + (as_f32(local_80) - v32) * v26);
                                local_a4 = as_u32(v33 + v34 * v26);
                            }
                        }
                    } else {
                        v35 = (void *)local_168;
                        v24 = (uint32_t)VCALL(v35, 9)(v35, &local_1f8, &local_b8) /* likely */;
                    }
                    if (v24 == 0) goto break_b28;
                    if (v24 == 1) break;
                    if (v24 != 2) {
                        if (v24 == 3) {
                            VCALL(a4, 1)(a4, &local_b8, &local_b4) /* likely */;
                            VCALL(a4, 1)(a4, &local_b0, &local_ac) /* likely */;
                            VCALL(a4, 1)(a4, &local_a8, &local_a4) /* likely */;
                            sub_141461800((void *)a2 + 160, a3, local_b8, local_b4, local_b0, local_ac, local_a8, local_a4);
                        }
                    } else {
                        VCALL(a4, 1)(a4, &local_b8, &local_b4) /* likely */;
                        VCALL(a4, 1)(a4, &local_b0, &local_ac) /* likely */;
                        sub_141462000((void *)a2 + 160, a3, local_b8, local_b4, local_b0, local_ac);
                    }
                }
                VCALL(a4, 1)(a4, &local_b8, &local_b4) /* likely */;
            }
        break_b28:
            v36 = local_9c;
            v37 = (struct s_1413dc460_32 *)a1->f0x58_64;
            if (v36 == 0) {
                v38 = v36;
                v39 = 0;
            } else {
                v40 = (void *)v37->f0x0_64;
                local_d0 = 0;
                VTCALL(v40, 4)(v37, v36, local_d8) /* likely */;
                v41 = (struct s_14135f700_0 *)local_d0;
                if (v41 != NULL) {
                    sub_14135f700(v41);
                }
                v38 = local_9c;
                v39 = v41 != NULL;
            }
            v42 = local_a0;
            v43 = (struct s_1413dc460_32 *)a1->f0x58_64;
            if (v42 == 0) {
                v44 = 0;
                v45 = v42;
            } else {
                v46 = (void *)v43->f0x0_64;
                local_c0 = 0;
                VTCALL(v46, 4)(v43, v42, local_c8) /* likely */;
                v47 = (struct s_14135f700_0 *)local_c0;
                if (v47 != NULL) {
                    sub_14135f700(v47);
                }
                v38 = local_9c;
                v44 = v47 != NULL;
                v45 = local_a0;
            }
            VCALL(&a2->f0xa0_64, 6)((void *)a2 + 160, v45, v38, v44, v39) /* likely */;
            a2 = (struct s_1413dc460_1 *)local_188;
        }
    }
    v48 = (struct s_14135f700_0 *)local_160;
    if (v48 != NULL) {
        sub_14135f700(v48);
    }
    v49 = (struct s_14135f700_0 *)local_168;
    if (v49 != NULL) {
        sub_14135f700(v49);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_178);
    return;
}
