/* class_142014020::class_142014020 @ 0x1414103b0
 * name: class_142014020::class_142014020 (vtable); C name class_142014020__ctor
 * 1444 bytes, 48 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141410439 (indirect)
 *   0x1414104c4 (indirect)
 *   0x14141052a (indirect)
 *   0x141410544 (indirect)
 *   0x141410562 sub_141466550
 *   0x141410576 (indirect)
 *   0x1414105b4 (indirect)
 *   0x1414105c5 (indirect)
 *   0x1414105d4 (indirect)
 *   0x1414106ae (indirect)
 *   0x1414106d1 (indirect)
 *   0x141410727 sub_141360210
 *   0x14141073b sub_14138e150
 *   0x14141075e sub_14135f680
 *   0x141410774 sub_14138ffa0
 *   0x141410782 sub_14138a800
 *   0x1414107a3 sub_141389d20
 *   0x1414107c7 sub_141389d20
 *   0x1414107e0 sub_141389d20
 *   0x141410818 sub_141389d20
 *   0x141410820 sub_141387140
 *   0x141410828 sub_1413871c0
 *   0x14141084d (indirect)
 *   0x14141085e class_142011708::class_142011708
 *   0x14141086e sub_14135f680
 *   0x14141087d sub_14135f700
 *   0x1414108a7 (indirect)
 *   0x1414108ba class_142011708::class_142011708
 *   0x1414108d4 (indirect)
 *   0x1414108e9 (indirect)
 *   0x1414108f2 (indirect)
 *   0x14141090b sub_141466550
 *   0x141410918 sub_14135f700
 *   0x141410925 sub_14135f700
 *   0x141410934 __security_check_cookie
 * structure: 22 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x142014380 "ImageCreator is null in ImageShapeCharacterDef ctor"
 *   0x1420143b8 "Image is not created."
 *   0x1420143d0 "Image is null in ImageShapeCharacterDef ctor."
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x14200cec0 g_14200cec0 stored
 *   0x14200e920 g_14200e920 stored
 *   0x142014020 g_142014020 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142014020 [likely: installs]
 * interface:
 *   signature: i64@rax class_142014020__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014020; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_64 */

struct s_1414103b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414103b0_1) == 32, "");

struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x54_32, f0x58_32, f0x58_64, f0x5c_32, f0x60_32, f0x68_64, … (18 in all) */

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_32, f0x28_64, f0x2c_32, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x3c_32, f0x40_8, f0x44_32 */

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1414103b0 class_142014020__ctor (1444 bytes)
// likely: the result (heuristic)
struct class_142014020 *class_142014020__ctor(struct class_142014020 *this, struct s_1414103b0_1 *a2, void *a3, uint8_t a4)
{
    void *v1, *v3, *v7, *v8, *v9, *v12, *v13, *v23, *v27;
    struct class_14200cec0 *v2, *v26;
    struct class_14200e920 *v4;
    uint64_t v5, v6, v10, v11, v18, v31, v32;
    int64_t v14, v16, v17;
    float v15, v19, v20, v21, v22;
    struct class_142011708 *v24;
    struct class_142011708 *v25;
    struct class_142011708 *v28;
    struct class_142011708 *v29, *v30;
    uint8_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint128_t local_d0;
    uint128_t local_c0;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    local_114 = 71;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->f0x18_32 = 0x40000;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_142014020;
    this->f0x28_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    local_118 = a4;
    v2 = (struct class_14200cec0 *)VCALL(v1, 14)(v1, this, 128, &local_114) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141dfa7f0;
        v2->f0x8_32 = 1;
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = (uint64_t)&v2->f0x68_64;
        v2->f0x50_64 = 0;
        v2->f0x58_64 = 0;
        v2->f0x60_32 = 0;
        v2->vt = (void *)&g_14200cec0;
        v2->f0x68_64 = 0;
        v2->f0x70_64 = 0;
        v2->f0x78_64 = 0;
    }
    v3 = *(ptr_u *)&g_14251f348;
    local_110 = 71;
    local_f0 = 0;
    v4 = (struct class_14200e920 *)VCALL(v3, 14)(v3, this, 80, &local_110) /* likely */;
    if (v4 != NULL) {
        v4->vt = (void *)&g_141dfa7f0;
        v4->f0x8_32 = 1;
        v4->vt = (void *)&g_14200e920;
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
        v4->f0x20_64 = 0x3f800000;
        v4->f0x28_64 = 0;
        v4->f0x30_32 = 0;
        v4->f0x34_64 = 0x3f800000;
        v4->f0x3c_32 = 0;
        v4->f0x40_8 = 0;
        v4->f0x44_32 = 0xffffffff;
    }
    if (a2 == NULL) {
        local_fc = 0x21000;
        v5 = (uint64_t)&local_fc;
        v6 = (uint64_t)"Image is null in ImageShapeCharacterDef ctor.";
        sub_141466550(v5, v6) /* likely */;
    } else {
        v7 = (void *)a2->f0x18_64;
        if ((uint32_t)VCALL(v7, 3)(v7) /* likely */ == 0) {
            if (a3 == NULL) {
                local_10c = 0x21000;
                sub_141466550(&local_10c, "ImageCreator is null in ImageShapeCharacterDef ctor") /* likely */;
                v8 = NULL;
                goto L_b15;
            }
            v9 = *(ptr_u *)&g_14251f348;
            v10 = VCALL(v9, 15)(v9, this) /* likely */;
            v11 = a2->f0x18_64;
            local_e0 = v10;
            v12 = *(ptr_u *)a3;
            local_e8 = 3;
            local_d8 = 1;
            local_d4 = 1;
            local_d0 = 0;
            local_c0 = 0;
            v8 = (void *)VTCALL(v12, 4)(a3, &local_e8, v11) /* likely */;
        } else {
            v8 = (void *)a2->f0x18_64;
            if (v8 == NULL) goto L_b15;
            VCALL(v8, 1)(v8) /* likely */;
        }
        if (v8 != NULL) {
            VCALL(v8, 1)(v8) /* likely */;
        }
    L_b15:
        v13 = (void *)v4->f0x10_64;
        if (v13 != NULL) {
            VCALL(v13, 2)(v13) /* likely */;
        }
        v4->f0x10_64 = (uint64_t)v8;
        if (v8 != NULL) {
            v4->f0x20_64 = 0x3f800000;
            v4->f0x28_64 = 0;
            v4->f0x30_32 = 0;
            v4->f0x34_64 = 0x3f800000;
            v4->f0x3c_32 = 0;
            v4->f0x20_f32 = v4->f0x20_f32 * 0.05f;
            v4->f0x24_f32 = v4->f0x24_f32 * 0.05f;
            v4->f0x28_f32 = v4->f0x28_f32 * 0.05f;
            v4->f0x2c_f32 = v4->f0x2c_f32 * 0.05f;
            v4->f0x30_f32 = v4->f0x30_f32 * 0.05f;
            v4->f0x34_f32 = v4->f0x34_f32 * 0.05f;
            v4->f0x38_f32 = v4->f0x38_f32 * 0.05f;
            v4->f0x3c_f32 = v4->f0x3c_f32 * 0.05f;
            v4->f0x40_8 = 1;
            if (local_118 != 0) {
                v4->f0x40_8 = 3;
            }
            VCALL(v8, 6)(v8, &local_b0, 0.05f) /* likely */;
            local_78 = 0x3f800000;
            local_68 = 0x3f80000000000000;
            VCALL(v8, 14)(v8, &local_78) /* likely */;
            v14 = local_b0;
            *(uint128_u *)local_98 = 0;
            v15 = (float)(int64_t)(uint64_t)local_ac;
            v16 = local_a8;
            local_88 = as_u32((float)v14);
            v17 = local_a4;
            local_84 = as_u32(v15);
            local_80 = as_u32((float)v16);
            local_7c = as_u32((float)v17);
            sub_141360210(&local_78, local_98, &local_88);
            sub_14138e150((void *)v2 + 24, (void *)v2 + 24, v2->f0x20_64 + 1);
            v18 = v2->f0x18_64 - 16 + (v2->f0x20_64 << 4);
            if (v18 != 0) {
                *(uint32_u *)v18 = local_f8;
                sub_14135f680(v4);
                *(ptr_u *)(v18 + 8) = v4;
            }
            sub_14138ffa0(v2, 1, 0, 0);
            sub_14138a800(v2, 0.0, 0.0);
            sub_141389d20(v2, (*(float_u *)&local_98[8] - *(float_u *)local_98) * 20.0f, 0.0);
            sub_141389d20(v2, (*(float_u *)&local_98[8] - *(float_u *)local_98) * 20.0f, (*(float_u *)&local_98[12] - *(float_u *)&local_98[4]) * 20.0f);
            sub_141389d20(v2, 0.0, (*(float_u *)&local_98[12] - *(float_u *)&local_98[4]) * 20.0f);
            v19 = v2->f0x54_f32;
            v20 = v2->f0x5c_f32;
            if (f32_unordered(v20, v19)) {
                sub_141389d20(v2, v19, v2->f0x58_32);
            } else if (f32_lessgreater(v20, v19)) {
                sub_141389d20(v2, v19, v2->f0x58_32);
            } else {
                v21 = v2->f0x60_f32;
                v22 = v2->f0x58_f32;
                if (f32_unordered(v21, v22)) {
                    sub_141389d20(v2, v19, v2->f0x58_32);
                } else if (f32_lessgreater(v21, v22)) {
                    sub_141389d20(v2, v19, v2->f0x58_32);
                }
            }
            sub_141387140(v2);
            sub_1413871c0(v2);
            v23 = *(ptr_u *)&g_14251f348;
            local_104 = 2;
            v24 = (struct class_142011708 *)VCALL(v23, 14)(v23, this, 144, &local_104) /* likely */;
            if (v24 == NULL) {
                v25 = NULL;
            } else {
                v25 = (struct class_142011708 *)class_142011708__ctor(v24, v2, 0);
            }
            sub_14135f680(v2);
            v26 = (struct class_14200cec0 *)this->f0x28_64;
            if (v26 != NULL) {
                sub_14135f700(v26);
            }
            this->f0x28_64 = (uint64_t)v2;
            v27 = *(ptr_u *)&g_14251f348;
            local_100 = 2;
            v28 = (struct class_142011708 *)VCALL(v27, 14)(v27, this, 144, &local_100) /* likely */;
            if (v28 == NULL) {
                v29 = NULL;
            } else {
                v29 = (struct class_142011708 *)class_142011708__ctor(v28, this->f0x28_64, 0);
            }
            v30 = (struct class_142011708 *)this->f0x20_64;
            if (v30 != NULL) {
                VCALL(&v30->f0x10_64, 2)((void *)v30 + 16) /* likely */;
            }
            this->f0x20_64 = (uint64_t)v29;
            if (v25 != NULL) {
                VCALL(&v25->f0x10_64, 2)((void *)v25 + 16) /* likely */;
            }
            VCALL(v8, 2)(v8) /* likely */;
        } else {
            local_108 = 0x21000;
            v31 = (uint64_t)&local_108;
            v32 = (uint64_t)"Image is not created.";
            sub_141466550(v31, v32) /* likely */;
        }
    }
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return this;
}
