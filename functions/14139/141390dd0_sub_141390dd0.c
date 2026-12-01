/* sub_141390dd0 @ 0x141390dd0
 * 1769 bytes, 66 blocks, 411 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141390e1c sub_141381480
 *   0x141390e37 sub_1413793c0
 *   0x141390e4d sub_141384840
 *   0x141390e57 sub_141388700
 *   0x141390e64 sub_1413c7750
 *   0x141390f1f sub_14135f720
 *   0x141390f39 (indirect)
 *   0x141390f51 (indirect)
 *   0x141390fab sub_1413cc810
 *   0x141390fd9 sub_141386f10
 *   0x141391049 (indirect)
 *   0x1413910e1 sub_14138e150
 *   0x141391113 sub_14138ffa0
 *   0x141391123 sub_14138a800
 *   0x141391132 sub_141389d20
 *   0x141391149 sub_141389d20
 *   0x141391158 sub_141389d20
 *   0x141391183 sub_141389d20
 *   0x14139118b sub_141387140
 *   0x14139119d sub_14138ffa0
 *   0x1413911ac sub_14138a800
 *   0x1413911bb sub_141389d20
 *   0x1413911d2 sub_141389d20
 *   0x1413911e1 sub_141389d20
 *   0x14139120c sub_141389d20
 *   0x141391214 sub_141387140
 *   0x141391226 sub_14138ffa0
 *   0x141391235 sub_14138a800
 *   0x141391245 sub_141389d20
 *   0x14139125d sub_141389d20
 *   0x14139126b sub_141389d20
 *   0x141391296 sub_141389d20
 *   0x14139129e sub_141387140
 *   0x1413912b0 sub_14138ffa0
 *   0x1413912c0 sub_14138a800
 *   0x1413912d0 sub_141389d20
 *   0x1413912e5 sub_141389d20
 *   0x1413912f5 sub_141389d20
 *   0x141391320 sub_141389d20
 *   0x141391328 sub_141387140
 *   0x141391330 sub_1413871c0
 *   0x141391347 (indirect)
 *   0x141391358 class_142011708::class_142011708
 *   0x14139136c sub_1413814f0
 *   0x14139137a sub_14138f860
 *   0x141391389 sub_141384840
 *   0x1413913ab sub_1413793c0
 *   0x1413913c7 sub_1413793c0
 *   0x1413913d9 (indirect)
 *   0x1413913df sub_14135f700
 *   0x1413913ee sub_14135f720
 *   0x141391404 (indirect)
 *   0x14139149c __security_check_cookie
 *   0x1413914af sub_14135f720
 * structure: 39 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200cec0 g_14200cec0 stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141390dd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141390dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_1413c6f80_0 * */
    uint8_t _pad_0x90[15480];
    uint64_t f0x3d08_64; /* struct s_141390dd0_32 * */
    uint8_t _pad_0x3d10[1536];
    uint32_t f0x4310_32;
    uint8_t _pad_0x4314[16];
    uint8_t f0x4324_8;
    uint8_t _pad_0x4325[123];
    uint64_t f0x43a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390dd0_0) == 17320, "");

struct s_141390dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390dd0_32) == 16, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_141390dd0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141390dd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390dd0_33) == 16, "");

struct s_141390dd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390dd0_34) == 12, "");

struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x54_32, f0x58_32, f0x58_64, f0x5c_32, f0x60_32, f0x68_64, … (18 in all) */

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141390dd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390dd0_35) == 16, "");

struct s_141390dd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390dd0_36) == 16, "");

// 0x141390dd0 sub_141390dd0 (1769 bytes)
// likely: that there is no result (heuristic)
void sub_141390dd0(struct s_141390dd0_0 *a1)
{
    struct s_141390dd0_32 *v1, *v2, *v3;
    uint64_t v4, v8, v28, v30, v58, v59;
    uint32_t v5, v6, v12, v14, v29, v60, v61;
    int64_t v7;
    void *v9, *v13, *v20, *v21, *v51, *v56;
    struct s_141390dd0_33 *v10;
    struct s_141390dd0_34 *v11;
    float v15, v16, v17, v18, v22, v23, v24, v25, v26, v32, v33, v34, v35, v37, v38, v39, v40, v42, v43,
        v44, v45, v47, v48, v49, v50;
    uint128_t v19, v31, v36, v41, v46;
    struct class_14200cec0 *v27;
    struct class_142011708 *v52;
    struct class_142011708 *v53;
    struct s_141390dd0_35 *v54;
    bool v55;
    struct s_141390dd0_36 *v57;
    uint32_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_141390dd0_32 *)a1->f0x3d08_64;
    if (v1 != NULL) {
        sub_1413c7750(v1, 0, sub_141388700(v1));
    } else {
        v2 = (struct s_141390dd0_32 *)sub_141381480((void *)a1 + 0x43a0);
        v3 = (struct s_141390dd0_32 *)a1->f0x3d08_64;
        if (v3 != NULL) {
            v4 = v3->f0x8_64;
            v3->f0x8_64 = v4 - 1;
            if (v4 == 1) {
                sub_1413793c0(v3);
            }
        }
        a1->f0x3d08_64 = (uint64_t)v2;
        sub_141384840(a1->f0x88_64, v2);
    }
    if (a1->f0x4310_32 == 0) {
        a1->f0x4324_8 = 0;
        return;
    }
    local_138 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v5;
        v8 = v7 * 96 + (uint64_t)a1;
        v9 = (void *)(v8 + 0x3d38);
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_b61;
        v11 = (struct s_141390dd0_34 *)v10->f0x8_64;
        if (v11 == NULL) {
            v12 = v10->f0x0_32;
            v10->f0x0_32 = v12 - 1;
            if (v12 == 1) {
                v13 = *(ptr_u *)&g_14251f348;
                VCALL(v13, 12)(v13, v10) /* likely */;
            }
            *(uint64_u *)v9 = 0;
        } else {
            v14 = v11->f0x8_32;
            if (v14 == 0) goto continue_b61;
            v11->f0x8_32 = v14 + 1;
            v11->f0x8_32 = v11->f0x8_32 + 1;
            sub_14135f720(v11);
            if (*(uint8_t *)(v8 + 0x3d60) != 0) {
                if ((uint8_t)VCALL(v11, 89)(v11) /* likely */ != 0) {
                    VCALL(v11, 94)(v11, &local_d8) /* likely */;
                    v15 = as_f32(local_d0);
                    v16 = as_f32(local_d8);
                    if (!f32_unordered(v15, v16) && !f32_lessgreater(v15, v16)) {
                        v17 = as_f32(local_cc);
                        v18 = as_f32(local_d4);
                        if (!f32_unordered(v17, v18) && !f32_lessgreater(v17, v18)) {
                            sub_14135f720(v11);
                            return;
                        }
                    }
                    *(uint64_u *)local_c8 = 0;
                    *(uint64_u *)local_b8 = 0;
                    *(uint64_u *)&local_a8[8] = 0;
                    *(uint32_u *)local_c8 = 0x3f800000;
                    *(uint32_u *)&local_b8[4] = 0x3f800000;
                    *(uint32_u *)&local_a8[8] = 0x3f800000;
                    *(uint64_u *)&local_c8[8] = 0;
                    *(uint64_u *)&local_b8[8] = 0;
                    *(uint64_u *)local_a8 = 0;
                    sub_1413cc810(v11, local_c8);
                    v19 = *(uint128_u *)local_b8;
                    local_108 = *(uint128_u *)local_c8;
                    local_e8 = *(uint128_u *)local_a8;
                    local_f8 = v19;
                    sub_141386f10(&local_108, &local_128, &local_d8);
                    v20 = (void *)a1->f0x43a0_64;
                    v21 = *(ptr_u *)v20;
                    v22 = (float)v7 * 20.0f;
                    v23 = as_f32(local_128) - v22;
                    v24 = as_f32(local_120) + v22;
                    v25 = as_f32(local_124) - v22;
                    v26 = as_f32(local_11c) + v22;
                    local_128 = as_u32(v23);
                    local_120 = as_u32(v24);
                    local_124 = as_u32(v25);
                    local_11c = as_u32(v26);
                    v27 = (struct class_14200cec0 *)VTCALL(v21, 10)(v20, 128, 0) /* likely */;
                    if (v27 != NULL) {
                        v27->f0x10_32 = 0;
                        v27->vt = (void *)&g_141dfa7f0;
                        v27->f0x8_32 = 1;
                        v27->f0x18_64 = 0;
                        v27->f0x20_64 = 0;
                        v27->f0x28_64 = 0;
                        v27->f0x30_64 = 0;
                        v27->f0x38_64 = 0;
                        v27->f0x40_64 = 0;
                        v27->f0x48_64 = (uint64_t)&v27->f0x68_64;
                        v27->f0x50_64 = 0;
                        v27->f0x58_64 = 0;
                        v27->f0x60_32 = 0;
                        v27->vt = (void *)&g_14200cec0;
                        v27->f0x68_64 = 0;
                        v27->f0x70_64 = 0;
                        v27->f0x78_64 = 0;
                    }
                    v28 = v27->f0x20_64;
                    local_110 = 0;
                    v29 = (v6 ^ 0xffffff00) | 0xff000000;
                    local_118 = v29;
                    sub_14138e150((void *)v27 + 24, (void *)v27 + 24, v28 + 1);
                    v30 = v27->f0x18_64 - 16 + (v27->f0x20_64 << 4);
                    if (v30 != 0) {
                        *(uint32_u *)v30 = v29;
                        *(uint64_u *)(v30 + 8) = 0;
                    }
                    sub_14138ffa0(v27, 1, 0, 0);
                    sub_14138a800(v27, v23, v25);
                    sub_141389d20(v27, v24, v25);
                    v31 = (uint128_t)as_u32(v25 + 20.0f);
                    sub_141389d20(v27, v24, v31);
                    sub_141389d20(v27, v23, v31);
                    v32 = v27->f0x54_f32;
                    v33 = v27->f0x5c_f32;
                    if (f32_unordered(v33, v32)) {
                        sub_141389d20(v27, v32, v27->f0x58_32);
                    } else if (f32_lessgreater(v33, v32)) {
                        sub_141389d20(v27, v32, v27->f0x58_32);
                    } else {
                        v34 = v27->f0x60_f32;
                        v35 = v27->f0x58_f32;
                        if (f32_unordered(v34, v35)) {
                            sub_141389d20(v27, v32, v27->f0x58_32);
                        } else if (f32_lessgreater(v34, v35)) {
                            sub_141389d20(v27, v32, v27->f0x58_32);
                        }
                    }
                    sub_141387140(v27);
                    sub_14138ffa0(v27, 1, 0, 0);
                    sub_14138a800(v27, v24, v25);
                    sub_141389d20(v27, v24, v26);
                    v36 = (uint128_t)as_u32(v24 - 20.0f);
                    sub_141389d20(v27, v36, v26);
                    sub_141389d20(v27, v36, v25);
                    v37 = v27->f0x54_f32;
                    v38 = v27->f0x5c_f32;
                    if (f32_unordered(v38, v37)) {
                        sub_141389d20(v27, v37, v27->f0x58_32);
                    } else if (f32_lessgreater(v38, v37)) {
                        sub_141389d20(v27, v37, v27->f0x58_32);
                    } else {
                        v39 = v27->f0x60_f32;
                        v40 = v27->f0x58_f32;
                        if (f32_unordered(v39, v40)) {
                            sub_141389d20(v27, v37, v27->f0x58_32);
                        } else if (f32_lessgreater(v39, v40)) {
                            sub_141389d20(v27, v37, v27->f0x58_32);
                        }
                    }
                    sub_141387140(v27);
                    sub_14138ffa0(v27, 1, 0, 0);
                    sub_14138a800(v27, v24, v26);
                    sub_141389d20(v27, v23, v26);
                    v41 = (uint128_t)as_u32(v26 - 20.0f);
                    sub_141389d20(v27, v23, v41);
                    sub_141389d20(v27, v24, v41);
                    v42 = v27->f0x54_f32;
                    v43 = v27->f0x5c_f32;
                    if (f32_unordered(v43, v42)) {
                        sub_141389d20(v27, v42, v27->f0x58_32);
                    } else if (f32_lessgreater(v43, v42)) {
                        sub_141389d20(v27, v42, v27->f0x58_32);
                    } else {
                        v44 = v27->f0x60_f32;
                        v45 = v27->f0x58_f32;
                        if (f32_unordered(v44, v45)) {
                            sub_141389d20(v27, v42, v27->f0x58_32);
                        } else if (f32_lessgreater(v44, v45)) {
                            sub_141389d20(v27, v42, v27->f0x58_32);
                        }
                    }
                    sub_141387140(v27);
                    sub_14138ffa0(v27, 1, 0, 0);
                    sub_14138a800(v27, v23, v26);
                    sub_141389d20(v27, v23, v25);
                    v46 = (uint128_t)as_u32(v23 + 20.0f);
                    sub_141389d20(v27, v46, v25);
                    sub_141389d20(v27, v46, v26);
                    v47 = v27->f0x54_f32;
                    v48 = v27->f0x5c_f32;
                    if (f32_unordered(v48, v47)) {
                        sub_141389d20(v27, v47, v27->f0x58_32);
                    } else if (f32_lessgreater(v48, v47)) {
                        sub_141389d20(v27, v47, v27->f0x58_32);
                    } else {
                        v49 = v27->f0x60_f32;
                        v50 = v27->f0x58_f32;
                        if (f32_unordered(v49, v50)) {
                            sub_141389d20(v27, v47, v27->f0x58_32);
                        } else if (f32_lessgreater(v49, v50)) {
                            sub_141389d20(v27, v47, v27->f0x58_32);
                        }
                    }
                    sub_141387140(v27);
                    sub_1413871c0(v27);
                    v51 = (void *)a1->f0x43a0_64;
                    v52 = (struct class_142011708 *)VCALL(v51, 10)(v51, 144, 0) /* likely */;
                    if (v52 == NULL) {
                        v53 = NULL;
                    } else {
                        v53 = (struct class_142011708 *)class_142011708__ctor(v52, v27, 0);
                    }
                    v54 = (struct s_141390dd0_35 *)sub_1413814f0((void *)a1 + 0x43a0);
                    sub_14138f860(v54, v53);
                    sub_141384840(a1->f0x3d08_64, v54);
                    v55 = v54 == NULL;
                    if (!v55) {
                        v54->f0x8_64 = v54->f0x8_64 + 1;
                    }
                    v56 = (void *)(v8 + 0x3d10);
                    v57 = *(ptr_u *)v56;
                    if (v57 != NULL) {
                        v58 = v57->f0x8_64;
                        v57->f0x8_64 = v58 - 1;
                        if (v58 == 1) {
                            sub_1413793c0(v57);
                        }
                    }
                    *(ptr_u *)v56 = v54;
                    if (!v55) {
                        v59 = v54->f0x8_64;
                        v54->f0x8_64 = v59 - 1;
                        if (v59 == 1) {
                            sub_1413793c0(v54);
                        }
                    }
                    if (v53 != NULL) {
                        VCALL(&v53->f0x10_64, 2)((void *)v53 + 16) /* likely */;
                    }
                    sub_14135f700(v27);
                    v6 = local_138;
                }
            }
            sub_14135f720(v11);
        }
    continue_b61:
        v60 = v6 + 0x1080d0;
        v61 = v5 + 1;
        local_138 = v60;
        v5 = v61;
        v6 = v60;
    } while (v5 < a1->f0x4310_32);
    a1->f0x4324_8 = 0;
    return;
}
