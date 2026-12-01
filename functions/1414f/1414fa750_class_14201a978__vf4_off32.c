/* class_14201a978::vf4_off32 @ 0x1414fa750
 * name: class_14201a978::vf4_off32 (vtable); C name class_14201a978__vf4_off32
 * 1798 bytes, 56 blocks, 450 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fa7ac strcmp (import)
 *   0x1414fa7ce (indirect)
 *   0x1414fa7df class_14201a758::class_14201a758 (5)
 *   0x1414fa80c sub_1414fd840
 *   0x1414fa81b sub_14152f950
 *   0x1414fa83c sub_1414d8df0
 *   0x1414fa84b sub_1414e77a0
 *   0x1414fa861 strcmp (import)
 *   0x1414fa889 sub_1414e77a0
 *   0x1414fa8a7 sub_1414e77a0
 *   0x1414fa8c0 strcmp (import)
 *   0x1414fa8dd strcmp (import)
 *   0x1414fa8fc strcmp (import)
 *   0x1414fa91e strcmp (import)
 *   0x1414fa940 strcmp (import)
 *   0x1414fa94e sub_141388500
 *   0x1414fa959 sub_141521f30
 *   0x1414fa96f strcmp (import)
 *   0x1414fa98d (indirect)
 *   0x1414fa9a2 class_14201a758::class_14201a758 (5)
 *   0x1414fa9cf sub_1414fd840
 *   0x1414fa9de sub_14152f950
 *   0x1414fa9f2 strcmp (import)
 *   0x1414faa10 (indirect)
 *   0x1414faa25 class_14201a758::class_14201a758 (5)
 *   0x1414faa52 sub_1414fd840
 *   0x1414faa61 sub_14152f950
 *   0x1414faa75 strcmp (import)
 *   0x1414faa93 (indirect)
 *   0x1414faaa8 class_14201a758::class_14201a758 (5)
 *   0x1414faad5 sub_1414fd840
 *   0x1414faae4 sub_14152f950
 *   0x1414faaf8 strcmp (import)
 *   0x1414fab16 (indirect)
 *   0x1414fab2b class_14201a758::class_14201a758 (5)
 *   0x1414fab58 sub_1414fd840
 *   0x1414fab67 sub_14152f950
 *   0x1414fab7b strcmp (import)
 *   0x1414fab99 (indirect)
 *   0x1414fabae class_14201a758::class_14201a758 (5)
 *   0x1414fabdb sub_1414fd840
 *   0x1414fabea sub_14152f950
 *   0x1414fabfe strcmp (import)
 *   0x1414fac1c (indirect)
 *   0x1414fac31 class_14201a758::class_14201a758 (5)
 *   0x1414fac5e sub_1414fd840
 *   0x1414fac6d sub_14152f950
 *   0x1414fac81 strcmp (import)
 *   0x1414fac9f (indirect)
 *   0x1414facb4 class_14201a758::class_14201a758 (5)
 *   0x1414face1 sub_1414fd840
 *   0x1414facf0 sub_14152f950
 *   0x1414fad04 strcmp (import)
 *   0x1414fad2a strcmp (import)
 *   0x1414fad48 (indirect)
 *   0x1414fad5d class_14201a758::class_14201a758 (5)
 *   0x1414fad8a sub_1414fd840
 *   0x1414fad99 sub_14152f950
 *   0x1414fadad strcmp (import)
 *   0x1414fadcb (indirect)
 *   0x1414fade0 class_14201a758::class_14201a758 (5)
 *   0x1414fae0d sub_1414fd840
 *   0x1414fae1c sub_14152f950
 *   0x1414fae35 (indirect)
 * structure: 30 ifs, 0 switches, 0 loops, 20 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022a68 "captureFocus"
 *   0x142022a78 "disableFocusAutoRelease"
 *   0x142022a90 "alwaysEnableArrowKeys"
 *   0x142022aa8 "alwaysEnableKeyboardPress"
 *   0x142022ac8 "disableFocusRolloverEvent"
 *   0x142022ae8 "disableFocusKeys"
 *   0x142022b00 "modalClip"
 *   0x142022b10 "moveFocus"
 *   0x142022b20 "findFocus"
 *   0x142022b30 "setModalClip"
 *   0x142022b40 "getModalClip"
 *   0x142022b50 "setControllerFocusGroup"
 *   0x142022b68 "getControllerFocusGroup"
 *   0x142022b80 "getFocusBitmask"
 *   0x142022b90 "numFocusGroups"
 *   0x142022ba0 "getControllerMaskByFocusGroup"
 *   (1 more)
 * globals:
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * class: class_14201a978 (slot 4 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14201f5d8 vtable_14201f5d8 [code]
 * interface:
 *   signature: i64@rax class_14201a978__vf4_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct s_1414fa750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414fa750_33 * */
    uint64_t f0xe8_64; /* struct s_1414fa750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa750_1) == 240, "");

struct s_1414fa750_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa750_3) == 9, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fa750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[48];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa750_32) == 105, "");

struct s_1414fa750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414fa750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa750_33) == 40, "");

struct s_1414fa750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414fa750_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa750_34) == 24, "");

struct s_1414fa750_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[17168];
            uint32_t f0x4310_32;
            uint8_t _pad_0x4314[44];
            uint32_t f0x4340_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17219];
            uint8_t f0x4343_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa750_35) == 17220, "");

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141388500_16; /* likely: accessed elsewhere (types.h) */

// 0x1414fa750 class_14201a978__vf4_off32 (1798 bytes)
// likely: the result (heuristic)
uint64_t class_14201a978__vf4_off32(struct class_14201a6b0 *this, struct s_1414fa750_1 *a2, void *a3, struct s_1414fa750_3 *a4)
{
    uint64_t v1, v3, v4, v39, v43;
    struct s_1414fa750_35 *v2;
    struct s_1414fa750_32 *v5, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v40;
    void *v6, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28, *v29,
        *v31, *v32, *v41, *v42;
    struct class_14201a978 *v7;
    uint32_t v33, v34, v35, v36, v37, v38;
    uint8_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20;

    if (*(uint8_t *)(a2->f0xe8_64 + 104) != 1) {
        v1 = this->vt->vf11__purecall(this) /* likely */;
        return v1;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
    v3 = *(uint64_u *)*(uint64_u *)a3;
    if ((uint32_t)strcmp(v3, "captureFocus") /* likely */ != 0) {
        if ((uint32_t)strcmp(v3, "disableFocusAutoRelease") /* likely */ != 0) {
            if ((uint32_t)strcmp(v3, "alwaysEnableArrowKeys") /* likely */ != 0) {
                if ((uint32_t)strcmp(v3, "alwaysEnableKeyboardPress") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v3, "disableFocusRolloverEvent") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v3, "disableFocusKeys") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v3, "modalClip") /* likely */ == 0) {
                                sub_141521f30(a4, sub_141388500(v2, 0), /*out rax*/ &v4);
                                return (v4 & 0xffffffffffffff00) | 1;
                            }
                            if ((uint32_t)strcmp(v3, "moveFocus") /* likely */ == 0) {
                                v5 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                                local_38 = 8;
                                v6 = (void *)v5->f0x30_64;
                                v7 = (struct class_14201a978 *)VCALL(v6, 10)(v6, 112, 0) /* likely */;
                                if (v7 == NULL) goto L_b4;
                                class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                                v7->vt = (void *)&g_14201a978;
                                v7->f0x68_64 = (uint64_t)sub_14150e0a0;
                                v8 = (void *)v7 + 32;
                                *(ptr_u *)v8 = (void *)&g_14201aa00;
                                sub_14152f950((struct class_14201a6b0 *)v8, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                                goto L_b5;
                            }
                            if ((uint32_t)strcmp(v3, "findFocus") /* likely */ == 0) {
                                v9 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                                local_38 = 8;
                                v10 = (void *)v9->f0x30_64;
                                v7 = (struct class_14201a978 *)VCALL(v10, 10)(v10, 112, 0) /* likely */;
                                if (v7 == NULL) goto L_b4;
                                class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                                v7->vt = (void *)&g_14201a978;
                                v7->f0x68_64 = (uint64_t)sub_1414ef890;
                                v11 = (void *)v7 + 32;
                                *(ptr_u *)v11 = (void *)&g_14201aa00;
                                sub_14152f950((struct class_14201a6b0 *)v11, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                                goto L_b5;
                            }
                            if ((uint32_t)strcmp(v3, "setModalClip") /* likely */ == 0) {
                                v12 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                                local_38 = 8;
                                v13 = (void *)v12->f0x30_64;
                                v7 = (struct class_14201a978 *)VCALL(v13, 10)(v13, 112, 0) /* likely */;
                                if (v7 == NULL) goto L_b4;
                                class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                                v7->vt = (void *)&g_14201a978;
                                v7->f0x68_64 = (uint64_t)sub_14152b310;
                                v14 = (void *)v7 + 32;
                                *(ptr_u *)v14 = (void *)&g_14201aa00;
                                sub_14152f950((struct class_14201a6b0 *)v14, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                                goto L_b5;
                            }
                            if ((uint32_t)strcmp(v3, "getModalClip") /* likely */ == 0) {
                                v15 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                                local_38 = 8;
                                v16 = (void *)v15->f0x30_64;
                                v7 = (struct class_14201a978 *)VCALL(v16, 10)(v16, 112, 0) /* likely */;
                                if (v7 == NULL) goto L_b4;
                                class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                                v7->vt = (void *)&g_14201a978;
                                v7->f0x68_64 = (uint64_t)sub_1414fcb40;
                                v17 = (void *)v7 + 32;
                                *(ptr_u *)v17 = (void *)&g_14201aa00;
                                sub_14152f950((struct class_14201a6b0 *)v17, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                                goto L_b5;
                            }
                            if ((uint32_t)strcmp(v3, "setControllerFocusGroup") /* likely */ == 0) {
                                v18 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                                local_38 = 8;
                                v19 = (void *)v18->f0x30_64;
                                v7 = (struct class_14201a978 *)VCALL(v19, 10)(v19, 112, 0) /* likely */;
                                if (v7 == NULL) goto L_b4;
                                class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                                v7->vt = (void *)&g_14201a978;
                                v7->f0x68_64 = (uint64_t)sub_141522840;
                                v20 = (void *)v7 + 32;
                                *(ptr_u *)v20 = (void *)&g_14201aa00;
                                sub_14152f950((struct class_14201a6b0 *)v20, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                                goto L_b5;
                            }
                            if ((uint32_t)strcmp(v3, "getControllerFocusGroup") /* likely */ == 0) {
                                v21 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                                local_38 = 8;
                                v22 = (void *)v21->f0x30_64;
                                v7 = (struct class_14201a978 *)VCALL(v22, 10)(v22, 112, 0) /* likely */;
                                if (v7 == NULL) goto L_b4;
                                class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                                v7->vt = (void *)&g_14201a978;
                                v7->f0x68_64 = (uint64_t)sub_1414f4ce0;
                                v23 = (void *)v7 + 32;
                                *(ptr_u *)v23 = (void *)&g_14201aa00;
                                sub_14152f950((struct class_14201a6b0 *)v23, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                                goto L_b5;
                            }
                            if ((uint32_t)strcmp(v3, "getFocusBitmask") /* likely */ == 0) {
                                v24 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                                local_38 = 8;
                                v25 = (void *)v24->f0x30_64;
                                v7 = (struct class_14201a978 *)VCALL(v25, 10)(v25, 112, 0) /* likely */;
                                if (v7 == NULL) goto L_b4;
                                class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                                v7->vt = (void *)&g_14201a978;
                                v7->f0x68_64 = (uint64_t)sub_1414f5af0;
                                v26 = (void *)v7 + 32;
                                *(ptr_u *)v26 = (void *)&g_14201aa00;
                                sub_14152f950((struct class_14201a6b0 *)v26, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                                goto L_b5;
                            }
                            if ((uint32_t)strcmp(v3, "numFocusGroups") /* likely */ == 0) {
                                *(uint32_u *)local_30 = v2->f0x4310_32;
                                local_38 = 4;
                                goto L_b6;
                            }
                            if ((uint32_t)strcmp(v3, "getControllerMaskByFocusGroup") /* likely */ == 0) {
                                v27 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                                local_38 = 8;
                                v28 = (void *)v27->f0x30_64;
                                v7 = (struct class_14201a978 *)VCALL(v28, 10)(v28, 112, 0) /* likely */;
                                if (v7 == NULL) goto L_b4;
                                class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                                v7->vt = (void *)&g_14201a978;
                                v7->f0x68_64 = (uint64_t)sub_1414f4db0;
                                v29 = (void *)v7 + 32;
                                *(ptr_u *)v29 = (void *)&g_14201aa00;
                                sub_14152f950((struct class_14201a6b0 *)v29, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                                goto L_b5;
                            }
                            if ((uint32_t)strcmp(v3, "getFocusArray") /* likely */ != 0) {
                                v1 = this->vt->vf11__purecall(this) /* likely */;
                                return v1;
                            }
                            v30 = (struct s_1414fa750_32 *)a2->f0xe8_64;
                            local_38 = 8;
                            v31 = (void *)v30->f0x30_64;
                            v7 = (struct class_14201a978 *)VCALL(v31, 10)(v31, 112, 0) /* likely */;
                            if (v7 == NULL) goto L_b4;
                            class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
                            v7->vt = (void *)&g_14201a978;
                            v7->f0x68_64 = (uint64_t)sub_1414f5870;
                            v32 = (void *)v7 + 32;
                            *(ptr_u *)v32 = (void *)&g_14201aa00;
                            sub_14152f950((struct class_14201a6b0 *)v32, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                            goto L_b5;
                        }
                        v33 = v2->f0x4340_32 >> 30;
                    } else {
                        v34 = v2->f0x4340_32 >> 28;
                        v33 = v34 & 3;
                    }
                } else {
                    v35 = v2->f0x4340_32 >> 26;
                    v33 = v35 & 3;
                }
            } else {
                v36 = v2->f0x4343_8;
                v33 = v36 & 3;
            }
        } else {
            v37 = v2->f0x4340_32 >> 22;
            v33 = v37 & 3;
        }
        v38 = v33 == 3 ? 0xffffffff : v33;
        if (v38 == 0) {
            v1 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
            a4->f0x0_8 = 0;
            return v1;
        }
        v39 = sub_1414e77a0(a4);
        a4->f0x0_8 = 2;
        a4->f0x8_8 = v38 == 1;
        return (v39 & 0xffffffffffffff00) | 1;
    }
    v40 = (struct s_1414fa750_32 *)a2->f0xe8_64;
    local_38 = 8;
    v41 = (void *)v40->f0x30_64;
    v7 = (struct class_14201a978 *)VCALL(v41, 10)(v41, 112, 0) /* likely */;
    if (v7 != NULL) {
        class_14201a758__ctor_5((struct class_14201a758 *)v7, (void *)a2 + 232);
        v7->vt = (void *)&g_14201a978;
        v7->f0x68_64 = (uint64_t)sub_1414e1580;
        v42 = (void *)v7 + 32;
        *(ptr_u *)v42 = (void *)&g_14201aa00;
        sub_14152f950((struct class_14201a6b0 *)v42, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
        goto L_b5;
    }
L_b4:
    v7 = NULL;
L_b5:
    local_20 = 0;
    *(ptr_u *)local_30 = v7;
    local_28 = 0;
L_b6:
    sub_1414d8df0(a4, &local_38, /*out rax*/ &v43);
    if (local_38 >= 5) {
        v43 = sub_1414e77a0(&local_38);
    }
    return (v43 & 0xffffffffffffff00) | 1;
}
