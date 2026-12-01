/* sub_14051c820 @ 0x14051c820
 * 1198 bytes, 19 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051c84c (indirect)
 *   0x14051c8b2 sub_1407d0740
 *   0x14051c8cb (indirect)
 *   0x14051c8e9 (indirect)
 *   0x14051c9ce sub_14040e820
 *   0x14051ca07 sub_1407cf630
 *   0x14051ca55 sub_1407cf630
 *   0x14051caba sub_14040e820
 *   0x14051caf8 sub_1407cf630
 *   0x14051cb46 sub_1407cf630
 *   0x14051cbee class_141c997a8::vf9
 *   0x14051cbff sub_14040e880
 *   0x14051cc1c sub_1405aa480
 *   0x14051cc32 sub_1407cf630
 *   0x14051cc5c sub_140375970
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ca1128 slot 9, class_141ca12a8 slot 9, class_141ca1420 slot 9
 * vtable slots:
 *   slot 9 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 9 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 9 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: void sub_14051c820(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14051c820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[216];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_0) == 240, "");

struct s_14051c820_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_3) == 12, "");

struct s_14051c820_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_32) == 12, "");

struct s_14051c820_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_33) == 12, "");

struct s_14051c820_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_34) == 28, "");

struct s_14051c820_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_35) == 12, "");

struct s_14051c820_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_36) == 12, "");

struct s_14051c820_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_37) == 28, "");

struct s_14051c820_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_38) == 12, "");

struct s_14051c820_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_39) == 12, "");

struct s_14051c820_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_40) == 32, "");

struct s_14051c820_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_41) == 12, "");

struct s_14051c820_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_42) == 12, "");

struct s_14051c820_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c820_43) == 12, "");

// 0x14051c820 sub_14051c820 (1198 bytes)
// likely: that there is no result (heuristic)
void sub_14051c820(struct s_14051c820_0 *a1, void *a2, uint32_t a3, struct s_14051c820_3 *a4)
{
    uint32_t v1, v22, v35, v38;
    struct s_14051c820_32 *v2;
    struct s_14051c820_33 *v3;
    float v4, v5, v6, v7, v8, v10, v11, v12, v15, v16, v17, v18, v19, v20, v23, v24, v25, v28, v29, v30,
        v31, v32, v33, v36, v37, v42, v43, v44, v46, v47;
    void *v9;
    struct s_14051c820_34 *v13;
    struct s_14051c820_35 *v14;
    struct s_14051c820_36 *v21;
    struct s_14051c820_37 *v26;
    struct s_14051c820_38 *v27;
    struct s_14051c820_39 *v34;
    struct s_14051c820_40 *v39;
    struct s_14051c820_41 *v40;
    struct s_14051c820_42 *v41;
    struct s_14051c820_43 *v45;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[24];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (a1->f0x8_64 == 0) {
        return;
    }
    if ((uint32_t)VCALL(a1, 26)(a1, 0) /* likely */ == 0) {
        return;
    }
    if (a1->f0xe8_64 != 0) {
        v1 = a3;
    } else {
        sub_1407d0740(a1, &local_118, 1);
        v2 = (struct s_14051c820_32 *)VCALL(a1, 11)(a1, local_108, 0, 1) /* likely */;
        v3 = (struct s_14051c820_33 *)VCALL(a1, 11)(a1, local_fc, 1, 1) /* likely */;
        v4 = v2->f0x0_f32 - v3->f0x0_f32;
        v5 = v2->f0x4_f32 - v3->f0x4_f32;
        v6 = v2->f0x8_f32 - v3->f0x8_f32;
        v7 = v5 * v5 + v4 * v4 + v6 * v6;
        if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
            if (!(1e-8f > v7)) {
                v8 = 1.0f / f32_sqrt(v7);
                v6 = v8 * v6;
                v4 = v8 * v4;
                v5 = v8 * v5;
            } else {
                v6 = 0.0f;
                v4 = 0.0f;
                v5 = 0.0f;
            }
        }
        v9 = a2 + 296;
        v10 = v6 * 10.0f + 10.0f;
        v11 = v4 * 10.0f;
        v12 = v5 * 10.0f;
        v13 = (struct s_14051c820_34 *)sub_14040e820(28, v9);
        if (v13 != NULL) {
            *(uint16_u *)&shadow_0[1] = 0xff00;
            *(uint8_t *)shadow_0 = 0;
            *(uint8_t *)&shadow_0[3] = 255;
            v14 = (struct s_14051c820_35 *)sub_1407cf630(a1, local_fc, 1);
            v15 = a4->f0x0_f32;
            v16 = a4->f0x4_f32;
            v17 = a4->f0x8_f32;
            v18 = v15 + v14->f0x0_f32 - v11;
            v19 = v16 + v14->f0x4_f32 - v12;
            v20 = v17 + v14->f0x8_f32 - v10;
            v21 = (struct s_14051c820_36 *)sub_1407cf630(a1, local_108, 1);
            v22 = *(uint32_u *)shadow_0;
            v23 = v16 + v21->f0x4_f32 + v12;
            v24 = v17 + v21->f0x8_f32 + v10;
            v13->f0x0_f32 = v15 + v21->f0x0_f32 + v11;
            v13->f0x4_f32 = v23;
            v13->f0x8_f32 = v24;
            v13->f0xc_f32 = v18;
            v13->f0x10_f32 = v19;
            v13->f0x14_f32 = v20;
            v13->f0x18_32 = v22;
        }
        v25 = v10 - 20.0f;
        v26 = (struct s_14051c820_37 *)sub_14040e820(28, v9);
        if (v26 != NULL) {
            *(uint16_u *)&shadow_0[1] = 0xff00;
            *(uint8_t *)shadow_0 = 0;
            *(uint8_t *)&shadow_0[3] = 255;
            v27 = (struct s_14051c820_38 *)sub_1407cf630(a1, local_f0, 1);
            v28 = a4->f0x0_f32;
            v29 = a4->f0x4_f32;
            v30 = a4->f0x8_f32;
            v31 = v28 + v27->f0x0_f32 - v11;
            v32 = v29 + v27->f0x4_f32 - v12;
            v33 = v30 + v27->f0x8_f32 - v25;
            v34 = (struct s_14051c820_39 *)sub_1407cf630(a1, local_e4, 1);
            v35 = *(uint32_u *)shadow_0;
            v36 = v29 + v34->f0x4_f32 + v12;
            v37 = v30 + v34->f0x8_f32 + v25;
            v26->f0x0_f32 = v28 + v34->f0x0_f32 + v11;
            v26->f0x4_f32 = v36;
            v26->f0x8_f32 = v37;
            v26->f0xc_f32 = v31;
            v26->f0x10_f32 = v32;
            v26->f0x14_f32 = v33;
            v26->f0x18_32 = v35;
        }
        v1 = 0xff808080;
    }
    v38 = a4->f0x8_32;
    local_118 = a4->f0x0_64;
    local_110 = v38;
    class_141c997a8__vf9((struct class_141c997a8 *)a1, a2, v1, &local_118);
    v39 = (struct s_14051c820_40 *)sub_14040e880(32, a2 + 280);
    if (v39 != NULL) {
        v40 = (struct s_14051c820_41 *)sub_1405aa480((void *)a1 + 264, local_d8);
        v41 = (struct s_14051c820_42 *)sub_1407cf630(a1, local_cc, 1);
        v42 = v41->f0x4_f32 + a4->f0x4_f32;
        v43 = v41->f0x8_f32 + a4->f0x8_f32;
        v44 = a4->f0x0_f32 + v41->f0x0_f32;
        v45 = (struct s_14051c820_43 *)sub_140375970(local_c0);
        v46 = v42 + v45->f0x4_f32;
        v47 = v43 + v45->f0x8_f32;
        v39->f0x0_f32 = v44 + v45->f0x0_f32;
        v39->f0x4_f32 = v46;
        v39->f0x8_f32 = v47;
        v39->f0xc_64 = v40->f0x0_64;
        v39->f0x14_32 = v40->f0x8_32;
        v39->f0x18_32 = v1;
        v39->f0x1c_32 = 0x41700000;
    }
    return;
}
