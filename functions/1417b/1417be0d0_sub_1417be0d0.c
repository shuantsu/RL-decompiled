/* sub_1417be0d0 @ 0x1417be0d0
 * 829 bytes, 15 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417be28a sub_1417ba270
 *   0x1417be2e8 sub_141788780
 *   0x1417be33a sub_1417b5220
 *   0x1417be3e1 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417be0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417be0d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417be0d0_0) == 60, "");

struct s_1417b5220_0; /* likely: accessed elsewhere (types.h) */

struct s_1417be0d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be0d0_2) == 12, "");

struct s_1417be0d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be0d0_32) == 12, "");

struct s_1417be0d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be0d0_33) == 12, "");

struct s_1417be0d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be0d0_34) == 12, "");

// 0x1417be0d0 sub_1417be0d0 (829 bytes)
// likely: the result (heuristic)
int8_t sub_1417be0d0(struct s_1417be0d0_0 *a1, struct s_1417b5220_0 *a2, struct s_1417be0d0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v22, v23;
    struct s_1417be0d0_32 *v2;
    struct s_1417be0d0_33 *v3;
    float v12, v13, v14, v15, v16, v17, v18, v19, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v20;
    struct s_1417be0d0_34 *v24;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint8_t local_8c[8];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint32_t local_58;

    v1 = a1->f0x10_32;
    v2 = (struct s_1417be0d0_32 *)a5;
    v3 = (struct s_1417be0d0_33 *)a6;
    local_84 = a1->f0xc_32;
    local_7c = a1->f0x14_32;
    local_80 = v1;
    if (a1 == NULL) {
        *(uint64_u *)local_8c = 0;
        local_90 = 0;
    } else {
        v4 = a1->f0x4_32;
        local_90 = a1->f0x0_32;
        *(uint32_u *)&local_8c[4] = a1->f0x8_32;
        *(uint32_u *)local_8c = v4;
    }
    if ((uint64_t)a1 == 0xffffffffffffffe8) {
        *(ptr_u *)local_78 = (void *)a1 + 24;
        *(ptr_u *)local_68 = (void *)a1 + 24;
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)local_78 = 0x3f800000;
        *(ptr_u *)local_70 = (void *)a1 + 24;
        *(ptr_u *)local_60 = (void *)a1 + 24;
        local_58 = 0x3f800000;
    } else {
        v5 = a1->f0x1c_32;
        *(uint32_u *)local_78 = a1->f0x18_32;
        *(uint32_u *)local_60 = a1->f0x20_32;
        v6 = a1->f0x28_32;
        *(uint32_u *)&local_70[4] = v5;
        v7 = a1->f0x24_32;
        *(uint32_u *)local_68 = v6;
        v8 = a1->f0x30_32;
        *(uint32_u *)&local_78[4] = v7;
        v9 = a1->f0x2c_32;
        *(uint32_u *)local_70 = v8;
        v10 = a1->f0x38_32;
        *(uint32_u *)&local_60[4] = v9;
        v11 = a1->f0x34_32;
        local_58 = v10;
        *(uint32_u *)&local_68[4] = v11;
    }
    v12 = a3->f0x4_f32;
    v13 = a3->f0x0_f32;
    v14 = a3->f0x8_f32;
    v15 = f32_sqrt(v13 * v13 + v12 * v12 + v14 * v14);
    v16 = 1.0f / v15;
    v17 = v13 * v16;
    v18 = v12 * v16;
    v19 = v14 * v16;
    local_c8 = as_u32(v17);
    local_c4 = as_u32(v18);
    local_c0 = as_u32(v19);
    local_a0 = as_u32(v17) ^ 0x80000000;
    local_9c = as_u32(v18) ^ 0x80000000;
    local_98 = as_u32(v19) ^ 0x80000000;
    v20 = sub_1417ba270(a2, &local_90, &local_a0, v15, &local_b8, &local_b0);
    if ((uint8_t)v20 == 0) {
        return v20;
    }
    v21 = as_f32(local_b8);
    if (a4 != NULL) {
        *(float_u *)a4 = v16 * v21;
    }
    if (v2 != NULL) {
        v22 = local_ac;
        v2->f0x0_32 = local_b0 ^ 0x80000000;
        v23 = (uint128_t)local_a8 ^ 0x80000000;
        v2->f0x4_32 = v22 ^ 0x80000000;
        v2->f0x8_32 = v23;
    }
    if (v3 != NULL) {
        v24 = (struct s_1417be0d0_34 *)sub_141788780(&local_b0, v21, &local_c8);
        v25 = *(float_u *)local_8c;
        local_90 = as_u32(as_f32(local_90) + v24->f0x0_f32);
        v26 = *(float_u *)&local_8c[4];
        *(float_u *)local_8c = v25 + v24->f0x4_f32;
        *(float_u *)&local_8c[4] = v26 + v24->f0x8_f32;
        sub_1417b5220(a2, &local_90, &local_84, local_78, 0, &local_c8, /*out rax*/ &v20);
        v27 = as_f32(local_c4);
        v28 = as_f32(local_c8);
        v29 = as_f32(local_c0);
        v30 = *(float_u *)&local_68[4] * v27 + *(float_u *)local_70 * v28 + as_f32(local_58) * v29;
        v31 = *(float_u *)&local_70[4] * v27 + *(float_u *)local_78 * v28;
        v32 = *(float_u *)local_60 * v29;
        v33 = as_f32(local_90);
        v3->f0x4_f32 = *(float_u *)local_68 * v27 + *(float_u *)&local_78[4] * v28 + *(float_u *)&local_60[4] * v29 + *(float_u *)local_8c;
        v3->f0x8_f32 = v30 + *(float_u *)&local_8c[4];
        v3->f0x0_f32 = v33 + (v31 + v32);
    }
    return (v20 & 0xffffffffffffff00) | 1;
}
