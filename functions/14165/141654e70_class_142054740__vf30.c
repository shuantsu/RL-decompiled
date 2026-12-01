/* class_142054740::vf30 @ 0x141654e70
 * name: class_142054740::vf30 (vtable); C name class_142054740__vf30
 * 477 bytes, 8 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141654ec6 sub_1413cd180
 *   0x141654ede __security_check_cookie
 *   0x141654f4c (indirect)
 *   0x141654f94 sub_1413cb9f0
 *   0x141654fc9 sqrtf (import)
 *   0x141654fec sub_1414f5630
 *   0x141655032 sub_1413cdf70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * class: class_142054740 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141654e70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141654e70_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141654e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654e70_1) == 104, "");

struct s_141654e70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654e70_2) == 48, "");

struct s_141654e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654e70_32) == 124, "");

struct s_141654e70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654e70_33) == 8, "");

// 0x141654e70 class_142054740__vf30 (477 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf30(uint64_t a1, struct s_141654e70_1 *a2, struct s_141654e70_2 *a3)
{
    struct s_141654e70_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v19;
    uint8_t v4;
    struct s_141654e70_33 *v5;
    uint128_t v7, v8, v9, v10, v11;
    float v12, v13, v14, v15, v16, v17, v18;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_b8;
    uint128_t local_b0;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_141654e70_32 *)a2->f0x28_64;
    v2 = v1->f0x78_32 - 17;
    if (v2 > 11) {
        v3 = v2;
        return (v3 & 0xffffffffffffff00) | 0;
    }
    v4 = ~(v1->f0x70_8 >> 5);
    if ((v4 & 1) != 0) {
        v5 = (struct s_141654e70_33 *)a2->f0x60_64;
        v6 = sub_1413cd180(a3);
        if ((uint8_t)v6 != 0) {
            v7 = *(uint128_u *)a3;
            v8 = *(uint128_u *)((void *)a3 + 16);
            v9 = *(uint128_u *)((void *)a3 + 32);
            *(uint128_u *)local_58 = v7;
            *(uint128_u *)local_48 = v8;
            *(uint128_u *)local_38 = v9;
            v10 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
            v11 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            v12 = as_f32((uint32_t)v10) * 20.0f;
            v13 = as_f32((uint32_t)v11) * 20.0f;
            *(float_u *)&local_58[12] = v12;
            *(float_u *)&local_48[12] = v13;
            *(float_u *)&local_38[12] = as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7)) * 20.0f;
            VCALL(v5, 5)(v5, local_58, insert128(v10, as_u32(v12), 0, 32), insert128(v11, as_u32(v13), 0, 32)) /* likely */;
            local_98 = 0x3f800000;
            local_a0 = 0;
            *(uint128_u *)local_68 = 0;
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)&local_78[8] = 0x4059000000000000;
            local_88 = 0x3f80000000000000;
            local_b8 = 0;
            local_b0 = u128(0x4059000000000000, 0x4059000000000000);
            sub_1413cb9f0(v5, &local_b8);
            v14 = a3->f0x18_f32;
            v15 = a3->f0x28_f32;
            v16 = v14 * v14;
            *(uint64_u *)local_78 = v_fconvert32to64x2((uint64_t)a3->f0x2c_32);
            v17 = a3->f0x8_f32;
            v18 = v15 * v15;
            *(double_u *)&local_78[8] = (double)as_f32((uint32_t)sqrtf(v17 * v17 + v16 + v18, v16, v18) /* likely */) * 100.0;
            sub_1414f5630(a3, &local_c8, &local_c4, 0);
            *(double_u *)local_68 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)local_c8)) * 180.0 / 3.141592653589793;
            *(double_u *)&local_68[8] = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)local_c4)) * 180.0 / 3.141592653589793;
            sub_1413cdf70(v5, &local_b8, /*out rax*/ &v19);
            v6 = (v19 & 0xffffffffffffff00) | 1;
        }
        return v6;
    }
    v3 = v4;
    return (v3 & 0xffffffffffffff00) | 0;
}
