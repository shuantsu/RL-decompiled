/* sub_141902490 @ 0x141902490
 * 80 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141902490(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141902490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902490_0) == 308, "");

// 0x141902490 sub_141902490 (80 bytes)
// likely: the result (heuristic)
__regs_t sub_141902490(struct s_141902490_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    int64_t v1;
    float v2, v3, v4;

    v1 = a3;
    v2 = ((float)v1 - a1->f0x12c_f32) * a1->f0x130_f32;
    v3 = ((float)(int64_t)(uint64_t)a2 + a4 - a1->f0x124_f32) * a1->f0x128_f32;
    v4 = v2 * v2 + v3 * v3;
    return __regs(/*rax*/ ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v4 >= a1->f0x120_f32), /*xmm0*/ (uint128_t)as_u32(v4));
}
