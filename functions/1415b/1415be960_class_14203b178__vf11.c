/* class_14203b178::vf11 @ 0x1415be960
 * name: class_14203b178::vf11 (vtable); C name class_14203b178__vf11
 * 1157 bytes, 44 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bea07 sub_1413c4ca0
 *   0x1415bea26 sub_1416257c0
 *   0x1415bea45 sub_1416257c0
 *   0x1415bea64 sub_141626760
 *   0x1415bea83 sub_1416257c0
 *   0x1415beaa5 sub_141626760
 *   0x1415beac7 sub_1416257c0
 *   0x1415beae9 sub_1416257c0
 *   0x1415beb0b sub_1416257c0
 *   0x1415beb2d sub_1416257c0
 *   0x1415beb4f sub_141625540
 *   0x1415beb71 sub_141625d40
 *   0x1415beb93 sub_1416253e0
 *   0x1415bebaf sub_1415c07d0
 *   0x1415bebc0 sub_1415bf880
 *   0x1415bebce (indirect)
 *   0x1415bebf6 (indirect)
 *   0x1415bec08 (indirect)
 *   0x1415bec30 (indirect)
 *   0x1415bec50 (indirect)
 *   0x1415bec72 (indirect)
 *   0x1415bec8c (indirect)
 *   0x1415beca9 (indirect)
 *   0x1415becea (indirect)
 *   0x1415bed1a (indirect)
 *   0x1415bed5f (indirect)
 *   0x1415bed68 (indirect)
 *   0x1415bed91 sub_141650600
 *   0x1415bed98 sub_141650390
 *   0x1415bedd7 sub_1413c5580
 * structure: 32 ifs, 0 switches, 3 loops, 13 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x142021bb8 "inner"
 *   0x142021bcc "outer"
 *   0x14203b2a0 "full"
 *   0x14203b2b0 "The method instance::BevelFilter::typeSet() - full is not im..."
 * class: class_14203b178 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203b178 vtable_14203b178 [code]
 * interface:
 *   signature: void class_14203b178__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_14203b178; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415be960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415be960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_32) == 136, "");

struct s_1415be960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415be960_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_33) == 40, "");

struct s_1415be960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415be960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_35) == 28, "");

struct s_1415be960_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[59];
            uint8_t f0x3b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_36) == 60, "");

struct s_1415be960_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_37) == 60, "");

struct s_1415be960_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_38) == 56, "");

struct s_1415be960_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_39) == 56, "");

struct s_1415be960_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_40) == 36, "");

struct s_1415be960_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_41) == 40, "");

struct s_1415be960_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_42) == 52, "");

struct s_1415be960_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_43) == 32, "");

struct s_1415be960_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_44) == 28, "");

struct s_1415be960_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_45) == 28, "");

struct s_1415be960_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_46) == 28, "");

struct s_1415be960_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be960_47) == 28, "");

// 0x1415be960 class_14203b178__vf11 (1157 bytes)
// likely: that there is no result (heuristic)
void class_14203b178__vf11(struct class_14203b178 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    struct s_1415be960_35 *v1;
    uint8_t v2, v6, v7, v10, v11;
    uint128_t v3;
    uint32_t v4, v8, v15, v23, v26;
    struct s_1415be960_36 *v5;
    struct s_1415be960_38 *v9;
    float v12, v13;
    uint64_t v14, v17, v18, v19, v20, v22, v24;
    void *v16, *v21;
    struct s_1415be960_47 *v25;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    local_a8 = 0x4010000000000000;
    local_a0 = 0x4046800000000000;
    local_98 = 0x3ff0000000000000;
    local_90 = 0x3ff0000000000000;
    local_88 = 0x4010000000000000;
    local_80 = 0x4010000000000000;
    local_78 = 0x3ff0000000000000;
    shadow_0 = 0xffffff;
    shadow_3 = 0;
    local_b8 = 1;
    v1 = (struct s_1415be960_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504), "inner", 5, 0);
    local_b0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (a2 != 0) {
        if (*(uint8_t *)sub_1416257c0(a3, &shadow_1, &local_a8) == 0) goto L_b40;
    }
    if (a2 >= 2) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 32, &shadow_1, &local_a0) == 0) goto L_b40;
    }
    if (a2 >= 3) {
        if (*(uint8_t *)sub_141626760((void *)a3 + 64, &shadow_1, &shadow_0) == 0) goto L_b40;
    }
    if (a2 >= 4) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 96, &shadow_1, &local_98) == 0) goto L_b40;
    }
    if (a2 >= 5) {
        if (*(uint8_t *)sub_141626760((void *)a3 + 128, &shadow_1, &shadow_3) == 0) goto L_b40;
    }
    if (a2 >= 6) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 160, &shadow_1, &local_90) == 0) goto L_b40;
    }
    if (a2 >= 7) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 192, &shadow_1, &local_88) == 0) goto L_b40;
    }
    if (a2 >= 8) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 224, &shadow_1, &local_80) == 0) goto L_b40;
    }
    if (a2 >= 9) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 256, &shadow_1, &local_78) == 0) goto L_b40;
    }
    if (a2 >= 10) {
        if (*(uint8_t *)sub_141625540((void *)a3 + 288, &shadow_1, &local_b8) == 0) goto L_b40;
    }
    if (a2 >= 11) {
        if (*(uint8_t *)sub_141625d40((void *)a3 + 320, &shadow_1, &local_b0) == 0) goto L_b40;
    }
    if (a2 < 12) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1416253e0((void *)a3 + 352);
    }
    v3 = local_a8;
    local_70 = 0;
    local_68 = 0;
    sub_1415c07d0(this, &local_70, v3);
    sub_1415bf880(this, &local_70, local_a0);
    v4 = shadow_0;
    v5 = (struct s_1415be960_36 *)this->vt->vf20(this) /* likely */;
    v6 = v5->f0x3b_8;
    v5->f0x38_32 = v4;
    v5->f0x3b_8 = v6;
    v7 = f64_to_i64_trunc(as_f64(local_98) * 255.0);
    *(uint8_t *)(this->vt->vf20(this) /* likely */ + 59) = v7;
    v8 = shadow_3;
    v9 = (struct s_1415be960_38 *)this->vt->vf20(this) /* likely */;
    v10 = v9->f0x37_8;
    v9->f0x34_32 = v8;
    v9->f0x37_8 = v10;
    v11 = f64_to_i64_trunc(as_f64(local_90) * 255.0);
    *(uint8_t *)(this->vt->vf20(this) /* likely */ + 55) = v11;
    v12 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)local_88)) * 20.0f;
    *(float_u *)(this->vt->vf20(this) /* likely */ + 32) = v12;
    v13 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)local_80)) * 20.0f;
    *(float_u *)(this->vt->vf20(this) /* likely */ + 36) = v13;
    v14 = v_fconvert64to32x2((uint128_t)local_78);
    *(uint32_u *)(this->vt->vf20(this) /* likely */ + 48) = v14;
    v15 = local_b8 < 15 ? local_b8 : 15;
    *(uint32_u *)(this->vt->vf20(this) /* likely */ + 28) = v15;
    v16 = *(ptr_u *)local_b0;
    v17 = 0;
    for (;;) {
        if (*(uint8_t *)(v16 + v17) == *(uint8_t *)("inner" + v17)) goto continue_1415bece2;
        v18 = 0;
        for (;;) {
            if (*(uint8_t *)(v16 + v18) != *(uint8_t *)("outer" + v18)) break;
            if (v18 == 5) {
                v19 = this->vt->vf20(this) /* likely */ + 24;
                *(uint32_u *)v19 = *(uint32_u *)v19 & 0xffffffdf;
                goto L_b36;
            }
            v18 = v18 + 1;
        }
        v20 = 0;
        for (;;) {
            if (*(uint8_t *)(v16 + v20) != *(uint8_t *)("full" + v20)) break;
            if (v20 == 4) {
                v21 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 32);
                VCALL(v21, 1)(v21, (uint32_t)(v20 - 2), "The method instance::BevelFilter::typeSet() - full is not implemented\n") /* likely */;
                break;
            }
            v20 = v20 + 1;
        }
    L_b36:
        v22 = this->vt->vf20(this) /* likely */ + 24;
        *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)-(int32_t)(v2 != 0) & 0x10);
        v23 = local_70;
        if ((uint8_t)(v23 & 0x1f) < 10) break;
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_70);
            break;
        }
        sub_141650600(&local_70);
        break;
    continue_1415bece2:
        if (v17 == 5) {
            v24 = this->vt->vf20(this) /* likely */ + 24;
            *(uint32_u *)v24 = *(uint32_u *)v24 | 0x20;
            goto L_b36;
        }
        v17 = v17 + 1;
    }
L_b40:
    v25 = (struct s_1415be960_47 *)local_b0;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    return;
}
