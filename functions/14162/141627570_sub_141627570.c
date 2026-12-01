/* sub_141627570 @ 0x141627570
 * 1576 bytes, 60 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416275b7 (indirect)
 *   0x1416275cb (indirect)
 *   0x14162764c (indirect)
 *   0x1416276bc (indirect)
 *   0x1416276dd (indirect)
 *   0x1416276f7 (indirect)
 *   0x141627709 sub_14135f700
 *   0x141627758 (indirect)
 *   0x14162776a (indirect)
 *   0x141627779 (indirect)
 *   0x141627799 sub_141466550
 *   0x1416278a6 (indirect)
 *   0x1416278c9 (indirect)
 *   0x14162791f sub_141360210
 *   0x141627933 sub_14138e150
 *   0x141627953 sub_14135f680
 *   0x141627969 sub_14138ffa0
 *   0x141627977 sub_14138a800
 *   0x141627998 sub_141389d20
 *   0x1416279bc sub_141389d20
 *   0x1416279d5 sub_141389d20
 *   0x141627a08 sub_141389d20
 *   0x141627a10 sub_141387140
 *   0x141627a18 sub_1413871c0
 *   0x141627a2c (indirect)
 *   0x141627a3d class_142011708::class_142011708
 *   0x141627a4b sub_14138f860
 *   0x141627a5d (indirect)
 *   0x141627a7f sub_141466550
 *   0x141627a96 sub_14138ffa0
 *   0x141627aa4 sub_14138a800
 *   0x141627ab7 sub_141389d20
 *   0x141627ae2 sub_141389d20
 *   0x141627aea sub_141387140
 *   0x141627af2 sub_1413871c0
 *   0x141627b06 (indirect)
 *   0x141627b17 class_142011708::class_142011708
 *   0x141627b25 sub_14138f860
 *   0x141627b37 (indirect)
 *   0x141627b64 sub_14135f700
 *   0x141627b79 sub_14135f700
 *   0x141627b88 __security_check_cookie
 * structure: 30 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x1420143b8 "Image is not created."
 *   0x1420535e0 "Image is not created: can't find ImageCreator."
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 addr|stored
 *   0x14200cec0 g_14200cec0 stored
 *   0x14200e920 g_14200e920 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141627570(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420523e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64, f0x98_64, f0xa0_64, f0xd0_64 */

struct s_14138f860_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x54_32, f0x58_32, f0x58_64, f0x5c_32, f0x60_32, f0x68_64, … (18 in all) */

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_32, f0x28_64, f0x2c_32, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x3c_32, f0x40_8, f0x44_32 */

struct s_141627570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627570_32) == 32, "");

struct s_141627570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141627570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627570_33) == 24, "");

struct s_141627570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627570_34) == 72, "");

struct s_141627570_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627570_35) == 8, "");

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141627570 sub_141627570 (1576 bytes)
// likely: the result (heuristic)
int8_t sub_141627570(struct class_1420523e0 *a1)
{
    struct s_14138f860_0 *v1;
    void *v2, *v3, *v5, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v23, *v25, *v37, *v38;
    struct class_14200cec0 *v4;
    struct class_14200e920 *v6;
    struct s_141627570_32 *v7, *v22;
    float v8, v9, v10, v11, v27, v31, v32, v33, v34;
    struct class_142011708 *v12;
    struct class_142011708 *v13;
    struct s_141627570_35 *v20;
    uint64_t v24, v30;
    int64_t v26, v28, v29;
    struct class_142011708 *v35;
    struct class_142011708 *v36;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14138f860_0 *)a1->f0x48_64;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (void *)VCALL(v2, 15)(v2, v1) /* likely */;
    v4 = (struct class_14200cec0 *)VCALL(v3, 10)(v3, 128, 0) /* likely */;
    if (v4 != NULL) {
        v4->vt = (void *)&g_141dfa7f0;
        v4->f0x8_32 = 1;
        v4->f0x10_32 = 0;
        v4->f0x18_64 = 0;
        v4->f0x20_64 = 0;
        v4->f0x28_64 = 0;
        v4->f0x30_64 = 0;
        v4->f0x38_64 = 0;
        v4->f0x40_64 = 0;
        v4->f0x48_64 = (uint64_t)&v4->f0x68_64;
        v4->f0x50_64 = 0;
        v4->f0x58_64 = 0;
        v4->f0x60_32 = 0;
        v4->vt = (void *)&g_14200cec0;
        v4->f0x68_64 = 0;
        v4->f0x70_64 = 0;
        v4->f0x78_64 = 0;
    }
    v5 = *(ptr_u *)v3;
    local_d8 = 0;
    local_e0 = 0;
    v6 = (struct class_14200e920 *)VTCALL(v5, 10)(v3, 80, 0) /* likely */;
    if (v6 != NULL) {
        v6->vt = (void *)&g_141dfa7f0;
        v6->f0x8_32 = 1;
        v6->vt = (void *)&g_14200e920;
        v6->f0x10_64 = 0;
        v6->f0x18_64 = 0;
        v6->f0x20_64 = 0x3f800000;
        v6->f0x28_64 = 0;
        v6->f0x30_32 = 0;
        v6->f0x34_64 = 0x3f800000;
        v6->f0x3c_32 = 0;
        v6->f0x40_8 = 0;
        v6->f0x44_32 = 0xffffffff;
    }
    v7 = (struct s_141627570_32 *)a1->f0xd0_64;
    if (v7 == NULL) {
        sub_14138ffa0(v4, 0, 0, 0);
        sub_14138a800(v4, 0.0, 0.0);
        sub_141389d20(v4, 1.0f, 1.0f);
        v8 = v4->f0x54_f32;
        v9 = v4->f0x5c_f32;
        if (f32_unordered(v9, v8)) {
            sub_141389d20(v4, v8, v4->f0x58_32);
        } else if (f32_lessgreater(v9, v8)) {
            sub_141389d20(v4, v8, v4->f0x58_32);
        } else {
            v10 = v4->f0x60_f32;
            v11 = v4->f0x58_f32;
            if (f32_unordered(v10, v11)) {
                sub_141389d20(v4, v8, v4->f0x58_32);
            } else if (f32_lessgreater(v10, v11)) {
                sub_141389d20(v4, v8, v4->f0x58_32);
            }
        }
        sub_141387140(v4);
        sub_1413871c0(v4);
        v12 = (struct class_142011708 *)VCALL(v3, 10)(v3, 144, 0) /* likely */;
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct class_142011708 *)class_142011708__ctor(v12, v4, 0);
        }
        sub_14138f860(v1, v13);
        if (v13 == NULL) {
            v14 = (void *)&g_141dfa7f0;
        } else {
            v15 = (void *)v13->f0x10_64;
            v16 = (void *)v13 + 16;
            v14 = (void *)&g_141dfa7f0;
            ((fn_t)*(uint64_u *)(v15 + 16))(v16) /* likely */;
        }
        v17 = (void *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
    } else {
        v18 = (void *)v7->f0x18_64;
        if ((uint32_t)VCALL(v18, 3)(v18) /* likely */ == 0) {
            v19 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
            v20 = (struct s_141627570_35 *)VCALL(v19, 3)(v19, 11) /* likely */;
            if (v20 == NULL) {
                local_e4 = 0x21000;
                sub_141466550(&local_e4, "Image is not created: can't find ImageCreator.") /* likely */;
                v17 = (void *)(((uint64_t)v20 & 0xffffffffffffff00) | 0);
                goto L_b53;
            }
            sub_14135f700(v20);
            v21 = (void *)v20->f0x0_64;
            local_c8 = *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 64);
            v22 = (struct s_141627570_32 *)a1->f0xd0_64;
            local_d0 = 3;
            local_c0 = 1;
            local_bc = 1;
            local_b8 = 0;
            local_a8 = 0;
            v17 = (void *)VTCALL(v21, 4)(v20, &local_d0, v22->f0x18_64) /* likely */;
        } else {
            v17 = *(ptr_u *)(a1->f0xd0_64 + 24);
            if (v17 == NULL) goto L_b14;
            VCALL(v17, 1)(v17) /* likely */;
        }
        if (v17 != NULL) {
            VCALL(v17, 1)(v17) /* likely */;
        }
    L_b14:
        v23 = (void *)v6->f0x10_64;
        if (v23 != NULL) {
            VCALL(v23, 2)(v23) /* likely */;
        }
        v6->f0x10_64 = (uint64_t)v17;
        if (v17 != NULL) {
            v6->f0x20_64 = 0x3f800000;
            v6->f0x28_64 = 0;
            v6->f0x30_32 = 0;
            v6->f0x34_64 = 0x3f800000;
            v6->f0x3c_32 = 0;
            v6->f0x20_f32 = v6->f0x20_f32 * 0.05f;
            v6->f0x24_f32 = v6->f0x24_f32 * 0.05f;
            v6->f0x28_f32 = v6->f0x28_f32 * 0.05f;
            v6->f0x2c_f32 = v6->f0x2c_f32 * 0.05f;
            v6->f0x30_f32 = v6->f0x30_f32 * 0.05f;
            v6->f0x34_f32 = v6->f0x34_f32 * 0.05f;
            v6->f0x38_f32 = v6->f0x38_f32 * 0.05f;
            v6->f0x3c_f32 = v6->f0x3c_f32 * 0.05f;
            v6->f0x40_8 = 1;
            v24 = a1->f0xa0_64;
            if (v24 == 0) {
                v24 = a1->f0x98_64;
            }
            if (((uint8_t)v24 & 1) != 0) {
                v24 = v24 - 1;
            }
            if (v24 == 0) {
                v6->f0x40_8 = 3;
            } else {
                v25 = (void *)a1->f0xa0_64;
                if (v25 == NULL) {
                    v25 = (void *)a1->f0x98_64;
                }
                if (((uint8_t)(uint64_t)v25 & 1) != 0) {
                    v25 = v25 - 1;
                }
                if (*(uint8_t *)(v25 + 124) != 0) {
                    v6->f0x40_8 = 3;
                }
            }
            VCALL(v17, 6)(v17, &local_98, 0.05f) /* likely */;
            local_68 = 0x3f800000;
            local_58 = 0x3f80000000000000;
            VCALL(v17, 14)(v17, &local_68) /* likely */;
            v26 = local_98;
            *(uint128_u *)local_88 = 0;
            v27 = (float)(int64_t)(uint64_t)local_94;
            v28 = local_90;
            local_78 = as_u32((float)v26);
            v29 = local_8c;
            local_74 = as_u32(v27);
            local_70 = as_u32((float)v28);
            local_6c = as_u32((float)v29);
            sub_141360210(&local_68, local_88, &local_78);
            sub_14138e150((void *)v4 + 24, (void *)v4 + 24, v4->f0x20_64 + 1);
            v30 = v4->f0x18_64 - 16 + (v4->f0x20_64 << 4);
            if (v30 != 0) {
                *(uint32_u *)v30 = 0;
                sub_14135f680(v6);
                *(ptr_u *)(v30 + 8) = v6;
            }
            sub_14138ffa0(v4, 1, 0, 0);
            sub_14138a800(v4, 0.0, 0.0);
            sub_141389d20(v4, (*(float_u *)&local_88[8] - *(float_u *)local_88) * 20.0f, 0.0);
            sub_141389d20(v4, (*(float_u *)&local_88[8] - *(float_u *)local_88) * 20.0f, (*(float_u *)&local_88[12] - *(float_u *)&local_88[4]) * 20.0f);
            sub_141389d20(v4, 0.0, (*(float_u *)&local_88[12] - *(float_u *)&local_88[4]) * 20.0f);
            v31 = v4->f0x54_f32;
            v32 = v4->f0x5c_f32;
            if (f32_unordered(v32, v31)) {
                sub_141389d20(v4, v31, v4->f0x58_32);
            } else if (f32_lessgreater(v32, v31)) {
                sub_141389d20(v4, v31, v4->f0x58_32);
            } else {
                v33 = v4->f0x60_f32;
                v34 = v4->f0x58_f32;
                if (f32_unordered(v33, v34)) {
                    sub_141389d20(v4, v31, v4->f0x58_32);
                } else if (f32_lessgreater(v33, v34)) {
                    sub_141389d20(v4, v31, v4->f0x58_32);
                }
            }
            sub_141387140(v4);
            sub_1413871c0(v4);
            v35 = (struct class_142011708 *)VCALL(v3, 10)(v3, 144, 0) /* likely */;
            if (v35 == NULL) {
                v36 = NULL;
            } else {
                v36 = (struct class_142011708 *)class_142011708__ctor(v35, v4, 0);
            }
            sub_14138f860(v1, v36);
            if (v36 != NULL) {
                VCALL(&v36->f0x10_64, 2)((void *)v36 + 16) /* likely */;
            }
            v37 = *(ptr_u *)v17;
            v38 = v17;
            ((fn_t)*(uint64_u *)(v37 + 16))(v17) /* likely */;
            v17 = (void *)(((uint64_t)v38 & 0xffffffffffffff00) | 1);
        } else {
            local_e8 = 0x21000;
            sub_141466550(&local_e8, "Image is not created.") /* likely */;
        }
    }
L_b53:
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    return (uint64_t)v17;
}
