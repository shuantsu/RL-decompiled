/* class_142054740::vf28 @ 0x141654940
 * name: class_142054740::vf28 (vtable); C name class_142054740__vf28
 * 502 bytes, 8 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141654996 sub_1413cd0f0
 *   0x1416549ae __security_check_cookie
 *   0x141654a36 (indirect)
 *   0x141654a80 sub_1413cb9f0
 *   0x141654ab0 sqrt (import)
 *   0x141654adb sqrt (import)
 *   0x141654af9 atan2 (import)
 *   0x141654b1a sub_1413cdf70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * class: class_142054740 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf28(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141654940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141654940_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141654940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654940_1) == 104, "");

struct s_141654940_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654940_2) == 32, "");

struct s_141654940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654940_32) == 124, "");

struct s_141654940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654940_33) == 8, "");

// 0x141654940 class_142054740__vf28 (502 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf28(uint64_t a1, struct s_141654940_1 *a2, struct s_141654940_2 *a3)
{
    struct s_141654940_32 *v1;
    uint32_t v2, v7, v9, v10, v12, v13;
    uint64_t v3, v6, v23;
    uint8_t v4;
    struct s_141654940_33 *v5;
    float v8, v11;
    uint128_t v14, v15, v17, v18, v19, v21, v22;
    double v16, v20;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141654940_32 *)a2->f0x28_64;
    v2 = v1->f0x78_32 - 17;
    if (v2 > 11) {
        v3 = v2;
        return (v3 & 0xffffffffffffff00) | 0;
    }
    v4 = ~(v1->f0x70_8 >> 5);
    if ((v4 & 1) != 0) {
        v5 = (struct s_141654940_33 *)a2->f0x60_64;
        v6 = sub_1413cd0f0(a3);
        if ((uint8_t)v6 != 0) {
            v7 = a3->f0x0_32;
            v8 = a3->f0xc_f32 * 20.0f;
            local_a4 = a3->f0x4_32;
            v9 = a3->f0x14_32;
            local_a8 = v7;
            v10 = a3->f0x8_32;
            local_94 = v9;
            v11 = a3->f0x1c_f32 * 20.0f;
            local_a0 = v10;
            local_98 = a3->f0x10_32;
            v12 = a3->f0x18_32;
            local_8c = as_u32(v11);
            local_90 = v12;
            local_9c = as_u32(v8);
            VCALL(v5, 3)(v5, &local_a8, v8) /* likely */;
            local_68 = 0x3f800000;
            local_70 = 0;
            local_38 = 0;
            local_48 = u128(0x4059000000000000, 0x0);
            local_58 = 0x3f80000000000000;
            *(uint64_u *)local_88 = 0;
            *(uint64_u *)local_80 = 0x4059000000000000;
            *(uint64_u *)&local_80[8] = 0x4059000000000000;
            sub_1413cb9f0(v5, local_88);
            v13 = a3->f0x10_32;
            v14 = v_fconvert32to64x2((uint64_t)a3->f0x0_32);
            *(uint32_u *)local_88 = f32_to_i32_trunc(a3->f0xc_f32);
            v15 = v_fconvert32to64x2((uint64_t)v13);
            *(uint32_u *)&local_88[4] = f32_to_i32_trunc(a3->f0x1c_f32);
            v16 = as_f64((uint64_t)v15) * as_f64((uint64_t)v15);
            v17 = sqrt(insert128(v14, as_u64(as_f64((uint64_t)v14) * as_f64((uint64_t)v14) + v16), 0, 64), insert128(v15, as_u64(v16), 0, 64)) /* likely */;
            v18 = v_fconvert32to64x2((uint64_t)a3->f0x14_32);
            *(double_u *)local_80 = as_f64((uint64_t)v17) * 100.0;
            v19 = v_fconvert32to64x2((uint64_t)a3->f0x4_32);
            v20 = as_f64((uint64_t)v18) * as_f64((uint64_t)v18);
            v21 = sqrt(insert128(v19, as_u64(as_f64((uint64_t)v19) * as_f64((uint64_t)v19) + v20), 0, 64), insert128(v18, as_u64(v20), 0, 64)) /* likely */;
            v22 = v_fconvert32to64x2((uint64_t)a3->f0x0_32);
            *(double_u *)&local_80[8] = as_f64((uint64_t)v21) * 100.0;
            local_70 = as_u64(as_f64((uint64_t)atan2(v_fconvert32to64x2((uint64_t)a3->f0x10_32), v22) /* likely */) * 180.0 / 3.141592653589793);
            sub_1413cdf70(v5, local_88, /*out rax*/ &v23);
            v6 = (v23 & 0xffffffffffffff00) | 1;
        }
        return v6;
    }
    v3 = v4;
    return (v3 & 0xffffffffffffff00) | 0;
}
