/* sub_140f73ba0 @ 0x140f73ba0
 * 237 bytes, 13 blocks, 71 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f73ba0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f73ba0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73ba0_2) == 36, "");

struct s_140f73ba0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73ba0_1) == 36, "");

// 0x140f73ba0 sub_140f73ba0 (237 bytes)
// likely: the result (heuristic)
int32_t sub_140f73ba0(uint64_t a1, struct s_140f73ba0_1 *a2, struct s_140f73ba0_2 *a3)
{
    uint8_t v1;
    float v2;

    v1 = a3->f0x1c_32 ^ a2->f0x1c_32;
    if ((v1 & 2) != 0 || (v1 & 8) != 0) {
        return 1;
    }
    if ((v1 & 1) != 0 || (v1 & 0x20) != 0 || (v1 & 0x40) != 0 || ((uint8_t)(a2->f0x20_32 ^ a3->f0x20_32) & 1) != 0) {
        return 1;
    }
    v2 = a2->f0x0_f32;
    if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(a3->f0x0_f32 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 1;
    }
    if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(a3->f0x14_f32 - a2->f0x14_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 1;
    }
    if (!(0.01f > as_f32(as_u32(v2 - 0.0f) & 0x7fffffff))) {
        if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(a3->f0x4_f32 - a2->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return 1;
        }
        if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(a3->f0x18_f32 - a2->f0x18_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return 1;
        }
    }
    return 0;
}
