/* sub_140a217d0 @ 0x140a217d0
 * 225 bytes, 10 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 * interface:
 *   signature: i32@rax sub_140a217d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a217d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a217d0_0) == 240, "");

// 0x140a217d0 sub_140a217d0 (225 bytes)
// likely: the result (heuristic)
int32_t sub_140a217d0(struct s_140a217d0_0 *a1)
{
    float v1, v2, v3;

    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0xd0_f32 - *(float_u *)&g_1422b1540) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 1;
    }
    v1 = *(float_u *)&g_1422b1544;
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0xd4_f32 - v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 1;
    }
    v2 = *(float_u *)&g_1422b1548;
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0xd8_f32 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 1;
    }
    v3 = *(float_u *)&g_1422b154c;
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0xdc_f32 - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 1;
    }
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0xe0_f32 - *(float_u *)&g_1422b1540) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 1;
    }
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0xe4_f32 - v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0xe8_f32 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0xec_f32 - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 0;
            }
        }
    }
    return 1;
}
