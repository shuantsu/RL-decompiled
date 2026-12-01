/* class_141ca12a8::vf18 @ 0x1407e6750
 * name: class_141ca12a8::vf18 (vtable); C name class_141ca12a8__vf18
 * 1087 bytes, 20 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e67b3 sub_1407e47c0
 *   0x1407e67ef (indirect)
 *   0x1407e6801 sub_1405b0210
 *   0x1407e681d sub_1407a8470
 *   0x1407e6830 sub_1405b0210
 *   0x1407e6841 sub_1405aa480
 *   0x1407e6857 sub_1407cf630
 *   0x1407e6949 sub_140794850
 *   0x1407e695c sub_140780b20
 *   0x1407e6a2a sub_1405aa480
 *   0x1407e6a8b sub_1403a9c70
 *   0x1407e6a9d (indirect)
 *   0x1407e6b63 sub_1403a9c70
 *   0x1407e6b75 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc820 g_1424fc820 read 8
 * class: class_141ca12a8 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x141ca12a8 vtable_141ca12a8 [code]
 * interface:
 *   signature: i32@rax class_141ca12a8__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e6750_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407e6750_2) == 12, "");

struct s_1407e6750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1407e6750_32 * */
    uint8_t _pad_0x288[48];
    uint64_t f0x2b8_64; /* struct s_140780b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6750_1) == 704, "");

struct class_141ca12a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x44_8, f0x82_16, f0xe8_64, f0x100_32, f0x140_32 */

struct s_1407e6750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6750_32) == 8, "");

struct s_1407e6750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6750_33) == 248, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e6750_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6750_34) == 12, "");

struct s_1407e6750_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6750_35) == 12, "");

struct s_140780b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e6750_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6750_36) == 12, "");

// 0x1407e6750 class_141ca12a8__vf18 (1087 bytes)
// likely: the result (heuristic)
int32_t class_141ca12a8__vf18(struct class_141ca12a8 *this, struct s_1407e6750_1 *a2, struct s_1407e6750_2 *a3)
{
    struct s_1407e6750_32 *v1, *v22;
    uint32_t v2, v3, v11, v30, v33, v37;
    struct s_1407d3350_0 *v4;
    void *v5, *v27, *v39;
    struct s_1407e6750_34 *v6;
    struct s_1407e6750_35 *v7;
    float v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25;
    int32_t v21;
    uint64_t v26, v28, v29, v31, v32, v35, v36, v38, v40;
    struct s_1407e6750_36 *v34;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint8_t local_114[8];
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1407e6750_32 *)a2->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_1407e47c0(this, (void *)v1 + 144, 1, a3);
    v2 = this->f0x10_32;
    v3 = v2 & 8;
    if (((uint8_t)v2 & 4) != 0) {
        if (v3 == 0) {
            sub_1405b0210(a2->f0x280_64, &local_158);
            goto L_1407e6835;
        }
        v4 = (struct s_1407d3350_0 *)this->vt->vf12(this) /* likely */;
    } else if (v3 != 0) {
        v4 = (struct s_1407d3350_0 *)this->vt->vf12(this) /* likely */;
    } else {
        v4 = (struct s_1407d3350_0 *)((uint64_t)this->f0x82_16 * 176 + *(uint64_u *)(this->f0x8_64 + 240));
    }
    sub_1405b0210(a2->f0x280_64, &local_158);
    if (v4 != NULL) {
        sub_1407a8470(v4, a3, local_150, 1);
    }
L_1407e6835:
    v5 = (void *)this + 264;
    v6 = (struct s_1407e6750_34 *)sub_1405aa480(v5, &local_138);
    v7 = (struct s_1407e6750_35 *)sub_1407cf630(this, &local_148, 1);
    v8 = v6->f0x0_f32 - v7->f0x0_f32;
    v9 = v6->f0x4_f32 - v7->f0x4_f32;
    v10 = v6->f0x8_f32 - v7->f0x8_f32;
    v11 = a3->f0x8_32;
    local_d8 = 0;
    local_a8 = 0;
    v12 = v8 + a3->f0x0_f32;
    *(uint128_u *)local_c8 = 0;
    local_98 = 0;
    v13 = v9 + a3->f0x4_f32;
    local_148 = as_u32(v12);
    v14 = v10 + a3->f0x8_f32;
    local_130 = v11;
    local_144 = as_u32(v13);
    local_140 = as_u32(v14);
    local_138 = a3->f0x0_64;
    *(uint64_u *)local_b8 = 0;
    local_b0 = 0x3f800000;
    local_ac = 0xffffffff;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0xffffffff;
    local_74 = 0;
    local_e8 = 0x3f800000;
    local_e4 = 0x3f800000;
    local_e0 = 0x3f800000;
    if ((uint32_t)sub_140794850(a2, &local_d8, &local_138, &local_148, &local_e8, 1, 0, 0, 1024) == 0) {
        v15 = *(float_u *)local_b8;
        v16 = *(float_u *)&local_c8[12];
        v17 = *(float_u *)&local_b8[4];
        v18 = as_f32((uint32_t)((uint128_t)as_u32(v15 * as_f32(local_154)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32(as_u32(v16 * as_f32(local_158)) & 0x7fffffff) + as_f32((uint32_t)((uint128_t)as_u32(v17 * as_f32(local_150)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v19 = v18 * v15 + *(float_u *)&local_c8[4];
        v20 = v18 * v17 + *(float_u *)&local_c8[8];
        a3->f0x0_f32 = v18 * v16 + *(float_u *)local_c8;
        a3->f0x4_f32 = v19;
        a3->f0x8_f32 = v20;
    } else {
        sub_140780b20(a2->f0x2b8_64, a3);
    }
    v21 = this->f0x140_32;
    v22 = (struct s_1407e6750_32 *)a2->f0x280_64;
    if (v21 < 1) {
        v23 = v8 + a3->f0x0_f32;
        v24 = v9 + a3->f0x4_f32;
        v25 = v10 + a3->f0x8_f32;
        v26 = a3->f0x0_64;
        local_128 = this->f0x44_8;
        local_118 = a3->f0x8_32;
        local_108 = this->f0xe8_64;
        local_100 = this->f0x100_32;
        local_f8 = a2->f0x2b8_64;
        v27 = (void *)v22->f0x0_64;
        local_124 = v21;
        v28 = *(uint64_u *)&g_1424fc820;
        local_f0 = 0;
        v29 = *(uint64_u *)(v27 + 536);
        *(float_u *)local_114 = v23;
        *(float_u *)&local_114[4] = v24;
        local_10c = as_u32(v25);
        local_120 = v26;
        ((fn_t)v29)(v22, sub_1403a9c70(v22, v28, 0), &local_128, 0) /* likely */;
        v30 = local_f0;
    } else {
        v31 = this->f0xe8_64;
        v32 = a2->f0x2b8_64;
        v33 = this->f0x100_32;
        v34 = (struct s_1407e6750_36 *)sub_1405aa480(v5, &local_138);
        v35 = a3->f0x0_64;
        v36 = *(uint64_u *)&g_1424fc820;
        local_128 = this->f0x44_8;
        local_124 = this->f0x140_32;
        v37 = a3->f0x8_32;
        local_120 = v35;
        v38 = v34->f0x0_64;
        local_10c = v34->f0x8_32;
        v39 = (void *)v22->f0x0_64;
        local_118 = v37;
        local_108 = v31;
        local_f0 = 0;
        v40 = *(uint64_u *)(v39 + 536);
        *(uint64_u *)local_114 = v38;
        local_100 = v33;
        local_f8 = v32;
        ((fn_t)v40)(v22, sub_1403a9c70(v22, v36, 0), &local_128, 0) /* likely */;
        v30 = local_f0;
    }
    return v30;
}
