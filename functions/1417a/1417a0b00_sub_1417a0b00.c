/* sub_1417a0b00 @ 0x1417a0b00
 * 962 bytes, 19 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a0df5 sub_1417a1460
 *   0x1417a0e60 sub_1417a1460
 *   0x1417a0eb2 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417a0b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a0b00_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0b00_3) == 60, "");

struct s_1417a0b00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0b00_2) == 60, "");

// 0x1417a0b00 sub_1417a0b00 (962 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a0b00(void *a1, void *a2, struct s_1417a0b00_2 *a3, struct s_1417a0b00_3 *a4)
{
    bool v1, v14;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    uint128_t v27, v28, v29, v30, v31, v32;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint32_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_98 = 0;
    v1 = a3 == NULL;
    if (v1) {
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint32_u *)&local_b8[8] = 0x3f800000;
        *(uint32_u *)&local_c8[4] = 0x3f800000;
        *(uint32_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[8] = 0;
    } else {
        v2 = a3->f0x34_f32;
        v3 = a3->f0x4_f32;
        v4 = a3->f0x30_f32;
        v5 = a3->f0x0_f32;
        v6 = a3->f0x38_f32;
        v7 = a3->f0x8_f32;
        *(uint32_u *)&local_d8[12] = 0;
        *(float_u *)local_c8 = v3;
        *(uint32_u *)&local_c8[12] = 0;
        *(float_u *)local_d8 = v5;
        *(uint32_u *)&local_b8[12] = 0;
        *(float_u *)local_b8 = v7;
        v8 = a3->f0x14_f32;
        v9 = a3->f0x10_f32;
        *(float_u *)&local_d8[4] = v9;
        *(float_u *)&local_c8[4] = v8;
        v10 = a3->f0x18_f32;
        *(float_u *)&local_b8[4] = v10;
        *(uint32_u *)local_a8 = as_u32(v2 * v3 + v4 * v5 + v6 * v7) ^ 0x80000000;
        v11 = a3->f0x20_f32;
        v12 = a3->f0x24_f32;
        *(float_u *)&local_d8[8] = v11;
        *(float_u *)&local_c8[8] = v12;
        v13 = a3->f0x28_f32;
        *(float_u *)&local_b8[8] = v13;
        *(uint32_u *)&local_a8[4] = as_u32(v9 * v4 + v8 * v2 + v10 * v6) ^ 0x80000000;
        *(uint32_u *)&local_a8[8] = as_u32(v11 * v4 + v12 * v2 + v13 * v6) ^ 0x80000000;
    }
    *(uint32_u *)&local_a8[12] = 0x3f800000;
    v14 = a4 == NULL;
    if (v14) {
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint32_u *)&local_f8[8] = 0x3f800000;
        *(uint32_u *)&local_108[4] = 0x3f800000;
        *(uint32_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
    } else {
        v15 = a4->f0x34_f32;
        v16 = a4->f0x4_f32;
        v17 = a4->f0x30_f32;
        v18 = a4->f0x0_f32;
        v19 = a4->f0x38_f32;
        v20 = a4->f0x8_f32;
        *(uint32_u *)&local_118[12] = 0;
        *(float_u *)local_108 = v16;
        *(uint32_u *)&local_108[12] = 0;
        *(float_u *)local_118 = v18;
        *(uint32_u *)&local_f8[12] = 0;
        *(float_u *)local_f8 = v20;
        v21 = a4->f0x14_f32;
        v22 = a4->f0x10_f32;
        *(float_u *)&local_118[4] = v22;
        *(float_u *)&local_108[4] = v21;
        v23 = a4->f0x18_f32;
        *(float_u *)&local_f8[4] = v23;
        *(uint32_u *)local_e8 = as_u32(v15 * v16 + v17 * v18 + v19 * v20) ^ 0x80000000;
        v24 = a4->f0x20_f32;
        v25 = a4->f0x24_f32;
        *(float_u *)&local_118[8] = v24;
        *(float_u *)&local_108[8] = v25;
        v26 = a4->f0x28_f32;
        *(float_u *)&local_f8[8] = v26;
        *(uint32_u *)&local_e8[4] = as_u32(v22 * v17 + v21 * v15 + v23 * v19) ^ 0x80000000;
        *(uint32_u *)&local_e8[8] = as_u32(v24 * v17 + v25 * v15 + v26 * v19) ^ 0x80000000;
    }
    *(uint32_u *)&local_e8[12] = 0x3f800000;
    if (a1 != NULL) {
        if (v1) {
            v27 = *(uint128_u *)local_108;
            local_88 = *(uint128_u *)local_118;
            v28 = *(uint128_u *)local_f8;
            local_78 = v27;
            v29 = *(uint128_u *)local_e8;
            local_68 = v28;
            local_58 = v29;
            a3 = (struct s_1417a0b00_2 *)&local_88;
        } else {
            a3 = (struct s_1417a0b00_2 *)sub_1417a1460(a3, &local_88, local_118);
        }
        *(uint128_u *)a1 = *(uint128_u *)a3;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)&a3->f0x10_32;
        *(uint128_u *)(a1 + 32) = *(uint128_u *)&a3->f0x20_32;
        *(uint128_u *)(a1 + 48) = *(uint128_u *)&a3->f0x30_32;
    }
    if (a2 == NULL) {
        return (uint64_t)a3;
    }
    if (v14) {
        v30 = *(uint128_u *)local_c8;
        local_88 = *(uint128_u *)local_d8;
        v31 = *(uint128_u *)local_b8;
        local_78 = v30;
        v32 = *(uint128_u *)local_a8;
        local_68 = v31;
        local_58 = v32;
        a3 = (struct s_1417a0b00_2 *)&local_88;
    } else {
        a3 = (struct s_1417a0b00_2 *)sub_1417a1460(a4, &local_88, local_d8);
    }
    *(uint128_u *)a2 = *(uint128_u *)a3;
    *(uint128_u *)(a2 + 16) = *(uint128_u *)&a3->f0x10_32;
    *(uint128_u *)(a2 + 32) = *(uint128_u *)&a3->f0x20_32;
    *(uint128_u *)(a2 + 48) = *(uint128_u *)&a3->f0x30_32;
    return (uint64_t)a3;
}
