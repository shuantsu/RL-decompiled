/* sub_1417bddb0 @ 0x1417bddb0
 * 786 bytes, 21 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417be02f sub_1417b8250
 *   0x1417be09a __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417bddb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bddb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bddb0_0) == 60, "");

struct s_1417bddb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bddb0_1) == 60, "");

struct s_1417bddb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bddb0_2) == 12, "");

struct s_1417bddb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bddb0_32) == 12, "");

struct s_1417bddb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bddb0_33) == 12, "");

// 0x1417bddb0 sub_1417bddb0 (786 bytes)
// likely: the result (heuristic)
int8_t sub_1417bddb0(struct s_1417bddb0_0 *a1, struct s_1417bddb0_1 *a2, struct s_1417bddb0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v28;
    struct s_1417bddb0_32 *v2;
    struct s_1417bddb0_33 *v3;
    float v21, v22, v23, v24, v25;
    uint64_t v26;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[8];
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_70;
    uint8_t local_6c[8];
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;

    v1 = a1->f0x10_32;
    v2 = (struct s_1417bddb0_32 *)a5;
    v3 = (struct s_1417bddb0_33 *)a6;
    local_64 = a1->f0xc_32;
    local_5c = a1->f0x14_32;
    local_60 = v1;
    if (a1 == NULL) {
        *(uint64_u *)local_6c = 0;
        local_70 = 0;
    } else {
        v4 = a1->f0x4_32;
        local_70 = a1->f0x0_32;
        *(uint32_u *)&local_6c[4] = a1->f0x8_32;
        *(uint32_u *)local_6c = v4;
    }
    if ((uint64_t)a1 == 0xffffffffffffffe8) {
        *(ptr_u *)local_58 = (void *)a1 + 24;
        *(ptr_u *)local_48 = (void *)a1 + 24;
        *(uint32_u *)local_48 = 0x3f800000;
        *(uint32_u *)local_58 = 0x3f800000;
        *(ptr_u *)local_50 = (void *)a1 + 24;
        *(ptr_u *)local_40 = (void *)a1 + 24;
        local_38 = 0x3f800000;
    } else {
        v5 = a1->f0x1c_32;
        *(uint32_u *)local_58 = a1->f0x18_32;
        *(uint32_u *)local_40 = a1->f0x20_32;
        v6 = a1->f0x28_32;
        *(uint32_u *)&local_50[4] = v5;
        v7 = a1->f0x24_32;
        *(uint32_u *)local_48 = v6;
        v8 = a1->f0x30_32;
        *(uint32_u *)&local_58[4] = v7;
        v9 = a1->f0x2c_32;
        *(uint32_u *)local_50 = v8;
        v10 = a1->f0x38_32;
        *(uint32_u *)&local_40[4] = v9;
        v11 = a1->f0x34_32;
        local_38 = v10;
        *(uint32_u *)&local_48[4] = v11;
    }
    v12 = a2->f0x10_32;
    local_a4 = a2->f0xc_32;
    local_9c = a2->f0x14_32;
    local_a0 = v12;
    if (a2 == NULL) {
        *(uint64_u *)local_ac = 0;
        local_b0 = 0;
    } else {
        v13 = a2->f0x4_32;
        local_b0 = a2->f0x0_32;
        *(uint32_u *)&local_ac[4] = a2->f0x8_32;
        *(uint32_u *)local_ac = v13;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe8) {
        *(ptr_u *)local_98 = (void *)a2 + 24;
        *(ptr_u *)local_88 = (void *)a2 + 24;
        *(uint32_u *)local_88 = 0x3f800000;
        *(uint32_u *)local_98 = 0x3f800000;
        *(ptr_u *)local_90 = (void *)a2 + 24;
        *(ptr_u *)local_80 = (void *)a2 + 24;
        local_78 = 0x3f800000;
    } else {
        v14 = a2->f0x1c_32;
        *(uint32_u *)local_98 = a2->f0x18_32;
        *(uint32_u *)local_80 = a2->f0x20_32;
        v15 = a2->f0x28_32;
        *(uint32_u *)&local_90[4] = v14;
        v16 = a2->f0x24_32;
        *(uint32_u *)local_88 = v15;
        v17 = a2->f0x30_32;
        *(uint32_u *)&local_98[4] = v16;
        v18 = a2->f0x2c_32;
        *(uint32_u *)local_90 = v17;
        v19 = a2->f0x38_32;
        *(uint32_u *)&local_80[4] = v18;
        v20 = a2->f0x34_32;
        local_78 = v19;
        *(uint32_u *)&local_88[4] = v20;
    }
    v21 = a3->f0x4_f32;
    v22 = a3->f0x0_f32;
    v23 = a3->f0x8_f32;
    v24 = f32_sqrt(v22 * v22 + v21 * v21 + v23 * v23);
    v25 = 1.0f / v24;
    local_e0 = as_u32(v22 * v25);
    local_dc = as_u32(v21 * v25);
    local_d8 = as_u32(v23 * v25);
    v26 = sub_1417b8250(&local_70, &local_b0, &local_e0, v24, &local_c0, &local_d0, &local_e8);
    if ((uint8_t)v26 == 0) {
        return v26;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v25 * as_f32(local_e8);
    }
    if (v2 != NULL) {
        v27 = local_cc;
        v2->f0x0_32 = local_d0;
        v2->f0x8_32 = local_c8;
        v2->f0x4_32 = v27;
    }
    if (v3 != NULL) {
        v28 = local_bc;
        v3->f0x0_32 = local_c0;
        v3->f0x8_32 = local_b8;
        v3->f0x4_32 = v28;
    }
    return (v26 & 0xffffffffffffff00) | 1;
}
