/* class_14209b350::vf3 @ 0x1418d2e10
 * name: class_14209b350::vf3 (vtable); C name class_14209b350__vf3
 * 63 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209b350 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x14209b350 vtable_14209b350 [code]
 * interface:
 *   signature: f32@xmm0 class_14209b350__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b350; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32, f0x84_32 */

struct s_1418d2e10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2e10_1) == 12, "");

// 0x1418d2e10 class_14209b350__vf3 (63 bytes)
// likely: the result (heuristic)
__regs_t class_14209b350__vf3(struct class_14209b350 *this, struct s_1418d2e10_1 *a2)
{
    uint64_t rax; // = rax at entry
    float v1, v2, v3, v4;

    v1 = this->f0x7c_f32 - a2->f0x4_f32;
    v2 = this->f0x78_f32 - a2->f0x0_f32;
    v3 = this->f0x80_f32 - a2->f0x8_f32;
    v4 = v3 * v3;
    return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)!(v1 * v1 + v2 * v2 + v4 > this->f0x84_f32), /*xmm0*/ (uint128_t)as_u32(v4));
}
