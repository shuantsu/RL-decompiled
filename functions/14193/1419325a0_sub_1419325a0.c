/* sub_1419325a0 @ 0x1419325a0
 * 885 bytes, 13 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141932661 sub_1417f4220
 *   0x1419326fd sub_141788740
 *   0x141932871 sub_14176b840
 *   0x1419328dd __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1419325a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419325a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419325a0_1) == 12, "");

struct s_1419325a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419325a0_2) == 64, "");

struct s_1419325a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419325a0_0) == 12, "");

struct s_1419325a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419325a0_32) == 12, "");

// 0x1419325a0 sub_1419325a0 (885 bytes)
// likely: the result (heuristic)
int8_t sub_1419325a0(struct s_1419325a0_0 *a1, struct s_1419325a0_1 *a2, struct s_1419325a0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v24, v25, v27;
    float v2, v3, v4, v7, v8, v9, v10, v14, v15, v19, v20, v21, v31;
    void *v5, *v29, *v30;
    struct s_1419325a0_32 *v6;
    uint128_t v11, v12, v13, v16, v18;
    uint32_t v17, v22, v23, v26, v32;
    uint16_t v28;
    uint8_t local_178[48];
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = (void *)a5;
    v6 = (struct s_1419325a0_32 *)a6;
    v7 = a1->f0x0_f32;
    v8 = a1->f0x4_f32;
    v9 = a1->f0x8_f32;
    *(float_u *)local_148 = v2;
    *(float_u *)&local_148[4] = v3;
    local_140 = as_u32(v4);
    if (a4 == NULL) {
        v10 = v7;
    } else {
        v11 = *(uint128_u *)(a4 + 16);
        *(uint128_u *)local_128 = *(uint128_u *)a4;
        v12 = *(uint128_u *)(a4 + 32);
        *(uint128_u *)local_118 = v11;
        v13 = *(uint128_u *)(a4 + 48);
        *(uint128_u *)local_108 = v12;
        *(uint128_u *)local_f8 = v13;
        sub_1417f4220(local_128);
        v14 = *(float_u *)&local_118[4] * v8 + *(float_u *)&local_128[4] * v7 + *(float_u *)&local_108[4] * v9 + *(float_u *)&local_f8[4];
        v15 = *(float_u *)&local_118[8] * v8 + *(float_u *)&local_128[8] * v7 + *(float_u *)&local_108[8] * v9 + *(float_u *)&local_f8[8];
        v10 = *(float_u *)local_118 * v8 + *(float_u *)local_128 * v7 + *(float_u *)local_108 * v9 + *(float_u *)local_f8;
        sub_141788740(local_128, &local_e8);
        v16 = local_e8;
        v17 = local_c8;
        v18 = local_d8;
        local_c8 = v17;
        v19 = as_f32((uint32_t)v18) * v3 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5)) * v2 + as_f32((uint32_t)v_shuffle32x4(v18, v18, 3, 3, 7, 7)) * v4;
        v20 = as_f32(local_c8) * v4;
        *(float_u *)&local_148[4] = v19;
        v21 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5)) * v3 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6)) * v2 + v20;
        v2 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 3, 3, 7, 7)) * v3 + as_f32((uint32_t)v16) * v2 + as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6)) * v4;
        local_140 = as_u32(v21);
        *(float_u *)local_148 = v2;
        v8 = v14;
        v9 = v15;
        v3 = v19;
        v4 = v21;
        v1 = v17;
    }
    *(uint32_u *)v5 = 0x7f7fffff;
    v22 = a3->f0x34_32;
    if (v22 == 0) {
        return 0;
    }
    v23 = local_140;
    v24 = *(uint64_u *)local_148;
    v25 = 0;
    v26 = 0;
    do {
        v27 = v25 + a3->f0x38_64;
        if (v8 * *(float_u *)(v27 + 24) + v10 * *(float_u *)(v27 + 20) + v9 * *(float_u *)(v27 + 28) + *(float_u *)(v27 + 32) > 0.0f) {
            return 0;
        }
        v28 = *(uint16_u *)v27;
        v29 = *(ptr_u *)(v27 + 4);
        v30 = (void *)a3->f0x18_64;
        *(float_u *)local_148 = v10;
        *(float_u *)&local_148[4] = v8;
        local_140 = as_u32(v9);
        local_13c = as_u32(v2);
        local_138 = as_u32(v3);
        local_134 = as_u32(v4);
        v1 = sub_14176b840(v28, v30, v29, local_148, &local_130);
        if ((uint8_t)v1 == 0) goto continue_141932892;
        v31 = as_f32(local_130);
        if (!(v31 >= *(float_u *)v5)) {
            *(float_u *)v5 = v31;
            v6->f0x0_64 = v24;
            v6->f0x8_32 = v23;
        }
    continue_141932892:
        v32 = v26 + 1;
        v25 = v25 + 44;
        v26 = v32;
    } while (v26 < v22);
    if (f32_lessgreater(3.4028235e38f, *(float_u *)v5)) {
        return 1;
    }
    return 0;
}
