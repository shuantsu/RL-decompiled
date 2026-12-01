/* class_141c20438::vf99 @ 0x1405c38b0
 * name: class_141c20438::vf99 (vtable); C name class_141c20438__vf99
 * 1046 bytes, 40 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c390a sub_1403378d0
 *   0x1405c3955 sub_1405c9980
 *   0x1405c3965 (indirect)
 *   0x1405c3975 (indirect)
 *   0x1405c39dc (indirect)
 *   0x1405c3aa6 sub_140539f40
 *   0x1405c3ab2 sub_14053d900
 *   0x1405c3af3 (indirect)
 *   0x1405c3b74 sub_14072fcb0
 *   0x1405c3b8b sub_1403378d0
 *   0x1405c3bc4 sub_1405c9980
 *   0x1405c3c0c sub_1403728b0
 *   0x1405c3c7d sub_140730370
 *   0x1405c3c8c (indirect)
 *   0x1405c3caf class_141b7eaa0::vf99
 * structure: 23 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66e0 g_1424f66e0 read|write 8
 *   0x1424f7ef8 g_1424f7ef8 read|write 1
 *   0x1424f7f20 g_1424f7f20 read|arg 4
 *   0x1424f7f24 g_1424f7f24 read 4
 *   0x1424f7f28 g_1424f7f28 read|write 4
 *   0x1424f7fb4 g_1424f7fb4 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 99, overrides class_141b7eaa0::vf99; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141c20438 vtable_141c20438 [code]
 *   slot 99 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 99 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 99 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 * interface:
 *   signature: void class_141c20438__vf99(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf98 at 0x1405c22ea, through class_141b7eaa0::vf99
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xc9_8, f0xcb_8, f0x130_64, f0x13c_32, f0x208_64, f0x2c8_32, f0x440_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c38b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_1405c38b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c38b0_32) == 1096, "");

struct s_1405c38b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c38b0_33) == 608, "");

struct s_1405c38b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c38b0_34) == 608, "");

struct s_1405c38b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c38b0_35) == 1364, "");

struct s_1405c38b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c38b0_37 * */
    uint8_t _pad_0x58[456];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
    uint8_t _pad_0x22c[44];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c38b0_36) == 608, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c38b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c38b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c38b0_37) == 136, "");

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c38b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_1405c38b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c38b0_38) == 1096, "");

struct s_1405c38b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c38b0_39) == 608, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c38b0 class_141c20438__vf99 (1046 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf99(struct class_141c20438 *this)
{
    uint32_t v1, v18, v19, v20, v25, v30;
    struct s_1405c38b0_32 *v2;
    struct s_1405c38b0_33 *v3, *v27;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v22, v23, v28, v29;
    uint8_t v13, v14;
    struct s_1405c38b0_36 *v15, *v21;
    void *v16;
    struct s_1405c38b0_37 *v17;
    struct s_140738050_0 *v24;
    struct s_1405c38b0_38 *v26;
    struct s_14094c290_0 *v31;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (this->f0xc9_8 == 9) {
        class_141b7eaa0__vf99((struct class_141b7eaa0 *)this);
        return;
    }
    v1 = (this->f0x2c8_32 >> 4) & 1;
    if (v1 != *(uint32_u *)&g_1424f7fb4) {
        if (v1 == 0) {
            this->vt->vf249(this, 1) /* likely */;
        } else {
            if (this->f0xcb_8 == 1) {
                v2 = (struct s_1405c38b0_32 *)sub_1403378d0(this->f0x50_64, 0);
                v3 = (struct s_1405c38b0_33 *)this->f0x440_64;
                v4 = v3->f0x25c_f32;
                if (0.0001f > *(float_u *)(v2->f0x440_64 + 604) - v4 - 1.0f) {
                    sub_1405c9980(this, v4 + 1.0f, v3->f0x258_f32 + 1.0f);
                }
            }
            this->vt->vf248(this, 1) /* likely */;
        }
    }
    v5 = this->f0x90_f32;
    v6 = *(float_u *)&g_1424f7f20;
    if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
        v7 = this->f0x94_f32;
        v8 = *(float_u *)&g_1424f7f24;
        if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
            v9 = this->f0x98_f32;
            v10 = *(float_u *)&g_1424f7f28;
            if (!f32_unordered(v9, v10) && !f32_lessgreater(v9, v10)) {
                v11 = this->f0x13c_f32;
                v12 = *(float_u *)(this->f0x130_64 + 1360);
                if (f32_unordered(v11, v12) || f32_lessgreater(v11, v12)) {
                    return;
                }
            }
        }
    }
    if ((uint32_t)this->vt->vf240_Bytes(this) /* likely */ != 0) {
        v13 = this->f0xc9_8;
        v14 = *(uint8_t *)&g_1424f7ef8;
        if (v13 == v14) {
            return;
        }
        this->f0xc9_8 = v14;
        *(uint8_t *)&g_1424f7ef8 = v13;
        *(uint8_t *)&g_1424f7ef8 = this->f0xc9_8;
        return;
    }
    if (this->f0xcb_8 != 1) {
        class_141b7eaa0__vf99((struct class_141b7eaa0 *)this);
        return;
    }
    v15 = (struct s_1405c38b0_36 *)this->f0x208_64;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0x3f800000;
    local_6c = 0xffffffff;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0xffffffff;
    local_34 = 0;
    if (v15 != NULL) {
        v16 = *(ptr_u *)&g_1424f66e0;
        if (v16 == NULL) {
            *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
            sub_14053d900();
            v16 = *(ptr_u *)&g_1424f66e0;
            if (v16 == NULL) goto L_1405c3bd5;
        }
        v17 = (struct s_1405c38b0_37 *)v15->f0x50_64;
        if (v17 == NULL) goto L_b26;
        while (v17 != v16) {
            v17 = (struct s_1405c38b0_37 *)v17->f0x80_64;
            if (v17 == NULL) goto L_b26;
        }
    L_1405c3bd5:
        v18 = v15->f0x258_32;
        v19 = v15->f0x25c_32;
        local_c8 = v19;
        local_c4 = v19;
        local_c0 = v18;
        goto L_1405c3b12;
    }
L_b26:
    this->vt->vf80(this, &shadow_0, &shadow_1) /* likely */;
    v20 = shadow_0;
    local_c8 = v20;
    local_c4 = v20;
    local_c0 = shadow_1;
L_1405c3b12:
    v21 = (struct s_1405c38b0_36 *)this->f0x208_64;
    v22 = *(float_u *)&g_1424f7f24 + v21->f0x224_f32;
    v23 = *(float_u *)&g_1424f7f20 + v21->f0x220_f32;
    v24 = *(ptr_u *)&g_1424ffc98;
    local_b4 = as_u32(*(float_u *)&g_1424f7f28 + v21->f0x228_f32);
    local_b8 = as_u32(v22);
    local_bc = as_u32(v23);
    if ((uint32_t)sub_14072fcb0(v24, &local_98, &local_bc, &local_c8, 0, this) == 0) {
        v25 = this->f0x2c8_32;
        if (((uint8_t)v25 & 0x10) != 0) {
            this->f0x2c8_32 = v25 | 0x400000;
        } else if ((uint32_t)sub_1403728b0((void *)this + 424) != 0) {
            this->f0x2c8_32 = v25 | 0x400000;
        } else {
            *(float_u *)&g_1424f7f28 = *(float_u *)&g_1424f7f28 + 2.0f;
            this->f0x2c8_32 = this->f0x2c8_32 & 0xffbfffff;
        }
    } else {
        v26 = (struct s_1405c38b0_38 *)sub_1403378d0(this->f0x50_64, 0);
        v27 = (struct s_1405c38b0_33 *)this->f0x440_64;
        v28 = v27->f0x25c_f32;
        v29 = *(float_u *)(v26->f0x440_64 + 604);
        if (f32_unordered(v28, v29)) {
            this->f0x2c8_32 = this->f0x2c8_32 | 0x400000;
        } else if (f32_lessgreater(v28, v29)) {
            this->f0x2c8_32 = this->f0x2c8_32 | 0x400000;
        } else {
            sub_1405c9980(this, v28 - 1.0f, v27->f0x258_f32 - 1.0f);
            this->f0x2c8_32 = this->f0x2c8_32 | 0x400000;
        }
    }
    v30 = this->f0x98_32;
    v31 = *(ptr_u *)&g_1424ffc98;
    local_b0 = this->f0x90_64;
    local_a8 = v30;
    sub_140730370(v31, this, &g_1424f7f20, 0, 1, 1);
    this->vt->vf214(this, &local_b0) /* likely */;
    return;
}
