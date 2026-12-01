/* class_141f1cd38::vf7 @ 0x14102fc70
 * name: class_141f1cd38::vf7 (vtable); C name class_141f1cd38__vf7
 * 35 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 7, overrides class_141f1d9b0::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: f32@xmm0 class_141f1cd38__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xcc_8, f0xd8_8 */

struct s_14102fc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fc70_32) == 168, "");

// 0x14102fc70 class_141f1cd38__vf7 (35 bytes)
// likely: the result (heuristic)
float class_141f1cd38__vf7(struct class_141f1cd38 *this)
{
    if ((this->f0xcc_8 & 4) == 0 || (this->f0xd8_8 & 4) != 0) {
        return *(float_u *)(this->f0x18_64 + 164);
    }
    return 0.0f;
}
