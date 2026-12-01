/* class_141cc4988::vf99 @ 0x14085de80
 * name: class_141cc4988::vf99 (vtable); C name class_141cc4988__vf99
 * 95 bytes, 3 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141cc4988 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc4988 vtable_141cc4988 [code]
 * interface:
 *   signature: void class_141cc4988__vf99(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc4988; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x160_32, f0x164_32, f0x168_32, f0x16c_32 */

struct s_14085de80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085de80_32) == 36, "");

// 0x14085de80 class_141cc4988__vf99 (95 bytes)
// likely: that there is no result (heuristic)
void class_141cc4988__vf99(struct class_141cc4988 *this)
{
    uint32_t v1, v2;
    uint64_t v3;
    float v4;

    v1 = this->f0x164_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        this->f0x164_32 = 1;
        v2 = 1;
    }
    this->f0x168_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x160_32)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v2));
    v3 = this->f0x100_64 + 32;
    *(uint32_u *)v3 = *(uint32_u *)v3 | 1;
    v4 = this->f0x168_f32;
    this->f0x16c_32 = (int32_t)f32_to_i32_nearest(v4 + v4 + 0.5f) >> 1;
    return;
}
