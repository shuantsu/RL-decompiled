/* class_141eb2d90::vf9 @ 0x140f02d30
 * name: class_141eb2d90::vf9 (vtable); C name class_141eb2d90__vf9
 * 44 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eb2d90 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141eb2d90 vtable_141eb2d90 [code]
 * interface:
 *   signature: f32@xmm0 class_141eb2d90__vf9(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2d90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_32, f0x4c_32 */

struct s_140f02d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02d30_32) == 120, "");

// 0x140f02d30 class_141eb2d90__vf9 (44 bytes)
// likely: the result (heuristic)
float class_141eb2d90__vf9(struct class_141eb2d90 *this)
{
    uint64_t v1;

    v1 = *(uint64_u *)(this->f0x10_64 + 112) + ((int64_t)(int32_t)this->f0x4c_32 << 4);
    return (this->f0x38_f32 - *(float_u *)v1) / (*(float_u *)(v1 + 8) - *(float_u *)v1);
}
