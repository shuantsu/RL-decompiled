/* class_141c997a8::vf9 @ 0x14051c170
 * name: class_141c997a8::vf9 (vtable); C name class_141c997a8__vf9
 * 997 bytes, 19 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051c1a3 (indirect)
 *   0x14051c1fa sub_1407d4a90
 *   0x14051c212 sub_1407d4a90
 *   0x14051c226 sub_14040e820
 *   0x14051c2a9 sub_14040e8e0
 *   0x14051c2f8 sub_1407cf630
 *   0x14051c340 sub_1407d48c0
 *   0x14051c361 sub_1407d48c0
 *   0x14051c3a1 sub_1407d3150
 *   0x14051c3b7 sub_14040e820
 *   0x14051c3cb sub_1407d3150
 *   0x14051c3de sub_1407d3350
 *   0x14051c418 sub_1407cf630
 *   0x14051c456 sub_1407d3190
 *   0x14051c470 sub_14040e820
 *   0x14051c484 sub_1407d3190
 *   0x14051c497 sub_1407d3350
 *   0x14051c4d1 sub_1407cf630
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c997a8 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: void class_141c997a8__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_16, f0x16_16, f0x28_32 */

struct s_14051c170_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_3) == 12, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14051c170_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_32) == 28, "");

struct s_14051c170_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_33) == 20, "");

struct s_14051c170_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_34) == 12, "");

struct s_14051c170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_35) == 1041, "");

struct s_14051c170_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_36) == 28, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14051c170_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_37) == 12, "");

struct s_14051c170_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_38) == 12, "");

struct s_14051c170_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_39) == 28, "");

struct s_14051c170_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_40) == 12, "");

struct s_14051c170_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c170_41) == 12, "");

// 0x14051c170 class_141c997a8__vf9 (997 bytes)
// likely: that there is no result (heuristic)
void class_141c997a8__vf9(struct class_141c997a8 *this, void *a2, uint32_t a3, struct s_14051c170_3 *a4)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v13, v14, v18, v19, v20, v21, v22, v24, v25, v28, v29, v30,
        v31, v32, v34, v35;
    void *v2;
    struct s_14051c170_32 *v3;
    struct s_14051c170_33 *v11;
    struct s_14051c170_34 *v12;
    uint32_t v15;
    struct s_14051c170_36 *v16;
    struct s_14051c170_37 *v17;
    struct s_14051c170_38 *v23;
    struct s_14051c170_39 *v26;
    struct s_14051c170_40 *v27;
    struct s_14051c170_41 *v33;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[16];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_2 = a3;
    if (this->f0x8_64 == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf26(this, 0) /* likely */ == 0) {
        return;
    }
    v1 = this->f0x28_f32 / 3.0f + a4->f0x8_f32;
    sub_1407d4a90(this->f0x8_64, &local_e8, this->f0x14_16, 1);
    sub_1407d4a90(this->f0x8_64, &local_f8, this->f0x16_16, 1);
    v2 = a2 + 296;
    v3 = (struct s_14051c170_32 *)sub_14040e820(28, v2);
    if (v3 != NULL) {
        v4 = a4->f0x0_f32;
        v5 = a4->f0x4_f32;
        v6 = v5 + as_f32(local_e4);
        v7 = v4 + as_f32(local_f8);
        v8 = v5 + as_f32(local_f4);
        v9 = v1 + as_f32(local_e0);
        v10 = v1 + as_f32(local_f0);
        v3->f0x0_f32 = v4 + as_f32(local_e8);
        v3->f0x4_f32 = v6;
        v3->f0x8_f32 = v9;
        v3->f0xc_f32 = v7;
        v3->f0x10_f32 = v8;
        v3->f0x14_f32 = v10;
        v3->f0x18_32 = a3;
    }
    v11 = (struct s_14051c170_33 *)sub_14040e8e0(20, a2 + 264);
    if (v11 != NULL) {
        *(uint8_t *)&shadow_0[2] = *(uint8_t *)&shadow_2[2];
        *(uint8_t *)&shadow_0[1] = *(uint8_t *)&shadow_2[1];
        *(uint8_t *)shadow_0 = a3 + 50;
        *(uint8_t *)&shadow_0[3] = 255;
        v12 = (struct s_14051c170_34 *)sub_1407cf630(this, local_d8, 1);
        v13 = v1 + v12->f0x8_f32;
        v14 = v12->f0x4_f32 + a4->f0x4_f32;
        v15 = *(uint32_u *)shadow_0;
        v11->f0x0_f32 = v12->f0x0_f32 + a4->f0x0_f32;
        v11->f0x4_f32 = v14;
        v11->f0x8_f32 = v13;
        v11->f0xc_32 = v15;
        v11->f0x10_32 = 0x40000000;
    }
    if (sub_1407d48c0(this->f0x8_64) == 0) {
        return;
    }
    if ((*(uint8_t *)(sub_1407d48c0(this->f0x8_64) + 1040) & 0x40) == 0) {
        return;
    }
    if (sub_1407d3150(this) != 0) {
        v16 = (struct s_14051c170_36 *)sub_14040e820(28, v2);
        if (v16 != NULL) {
            v17 = (struct s_14051c170_37 *)sub_1407d3350(sub_1407d3150(this), local_cc, 1);
            v18 = a4->f0x0_f32;
            v19 = a4->f0x4_f32;
            v20 = v18 + v17->f0x0_f32;
            v21 = v19 + v17->f0x4_f32;
            v22 = v1 + v17->f0x8_f32;
            v23 = (struct s_14051c170_38 *)sub_1407cf630(this, local_c0, 1);
            v24 = v19 + v23->f0x4_f32;
            v25 = v1 + v23->f0x8_f32;
            v16->f0x0_f32 = v18 + v23->f0x0_f32;
            v16->f0x4_f32 = v24;
            v16->f0x8_f32 = v25;
            v16->f0xc_f32 = v20;
            v16->f0x10_f32 = v21;
            v16->f0x14_f32 = v22;
            v16->f0x18_32 = a3;
        }
    }
    if (sub_1407d3190(this) != 0) {
        v26 = (struct s_14051c170_39 *)sub_14040e820(28, v2);
        if (v26 != NULL) {
            v27 = (struct s_14051c170_40 *)sub_1407d3350(sub_1407d3190(this), local_b4, 1);
            v28 = a4->f0x0_f32;
            v29 = a4->f0x4_f32;
            v30 = v28 + v27->f0x0_f32;
            v31 = v29 + v27->f0x4_f32;
            v32 = v1 + v27->f0x8_f32;
            v33 = (struct s_14051c170_41 *)sub_1407cf630(this, local_a8, 1);
            v34 = v29 + v33->f0x4_f32;
            v35 = v1 + v33->f0x8_f32;
            v26->f0x0_f32 = v28 + v33->f0x0_f32;
            v26->f0x4_f32 = v34;
            v26->f0x8_f32 = v35;
            v26->f0xc_f32 = v30;
            v26->f0x10_f32 = v31;
            v26->f0x14_f32 = v32;
            v26->f0x18_32 = a3;
        }
    }
    return;
}
