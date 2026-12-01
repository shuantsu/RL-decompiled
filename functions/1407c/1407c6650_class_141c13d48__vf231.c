/* class_141c13d48::vf231 @ 0x1407c6650
 * name: class_141c13d48::vf231 (vtable); C name class_141c13d48__vf231
 * 1096 bytes, 29 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c6715 sub_14080a340
 *   0x1407c6827 sub_14073d160
 *   0x1407c68c4 sub_140737860
 *   0x1407c6964 sub_1403933c0
 *   0x1407c69c7 sub_14080a340
 *   0x1407c6a3a sub_1403933c0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c13d48 (slot 231, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 231 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 231 of 0x141c19050 vtable_141c19050 [code]
 *   slot 231 of 0x141c19850 vtable_141c19850 [code]
 *   slot 231 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf231(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c6650_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[68];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_3) == 104, "");

struct s_1407c6650_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407c6650_1) == 12, "");

struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x460_32 */

struct s_1407c6650_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_2) == 12, "");

struct s_1407c6650_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_32) == 12, "");

struct s_1407c6650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1412];
    union { uint32_t f0x584_32; float f0x584_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_33) == 1416, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c6650_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407c6650_34 * */
            uint8_t _pad_0x8[32];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[52];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint32_t f0x64_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_34) == 104, "");

struct s_1407c6650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_35) == 68, "");

struct s_1407c6650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_36) == 48, "");

struct s_1407c6650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_37) == 56, "");

struct s_1407c6650_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1412];
    uint32_t f0x584_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_38) == 1416, "");

struct s_1407c6650_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_39) == 48, "");

struct s_1407c6650_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6650_40) == 56, "");

// 0x1407c6650 class_141c13d48__vf231 (1096 bytes)
// likely: the result (heuristic)
struct s_1407c6650_1 *class_141c13d48__vf231(struct class_141c13d48 *this, struct s_1407c6650_1 *a2, struct s_1407c6650_2 *a3, struct s_1407c6650_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct s_1407c6650_32 *v2;
    float v3, v4, v5, v7, v8, v9, v10, v11, v18, v19, v20, v21, v22, v23;
    bool v6;
    uint64_t v12, v16, v25;
    struct s_1407c6650_34 *v13;
    uint32_t v14;
    struct s_1407c6650_35 *v15;
    struct s_1407c6650_36 *v17;
    struct s_1407c6650_39 *v24;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;

    v1 = (void *)a7;
    local_100 = *(uint64_u *)v1;
    local_f8 = 0x40a00000;
    v2 = (struct s_1407c6650_32 *)a6;
    v3 = v2->f0x0_f32 * 5.0f + a3->f0x0_f32;
    local_148 = as_u32(v3);
    v4 = v2->f0x4_f32 * 5.0f + a3->f0x4_f32;
    local_144 = as_u32(v4);
    v5 = v2->f0x8_f32 * 5.0f + a3->f0x8_f32;
    local_140 = as_u32(v5);
    v6 = this == NULL;
    if (v6) {
        v7 = *(float_u *)(sub_14080a340() + 1412);
        v3 = as_f32(local_148);
        v4 = as_f32(local_144);
        v5 = as_f32(local_140);
    } else {
        v7 = this->f0x460_f32;
        if (!(v7 > 0.0f)) {
            v7 = *(float_u *)(sub_14080a340() + 1412);
            v3 = as_f32(local_148);
            v4 = as_f32(local_144);
            v5 = as_f32(local_140);
        }
    }
    v8 = v2->f0x8_f32;
    v9 = v2->f0x4_f32;
    v10 = v2->f0x0_f32;
    *(float_u *)local_110 = v10 * v7 + v3;
    *(float_u *)&local_110[4] = v9 * v7 + v4;
    local_108 = as_u32(v8 * v7 + v5);
    local_d8 = 0;
    *(uint128_u *)local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0x3f800000;
    local_ac = 0xffffffff;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0xffffffff;
    local_74 = 0;
    v11 = *(float_u *)v1;
    local_f0 = as_u32(v11 * v10 + v3);
    local_ec = as_u32(v11 * v9 + v4);
    local_e8 = as_u32(v11 * v8 + v5);
    v12 = a5;
    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_d8, v12, &local_148, &local_f0, 8414, &local_100, 0) == 0) {
        local_148 = *(uint32_u *)local_c8;
        local_144 = *(uint32_u *)&local_c8[4];
        local_140 = *(uint32_u *)&local_c8[8];
    }
    local_138 = (uint64_t)&g_1423b0d20;
    local_130 = *(uint64_u *)&g_1423b0d30;
    local_128 = *(uint64_u *)&g_1423b0d48;
    local_120 = 0;
    local_118 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_138;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v13 = (struct s_1407c6650_34 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, local_110, &local_148, &local_100, 8414, v12, 0);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        do {
            if (v13->f0x28_f32 > 0.01f && v13->f0x64_32 == 0) {
                *(uint128_u *)a4 = *(uint128_u *)v13;
                *(uint128_u *)&a4->f0x10_32 = *(uint128_u *)((void *)v13 + 16);
                *(uint128_u *)((void *)a4 + 32) = *(uint128_u *)((void *)v13 + 32);
                *(uint128_u *)((void *)a4 + 48) = *(uint128_u *)((void *)v13 + 48);
                *(uint128_u *)((void *)a4 + 64) = *(uint128_u *)((void *)v13 + 64);
                *(uint128_u *)((void *)a4 + 80) = *(uint128_u *)((void *)v13 + 80);
                a4->f0x60_64 = v13->f0x60_64;
                v14 = 1;
                goto L_b12;
            }
            v13 = (struct s_1407c6650_34 *)v13->f0x0_64;
        } while (v13 != NULL);
        v14 = 0;
    }
L_b12:
    v15 = (struct s_1407c6650_35 *)local_138;
    if (v15 != NULL && local_120 == 0) {
        local_120 = 1;
        v15->f0x40_32 = v15->f0x40_32 - 1;
        v16 = local_128;
        v17 = (struct s_1407c6650_36 *)local_138;
        if (v16 != v17->f0x28_64) {
            sub_1403933c0(v17, v16);
            v17 = (struct s_1407c6650_36 *)local_138;
        }
        v17->f0x10_64 = local_130;
        *(uint64_u *)(local_138 + 48) = local_118;
        local_130 = 0;
        v15 = (struct s_1407c6650_35 *)local_138;
    }
    if (v14 != 0) {
        v18 = as_f32(local_f8) * 0.5f;
        if (v6) {
            v19 = *(float_u *)(sub_14080a340() + 1412);
            v15 = (struct s_1407c6650_35 *)local_138;
        } else {
            v20 = this->f0x460_f32;
            if (v20 > 0.0f) {
                v19 = v20;
            } else {
                v19 = *(float_u *)(sub_14080a340() + 1412);
                v15 = (struct s_1407c6650_35 *)local_138;
            }
        }
        v21 = f32_min_x86(v19 + 5.0f, v18);
        v22 = v21 * v2->f0x8_f32 + a4->f0x18_f32;
        v23 = v21 * v2->f0x4_f32 + a4->f0x14_f32;
        a2->f0x0_f32 = v21 * v2->f0x0_f32 + a4->f0x10_f32;
        a2->f0x4_f32 = v23;
        a2->f0x8_f32 = v22;
    } else {
        a2->f0x0_64 = *(uint64_u *)local_110;
        a2->f0x8_32 = local_108;
    }
    if (v15 != NULL && local_120 == 0) {
        local_120 = 1;
        v15->f0x40_32 = v15->f0x40_32 - 1;
        v24 = (struct s_1407c6650_39 *)local_138;
        v25 = local_128;
        if (v25 != v24->f0x28_64) {
            sub_1403933c0(v24, v25);
            v24 = (struct s_1407c6650_39 *)local_138;
        }
        v24->f0x10_64 = local_130;
        *(uint64_u *)(local_138 + 48) = local_118;
    }
    return a2;
}
