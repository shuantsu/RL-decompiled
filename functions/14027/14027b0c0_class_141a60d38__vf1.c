/* class_141a60d38::vf1 @ 0x14027b0c0
 * name: class_141a60d38::vf1 (vtable); C name class_141a60d38__vf1
 * 770 bytes, 8 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027b21f (indirect)
 *   0x14027b22b (indirect)
 *   0x14027b237 (indirect)
 *   0x14027b28c (indirect)
 *   0x14027b298 (indirect)
 *   0x14027b2a4 (indirect)
 *   0x14027b346 sub_140273ed0
 *   0x14027b390 sub_1402adb30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60d28 g_141a60d28 stored
 * class: class_141a60d38 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a60d38 vtable_141a60d38 [code]
 * interface:
 *   signature: void class_141a60d38__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60d38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_8 */

struct s_14027b0c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b0c0_1) == 32, "");

struct s_14027b0c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b0c0_2) == 32, "");

struct s_14027b0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14027b0c0_33 * */
    uint64_t f0x10_64; /* struct s_14027b0c0_34 * */
    uint64_t f0x18_64; /* struct s_14027b0c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b0c0_32) == 32, "");

struct s_14027b0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b0c0_33) == 1124, "");

struct s_14027b0c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b0c0_34) == 24, "");

struct s_1402adb30_1; /* likely: accessed elsewhere (types.h) */

struct s_14027b0c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b0c0_35) == 24, "");

// 0x14027b0c0 class_141a60d38__vf1 (770 bytes)
// likely: that there is no result (heuristic)
void class_141a60d38__vf1(struct class_141a60d38 *this, struct s_14027b0c0_1 *a2, struct s_14027b0c0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14027b0c0_32 *v1;
    uint64_t v2, v32;
    void *v3, *v4, *v5, *v9;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v25, v26, v27;
    float v19, v21, v22, v23, v24, v28, v29, v30;
    struct s_14027b0c0_33 *v31;
    struct s_1402adb30_1 *v33, *v35;
    struct s_14027b0c0_35 *v34;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[4];
    uint8_t local_154[4];
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_14027b0c0_32 *)a5;
    v2 = this->f0x10_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (void *)a3->f0x8_64;
    v1->f0x8_64 = v2;
    local_58 = 0x5d5e0b6b;
    v5 = (void *)a2->f0x18_64;
    v6 = *(uint128_u *)v5;
    local_d8 = v6;
    v7 = *(uint128_u *)(v5 + 16);
    local_c8 = v7;
    v8 = *(uint128_u *)(v5 + 32);
    local_b8 = v8;
    local_a8 = *(uint128_u *)(v5 + 48);
    v9 = (void *)a3->f0x18_64;
    v10 = *(uint128_u *)v9;
    local_98 = v10;
    v11 = *(uint128_u *)(v9 + 16);
    local_88 = v11;
    v12 = *(uint128_u *)(v9 + 32);
    local_78 = v12;
    local_68 = *(uint128_u *)(v9 + 48);
    local_f0 = (uint64_t)&g_141a60d28;
    local_e8 = (uint64_t)v3;
    local_e0 = (uint64_t)v4;
    local_120 = v6;
    local_150 = v10;
    local_11c = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    local_14c = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
    v13 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    local_118 = v13;
    v14 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    local_148 = v14;
    local_110 = v7;
    local_140 = v11;
    local_10c = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    local_13c = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    local_108 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
    local_138 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    local_100 = v8;
    local_130 = v12;
    local_fc = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v15 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    local_12c = v15;
    local_f8 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    local_128 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v16 = *(uint128_u *)(v4 + 48);
    v17 = VCALL(v4, 12)(v4, v15, v14, v13) /* likely */;
    v18 = VCALL(v4, 12)(v4) /* likely */;
    v19 = as_f32((uint32_t)v16) + as_f32((uint32_t)VCALL(v4, 12)(v4) /* likely */);
    v20 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v21 = as_f32((uint32_t)v20) + as_f32((uint32_t)v18);
    v22 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6)) + as_f32((uint32_t)v17);
    v23 = v19 + v19;
    local_178 = as_u32(v23);
    v24 = v21 + v21;
    local_174 = as_u32(v24);
    local_170 = as_u32(v22 + v22);
    local_16c = 0;
    v25 = *(uint128_u *)(v3 + 48);
    v26 = VCALL(v3, 12)(v3, insert128(v16, as_u32(v23), 0, 32), insert128(v20, as_u32(v24), 0, 32)) /* likely */;
    v27 = VCALL(v3, 12)(v3) /* likely */;
    v28 = as_f32((uint32_t)v25) + as_f32((uint32_t)VCALL(v3, 12)(v3) /* likely */);
    v29 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 5, 5)) + as_f32((uint32_t)v27);
    v30 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 2, 2, 6, 6)) + as_f32((uint32_t)v26);
    local_168 = as_u32(v28 + v28);
    local_164 = as_u32(v29 + v29);
    local_160 = as_u32(v30 + v30);
    local_15c = 0;
    sub_140273ed0(&local_a8, &local_120, &local_168, &local_68, &local_150, &local_178, local_48, local_154, local_158, 4, 0, 0, v1);
    if (this->f0x18_8 == 0) {
        return;
    }
    v31 = (struct s_14027b0c0_33 *)v1->f0x8_64;
    if (v31->f0x460_32 == 0) {
        return;
    }
    v32 = *(uint64_u *)(v1->f0x10_64 + 16);
    v33 = (struct s_1402adb30_1 *)(v32 + 16);
    v34 = (struct s_14027b0c0_35 *)v1->f0x18_64;
    if (v31->f0x450_64 == v32) {
        v35 = (struct s_1402adb30_1 *)(v34->f0x10_64 + 16);
    } else {
        v35 = v33;
        v33 = (struct s_1402adb30_1 *)(v34->f0x10_64 + 16);
    }
    sub_1402adb30(v31, v33, v35);
    return;
}
