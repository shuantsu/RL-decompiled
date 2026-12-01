/* class_141c1e020::vf80 @ 0x14084db00
 * name: class_141c1e020::vf80 (vtable); C name class_141c1e020__vf80
 * 1191 bytes, 38 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084dd95 sub_140737860
 *   0x14084deae sub_140851ae0
 *   0x14084def9 sub_1403933c0
 *   0x14084df48 sub_1403933c0
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1e020 (slot 80, overrides class_141c1d520::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c1e020 vtable_141c1e020 [code]
 * interface:
 *   signature: i32@rax class_141c1e020__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084db00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14084db00_32 * */
    uint8_t _pad_0x288[68];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_1) == 720, "");

struct class_141c1e020; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x98_32, f0x9c_32, f0xac_8, f0xc0_64 */

struct s_14084db00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    union { uint32_t f0x280_32; float f0x280_f32; };
    uint8_t _pad_0x284[444];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_32) == 1096, "");

struct s_14084db00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14084db00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_33) == 840, "");

struct s_14084db00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14084db00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_34) == 840, "");

struct s_14084db00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_35) == 604, "");

struct s_14084db00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_36) == 604, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14084db00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14084db00_37 * */
    uint64_t f0x8_64; /* struct s_14084db00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_37) == 16, "");

struct s_14084db00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[96];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_38) == 256, "");

struct s_14084db00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_39) == 68, "");

struct s_14084db00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_40) == 48, "");

struct s_14084db00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_41) == 56, "");

struct s_14084db00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_42) == 48, "");

struct s_14084db00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084db00_43) == 56, "");

// 0x14084db00 class_141c1e020__vf80 (1191 bytes)
// likely: the result (heuristic)
int32_t class_141c1e020__vf80(struct class_141c1e020 *this, struct s_14084db00_1 *a2)
{
    struct s_14084db00_32 *v1, *v11;
    struct s_14084db00_33 *v2, *v18;
    struct s_14084db00_34 *v3, *v15, *v24;
    float v4, v5, v6, v7, v8, v9, v10, v12, v16, v17, v19, v20, v25, v26, v27, v28, v29, v30;
    uint128_t v13;
    uint32_t v14, v22;
    struct s_14084db00_37 *v21;
    struct s_14084db00_38 *v23;
    struct s_14084db00_39 *v31;
    uint64_t v32, v34;
    struct s_14084db00_40 *v33;
    struct s_14084db00_42 *v35;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;

    if ((this->f0xac_8 & 4) == 0 || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14084db00_32 *)a2->f0x280_64;
    if (v1 == NULL || v1->f0x440_64 == 0) {
        return 0;
    }
    v2 = (struct s_14084db00_33 *)this->f0x80_64;
    v3 = (struct s_14084db00_34 *)this->f0x78_64;
    v4 = v2->f0x98_f32 - v3->f0x98_f32;
    v5 = v2->f0x94_f32 - v3->f0x94_f32;
    v6 = v2->f0x90_f32 - v3->f0x90_f32;
    v7 = v6 * v6 + v5 * v5 + v4 * v4;
    if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v8 = 1.0f / f32_sqrt(v7);
            v9 = v8 * v5;
            v10 = v8 * v6;
            v4 = v8 * v4;
        } else {
            v9 = 0.0f;
            v10 = 0.0f;
            v4 = 0.0f;
        }
    } else {
        *(float_u *)local_b0 = v6;
        *(float_u *)&local_b0[4] = v5;
        v9 = v5;
        v10 = *(float_u *)local_b0;
    }
    local_a0 = (uint64_t)&g_1423b0d20;
    local_98 = *(uint64_u *)&g_1423b0d30;
    local_90 = *(uint64_u *)&g_1423b0d48;
    local_88 = 0;
    local_80 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_a0;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v11 = (struct s_14084db00_32 *)a2->f0x280_64;
    v12 = v11->f0x280_f32 * 0.5f;
    v13 = v_sitof32x4((uint128_t)this->f0x9c_32);
    v14 = v_sitof32x4((uint128_t)this->f0x98_32);
    local_c8 = v14;
    local_c4 = v14;
    local_c0 = as_u32(as_f32((uint32_t)v13) - v12);
    v15 = (struct s_14084db00_34 *)this->f0x78_64;
    v16 = as_f32((uint32_t)v13) - *(float_u *)(v15->f0x340_64 + 600) + v12 + v15->f0x98_f32;
    v17 = v15->f0x94_f32 + 0.0f;
    local_bc = as_u32(v15->f0x90_f32 + 0.0f);
    local_b8 = as_u32(v17);
    local_b4 = as_u32(v16);
    v18 = (struct s_14084db00_33 *)this->f0x80_64;
    v19 = as_f32((uint32_t)v13) - *(float_u *)(v18->f0x340_64 + 600) + v12 + v18->f0x98_f32;
    v20 = v18->f0x94_f32 + 0.0f;
    *(float_u *)local_b0 = v18->f0x90_f32 + 0.0f;
    *(float_u *)&local_b0[4] = v20;
    local_a8 = as_u32(v19);
    v21 = (struct s_14084db00_37 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, local_b0, &local_bc, &local_c8, 81, v11, 0);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        do {
            v23 = (struct s_14084db00_38 *)v21->f0x8_64;
            if (v23 == NULL || (v23->f0xfc_32 & 0x800000) == 0) goto continue_b22;
            v24 = (struct s_14084db00_34 *)this->f0x78_64;
            if ((void *)v23 == v24 || (uint64_t)v23 == this->f0x80_64) goto continue_b22;
            v25 = v23->f0x98_f32 - v24->f0x98_f32;
            v26 = v23->f0x94_f32 - v24->f0x94_f32;
            v27 = v23->f0x90_f32 - v24->f0x90_f32;
            v28 = v27 * v27 + v26 * v26 + v25 * v25;
            if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
                if (!(1e-8f > v28)) {
                    v29 = 1.0f / f32_sqrt(v28);
                    v26 = v29 * v26;
                    v27 = v29 * v27;
                    v30 = v29 * v25;
                } else {
                    v26 = 0.0f;
                    v27 = 0.0f;
                    v30 = 0.0f;
                }
            } else {
                v30 = v25;
            }
            if (!(v9 * v26 + v10 * v27 + v30 * v4 > 0.0001f)) goto continue_b22;
            if ((uint32_t)sub_140851ae0(a2, v23) == 0) {
                a2->f0x2cc_32 = 0xbf800000;
                this->f0xc0_64 = v21->f0x8_64;
            }
            v22 = 1;
            goto L_b27;
        continue_b22:
            v21 = (struct s_14084db00_37 *)v21->f0x0_64;
        } while (v21 != NULL);
        v22 = 0;
    }
L_b27:
    v31 = (struct s_14084db00_39 *)local_a0;
    if (v31 != NULL && local_88 == 0) {
        local_88 = 1;
        v31->f0x40_32 = v31->f0x40_32 - 1;
        v32 = local_90;
        v33 = (struct s_14084db00_40 *)local_a0;
        if (v32 != v33->f0x28_64) {
            sub_1403933c0(v33, v32);
            v33 = (struct s_14084db00_40 *)local_a0;
        }
        v33->f0x10_64 = local_98;
        *(uint64_u *)(local_a0 + 48) = local_80;
        local_98 = 0;
        v31 = (struct s_14084db00_39 *)local_a0;
    }
    if (v31 != NULL && local_88 == 0) {
        local_88 = 1;
        v31->f0x40_32 = v31->f0x40_32 - 1;
        v34 = local_90;
        v35 = (struct s_14084db00_42 *)local_a0;
        if (v34 != v35->f0x28_64) {
            sub_1403933c0(v35, v34);
            v35 = (struct s_14084db00_42 *)local_a0;
        }
        v35->f0x10_64 = local_98;
        *(uint64_u *)(local_a0 + 48) = local_80;
    }
    return v22;
}
