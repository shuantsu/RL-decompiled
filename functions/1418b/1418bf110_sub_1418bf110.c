/* sub_1418bf110 @ 0x1418bf110
 * 69 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1418bf110(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf110_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf110_1) == 16, "");

struct s_1418bf110_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf110_0) == 16, "");

// 0x1418bf110 sub_1418bf110 (69 bytes)
// likely: the result (heuristic)
__regs_t sub_1418bf110(struct s_1418bf110_0 *a1, struct s_1418bf110_1 *a2)
{
    uint64_t rax; // = rax at entry
    float v1, v2, v3, v4, v5;

    v1 = a2->f0x4_f32 - a1->f0x4_f32;
    v2 = a2->f0x0_f32 - a1->f0x0_f32;
    v3 = a2->f0x8_f32 - a1->f0x8_f32;
    v4 = a1->f0xc_f32 + a2->f0xc_f32;
    v5 = v3 * v3;
    return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)(v4 * v4 > v1 * v1 + v2 * v2 + v5), /*xmm0*/ (uint128_t)as_u32(v5));
}
