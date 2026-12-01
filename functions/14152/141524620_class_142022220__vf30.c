/* class_142022220::vf30 @ 0x141524620
 * name: class_142022220::vf30 (vtable); C name class_142022220__vf30
 * 418 bytes, 6 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152464b sub_1413cda30
 *   0x141524662 sub_1413cd180
 *   0x1415246b6 (indirect)
 *   0x1415246fe sub_1413cb9f0
 *   0x141524733 sqrtf (import)
 *   0x141524756 sub_1414f5630
 *   0x14152479c sub_1413cdf70
 *   0x1415247b2 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * class: class_142022220 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141524620_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524620_2) == 48, "");

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141524620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524620_32) == 8, "");

// 0x141524620 class_142022220__vf30 (418 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf30(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_141524620_2 *a3)
{
    struct s_141524620_32 *v1, *v2;
    uint128_t v3, v4, v5, v6, v8;
    float v7, v9, v10, v11, v12, v13, v14;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_c8;
    uint128_t local_c0;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_141524620_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 != NULL) {
        v2 = (struct s_141524620_32 *)sub_1413cd180(a3);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v3 = *(uint128_u *)a3;
            v4 = *(uint128_u *)((void *)a3 + 16);
            v5 = *(uint128_u *)((void *)a3 + 32);
            *(uint128_u *)local_68 = v3;
            *(uint128_u *)local_58 = v4;
            v6 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
            v7 = as_f32((uint32_t)v6) * 20.0f;
            v8 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
            v9 = as_f32((uint32_t)v8) * 20.0f;
            *(float_u *)&local_68[12] = v7;
            local_48 = v5;
            *(float_u *)&local_58[12] = v9;
            VCALL(v1, 5)(v1, local_68, insert128(v6, as_u32(v7), 0, 32), insert128(v8, as_u32(v9), 0, 32)) /* likely */;
            local_a8 = 0x3f800000;
            local_b0 = 0;
            *(uint128_u *)local_78 = 0;
            *(uint64_u *)local_88 = 0;
            *(uint64_u *)&local_88[8] = 0x4059000000000000;
            local_98 = 0x3f80000000000000;
            local_c8 = 0;
            local_c0 = u128(0x4059000000000000, 0x4059000000000000);
            sub_1413cb9f0(v1, &local_c8);
            v10 = a3->f0x18_f32;
            v11 = a3->f0x28_f32;
            v12 = v10 * v10;
            *(uint64_u *)local_88 = v_fconvert32to64x2((uint64_t)a3->f0x2c_32);
            v13 = a3->f0x8_f32;
            v14 = v11 * v11;
            *(double_u *)&local_88[8] = (double)as_f32((uint32_t)sqrtf(v13 * v13 + v12 + v14, v12, v14) /* likely */) * 100.0;
            sub_1414f5630(a3, &local_d8, &local_d4, 0);
            *(double_u *)local_78 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)local_d8)) * 180.0 / 3.141592653589793;
            *(double_u *)&local_78[8] = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)local_d4)) * 180.0 / 3.141592653589793;
            sub_1413cdf70(v1, &local_c8);
            return 1;
        }
        v1 = v2;
    }
    return 0;
}
