/* sub_141178130 @ 0x141178130
 * 60 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141178130(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141178130_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[16];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178130_0) == 28, "");

// 0x141178130 sub_141178130 (60 bytes)
// likely: the result (heuristic)
float sub_141178130(struct s_141178130_0 *a1, int64_t a2)
{
    float v1, v2;

    v1 = (float)a2 * 0.57f;
    a1->f0x0_f32 = v1;
    a1->f0x18_f32 = v1;
    *(uint128_u *)((void *)a1 + 4) = v_fsub32x4(((uint128_t)as_u32(v1) << 96) | (((uint128_t)as_u32(v1) << 64) | (((uint64_t)as_u32(v1) << 32) | as_u32(v1))), u128(0x4234000041f00000, 0x4170000042480000));
    v2 = v1 - 60.0f;
    a1->f0x14_f32 = v2;
    return v2;
}
