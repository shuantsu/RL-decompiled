/* class_141c52560::vf81 @ 0x14065b0d0
 * name: class_141c52560::vf81 (vtable); C name class_141c52560__vf81
 * 45 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c52560 (slot 81, overrides class_141a8a9a8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c52560 vtable_141c52560 [code]
 * interface:
 *   signature: i32@rax class_141c52560__vf81(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c52560; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x8c_32 */

struct s_14065b0d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b0d0_2) == 16, "");

// 0x14065b0d0 class_141c52560__vf81 (45 bytes)
// likely: the result (heuristic)
int32_t class_141c52560__vf81(struct class_141c52560 *this, uint64_t a2, struct s_14065b0d0_2 *a3)
{
    a3->f0x0_32 = this->f0x80_32;
    a3->f0x4_32 = this->f0x84_32;
    a3->f0x8_32 = this->f0x88_32;
    a3->f0xc_32 = this->f0x8c_32;
    return 4;
}
