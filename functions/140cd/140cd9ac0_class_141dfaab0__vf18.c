/* class_141dfaab0::vf18 @ 0x140cd9ac0
 * name: class_141dfaab0::vf18 (vtable); C name class_141dfaab0__vf18
 * 1037 bytes, 48 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd9bff sub_141360370
 *   0x140cd9c1a sub_140cd7c10
 *   0x140cd9c22 sub_140c6cb00
 *   0x140cd9c32 sub_140c69e90
 *   0x140cd9e0a sub_140cc12a0
 *   0x140cd9e3c (indirect)
 *   0x140cd9e57 (indirect)
 *   0x140cd9e71 (indirect)
 *   0x140cd9e8b (indirect)
 *   0x140cd9ea5 (indirect)
 *   0x140cd9eb3 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i64@rax class_141dfaab0__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf11 at 0x14136e747, through class_142008a50::vf18 (vf18__purecall)
 */
struct s_140cd9ac0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_1) == 16, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x28_64, f0x538_64, f0x44f9_8, f0x44fd_8, f0x45d0_64 */

struct s_140cd9ac0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_32) == 4, "");

struct s_140cd9ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cd9ac0_35 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_33) == 56, "");

struct s_140cd9ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_34) == 56, "");

struct s_140cd9ac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[34];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_35) == 58, "");

struct s_140cd9ac0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_36) == 48, "");

struct s_140cd9ac0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cd9ac0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_37) == 48, "");

struct s_140cd9ac0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_38) == 58, "");

struct s_140cd9ac0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_39) == 56, "");

struct s_140cd9ac0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_40) == 48, "");

struct s_140cd9ac0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cd9ac0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_41) == 48, "");

struct s_140cd9ac0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ac0_42) == 18, "");

// 0x140cd9ac0 class_141dfaab0__vf18 (1037 bytes)
// likely: the result (heuristic)
uint64_t class_141dfaab0__vf18(struct class_141dfaab0 *this, struct s_140cd9ac0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v15, v29;
    void *v4, *v6, *v8, *v11, *v13, *v18, *v20, *v21, *v24, *v33, *v34, *v37, *v39, *v41;
    struct s_140cd9ac0_33 *v5;
    int8_t v7, v9, v22, v25;
    struct s_140cd9ac0_35 *v10, *v26;
    struct s_140cd9ac0_38 *v12;
    uint64_t v14, v16, v17, v19, v28, v30, v31, v32, v35, v36, v38, v40;
    uint128_t v23;
    struct s_140cd9ac0_42 *v27;
    uint8_t local_e8[64];
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint64_t local_34;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((this->f0x10_8 & 1) == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    }
    v1 = *(uint32_u *)a3;
    *(uint32_u *)a3 = v1;
    if ((uint8_t)(v1 >> 16) != 0) {
        *(float_u *)local_a8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)(v1 >> 16))) / 255.0f;
    } else {
        *(uint32_u *)local_a8 = 0;
    }
    if ((uint8_t)(v1 >> 8) != 0) {
        *(float_u *)&local_a8[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)(v1 >> 8))) / 255.0f;
    } else {
        *(uint32_u *)&local_a8[4] = 0;
    }
    if ((uint8_t)v1 != 0) {
        *(float_u *)&local_a8[8] = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)v1)) / 255.0f;
    } else {
        *(uint32_u *)&local_a8[8] = 0;
    }
    if ((uint8_t)(v1 >> 24) != 0) {
        *(float_u *)&local_a8[12] = as_f32((uint32_t)v_sitof32x4((uint128_t)(v1 >> 24))) / 255.0f;
    } else {
        *(uint32_u *)&local_a8[12] = 0;
    }
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    local_38 = v_sitof32x4((uint128_t)(a2->f0x8_32 - v3));
    local_34 = 0;
    local_2c = v_sitof32x4((uint128_t)v3);
    local_28 = 0;
    local_24 = v_sitof32x4((uint128_t)(a2->f0xc_32 - v2));
    local_20 = 0;
    local_1c = v_sitof32x4((uint128_t)v2);
    sub_141360370(&local_58, &local_38, this->f0x28_64 + 480);
    v4 = (void *)this + 0x33f8;
    sub_140cd7c10(v4, 8192, this->f0x45d0_64);
    sub_140c6cb00(v4);
    sub_140c69e90(local_98, (void *)this + 0x4530);
    v5 = (struct s_140cd9ac0_33 *)local_90;
    v6 = (void *)v5->f0x30_64;
    v7 = *(uint8_t *)(v6 + 16);
    if (v7 < 0) {
        v8 = *(ptr_u *)(local_78 + 48);
        v9 = *(uint8_t *)(v8 + 16);
        if (v9 < 0) {
            v10 = (struct s_140cd9ac0_35 *)v5->f0x28_64;
            if (v10->f0x38_16 != 0) {
                v11 = v4 + ((int64_t)(int16_t)v10->f0x34_16 << 2);
                *(uint128_u *)v11 = local_58;
                *(uint128_u *)(v11 + 16) = local_48;
                v5 = (struct s_140cd9ac0_33 *)local_90;
            }
            v12 = *(ptr_u *)(local_78 + 40);
            if (v12->f0x38_16 != 0) {
                v13 = v4 + ((int64_t)(int16_t)v12->f0x34_16 << 2);
                *(uint128_u *)v13 = local_58;
                *(uint128_u *)(v13 + 16) = local_48;
                v5 = (struct s_140cd9ac0_33 *)local_90;
            }
            this->f0x44fd_8 = 1;
            goto L_b27;
        }
        v14 = (uint32_t)*(int8_t *)(v8 + 15);
        v15 = v9;
    } else {
        v14 = (uint32_t)*(int8_t *)(v6 + 15);
        v15 = v7;
    }
    v16 = v14 * 10;
    v17 = v5->f0x28_64 + v16;
    if (*(uint16_u *)(v17 + 6) != 0) {
        v18 = v4 + ((*(uint8_t *)(v17 + 4) * v15 + (uint64_t)*(int16_u *)(v17 + 2)) << 2);
        *(uint128_u *)v18 = local_58;
        *(uint128_u *)(v18 + 16) = local_48;
        v5 = (struct s_140cd9ac0_33 *)local_90;
    }
    v19 = *(uint64_u *)(local_78 + 40) + v16;
    if (*(uint16_u *)(v19 + 6) != 0) {
        v20 = v4 + ((*(uint8_t *)(v19 + 4) * v15 + (uint64_t)*(int16_u *)(v19 + 2)) << 2);
        *(uint128_u *)v20 = local_58;
        *(uint128_u *)(v20 + 16) = local_48;
        v5 = (struct s_140cd9ac0_33 *)local_90;
    }
    *(uint8_t *)(v4 + (uint32_t)v14 + 4352) = 1;
L_b27:
    v21 = (void *)v5->f0x30_64;
    v22 = *(uint8_t *)(v21 + 4);
    v23 = *(uint128_u *)local_a8;
    if (v22 < 0) {
        v24 = *(ptr_u *)(local_78 + 48);
        v25 = *(uint8_t *)(v24 + 4);
        if (v25 < 0) {
            v26 = (struct s_140cd9ac0_35 *)v5->f0x28_64;
            if (v26->f0x10_16 != 0) {
                *(uint128_u *)(v4 + ((int64_t)(int16_t)v26->f0xc_16 << 2)) = v23;
            }
            v27 = *(ptr_u *)(local_78 + 40);
            if (v27->f0x10_16 != 0) {
                *(uint128_u *)(v4 + ((int64_t)(int16_t)v27->f0xc_16 << 2)) = v23;
            }
            this->f0x44f9_8 = 1;
            goto L_140cd9e02;
        }
        v28 = (uint32_t)*(int8_t *)(v24 + 3);
        v29 = v25;
    } else {
        v28 = (uint32_t)*(int8_t *)(v21 + 3);
        v29 = v22;
    }
    v30 = v28 * 10;
    v31 = v5->f0x28_64 + v30;
    if (*(uint16_u *)(v31 + 6) != 0) {
        *(uint128_u *)(v4 + ((*(uint8_t *)(v31 + 4) * v29 + (uint64_t)*(int16_u *)(v31 + 2)) << 2)) = v23;
    }
    v32 = *(uint64_u *)(local_78 + 40) + v30;
    if (*(uint16_u *)(v32 + 6) != 0) {
        *(uint128_u *)(v4 + ((*(uint8_t *)(v32 + 4) * v29 + (uint64_t)*(int16_u *)(v32 + 2)) << 2)) = v23;
    }
    *(uint8_t *)(v4 + (uint32_t)v28 + 4352) = 1;
L_140cd9e02:
    sub_140cc12a0(v4, 1);
    v33 = *(ptr_u *)&g_1424f43b0;
    VCALL(v33, 90)(v33, 0, this->f0x538_64, *(uint32_u *)this->f0x45d0_64, 0, 0, 0, 0) /* likely */;
    v34 = *(ptr_u *)&g_1424f43b0;
    v35 = VCALL(v34, 164)(v34, 0, 0, 2) /* likely */;
    v36 = local_60;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1424f43b0;
        v35 = VCALL(v37, 230)(v37, v36) /* likely */;
    }
    v38 = local_70;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_1424f43b0;
        v35 = VCALL(v39, 233)(v39, v38) /* likely */;
    }
    v40 = local_88;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        v35 = VCALL(v41, 236)(v41, v40) /* likely */;
    }
    return v35;
}
