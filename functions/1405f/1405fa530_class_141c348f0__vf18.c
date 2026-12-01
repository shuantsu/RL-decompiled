/* class_141c348f0::vf18 @ 0x1405fa530
 * name: class_141c348f0::vf18 (vtable); C name class_141c348f0__vf18
 * 807 bytes, 46 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fa542 sub_1403b22b0
 *   0x1405fa5db sub_1403a6150
 *   0x1405fa5fb sub_1403a6150
 *   0x1405fa67a sub_1403a6150
 *   0x1405fa697 sub_1403a6150
 *   0x1405fa6e3 sub_1403a6150
 *   0x1405fa700 sub_1403a6150
 *   0x1405fa72f sub_1403a6150
 *   0x1405fa74c sub_1403a6150
 *   0x1405fa777 sub_1403a6150
 *   0x1405fa794 sub_1403a6150
 *   0x1405fa7a7 (indirect)
 *   0x1405fa7ce sub_1403a6150
 *   0x1405fa7eb sub_1403a6150
 *   0x1405fa7fb (indirect)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2d058 u"PerBoneWeightIncrease"
 *   0x141c2d088 u"BlendTimeToGo"
 *   0x141c2d0a8 u"BoneName"
 *   0x141c2d0c0 u"PerBoneWeightIncrease"
 *   0x141c2d0f0 u"RotationBlendType"
 *   0x141c2d118 u"NodeName"
 * class: class_141c348f0 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: void class_141c348f0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32 */

struct s_1405fa530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_32) == 60, "");

struct s_1405fa530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_33) == 8, "");

struct s_1405fa530_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_34) == 8, "");

struct s_1405fa530_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_35) == 8, "");

struct s_1405fa530_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_36) == 8, "");

struct s_1405fa530_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_37) == 8, "");

struct s_1405fa530_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_38) == 8, "");

struct s_1405fa530_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_39) == 8, "");

struct s_1405fa530_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_40) == 8, "");

struct s_1405fa530_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_41) == 8, "");

struct s_1405fa530_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_42) == 8, "");

struct s_1405fa530_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_43) == 8, "");

struct s_1405fa530_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa530_44) == 8, "");

// 0x1405fa530 class_141c348f0__vf18 (807 bytes)
// likely: that there is no result (heuristic)
void class_141c348f0__vf18(struct class_141c348f0 *this, void *a2)
{
    struct s_1405fa530_32 *v1;
    uint64_t v2, v6, v7, v9, v11, v15, v20, v26, v28, v30, v32;
    uint32_t v3;
    void *v4, *v8, *v16, *v21, *v22;
    struct s_1405fa530_33 *v5;
    int32_t v10, v14, v33;
    float v12, v13, v17, v18, v23, v24;
    struct s_1405fa530_35 *v19;
    struct s_1405fa530_37 *v25;
    struct s_1405fa530_39 *v27;
    struct s_1405fa530_41 *v29;
    struct s_1405fa530_43 *v31;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1403b22b0(this);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)this->f0x158_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)this->f0x150_64;
        if (v1->f0x38_32 == -1) {
            v5 = (struct s_1405fa530_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v5 = (void *)v1 + 72;
        }
        v6 = v5->f0x0_64;
        if (v6 == *(uint64_u *)sub_1403a6150(shadow_2, u"PerBoneWeightIncrease", 1)) {
            v7 = v2 + (uint64_t)v4;
            v8 = (void *)(v7 + 8);
            if (*(int32_u *)v8 >= 1) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = v9 + *(uint64_u *)v7 + 8;
                    v12 = *(float_u *)v11;
                    if (!(-1.0f > v12)) {
                        v13 = f32_min_x86(v12, 1.0f);
                    } else {
                        v13 = -1.0f;
                    }
                    *(float_u *)v11 = v13;
                    v14 = v10 + 1;
                    v9 = v9 + 12;
                    v10 = v14;
                } while (v10 < *(int32_u *)v8);
            }
        }
        v15 = v2 + (uint64_t)v4;
        v16 = (void *)(v15 + 16);
        v17 = *(float_u *)v16;
        if (!(0.0f > v17)) {
            v18 = f32_min_x86(v17, 1.0f);
        } else {
            v18 = 0.0f;
        }
        *(float_u *)v16 = v18;
        if (v1->f0x38_32 == -1) {
            v19 = (struct s_1405fa530_35 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v19 = (void *)v1 + 72;
        }
        v20 = v19->f0x0_64;
        if (v20 == *(uint64_u *)sub_1403a6150(local_b8, u"BlendTimeToGo", 1)) {
            v21 = (void *)(v15 + 40);
            *(uint32_u *)v21 = *(uint32_u *)v21 | 4;
            v22 = (void *)(v15 + 20);
            v23 = *(float_u *)v22;
            if (!(0.0f > v23)) {
                v24 = f32_min_x86(v23, 1.0f);
            } else {
                v24 = 0.0f;
            }
            *(float_u *)v22 = v24;
        }
        if (v1->f0x38_32 == -1) {
            v25 = (struct s_1405fa530_37 *)sub_1403a6150(local_b0, u"<uninitialized>", 1);
        } else {
            v25 = (void *)v1 + 72;
        }
        v26 = v25->f0x0_64;
        if (v26 == *(uint64_u *)sub_1403a6150(local_a8, u"BoneName", 1)) {
            this->vt->vf128(this, v3) /* likely */;
        } else {
            if (v1->f0x38_32 == -1) {
                v27 = (struct s_1405fa530_39 *)sub_1403a6150(local_a0, u"<uninitialized>", 1);
            } else {
                v27 = (void *)v1 + 72;
            }
            v28 = v27->f0x0_64;
            if (v28 == *(uint64_u *)sub_1403a6150(local_98, u"PerBoneWeightIncrease", 1)) {
                this->vt->vf128(this, v3) /* likely */;
            } else {
                if (v1->f0x38_32 == -1) {
                    v29 = (struct s_1405fa530_41 *)sub_1403a6150(local_90, u"<uninitialized>", 1);
                } else {
                    v29 = (void *)v1 + 72;
                }
                v30 = v29->f0x0_64;
                if (v30 == *(uint64_u *)sub_1403a6150(local_88, u"RotationBlendType", 1)) {
                    this->vt->vf128(this, v3) /* likely */;
                }
            }
        }
        if (v1->f0x38_32 == -1) {
            v31 = (struct s_1405fa530_43 *)sub_1403a6150(local_80, u"<uninitialized>", 1);
        } else {
            v31 = (void *)v1 + 72;
        }
        v32 = v31->f0x0_64;
        if (v32 == *(uint64_u *)sub_1403a6150(local_78, u"NodeName", 1)) {
            this->vt->vf129(this) /* likely */;
        }
        v33 = v3 + 1;
        v2 = v2 + 88;
        v3 = v33;
    } while ((int32_t)v3 < (int32_t)this->f0x158_32);
    return;
}
