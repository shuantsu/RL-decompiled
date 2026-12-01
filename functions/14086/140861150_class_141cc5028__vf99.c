/* class_141cc5028::vf99 @ 0x140861150
 * name: class_141cc5028::vf99 (vtable); C name class_141cc5028__vf99
 * 68 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141cc5028 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc5028 vtable_141cc5028 [code]
 * interface:
 *   signature: f32@xmm0 class_141cc5028__vf99(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc5028; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x160_32, f0x164_32, f0x168_32, f0x16c_32 */

struct s_140861150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861150_32) == 36, "");

// 0x140861150 class_141cc5028__vf99 (68 bytes)
// likely: the result (heuristic)
float class_141cc5028__vf99(struct class_141cc5028 *this)
{
    float v1, v3;
    uint64_t v2;

    v1 = this->f0x164_f32 * this->f0x160_f32;
    this->f0x168_f32 = v1;
    v2 = this->f0x100_64 + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
    v3 = this->f0x168_f32;
    this->f0x16c_32 = (int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1;
    return v1;
}
