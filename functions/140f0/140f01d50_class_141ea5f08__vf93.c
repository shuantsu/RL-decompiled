/* class_141ea5f08::vf93 @ 0x140f01d50
 * name: class_141ea5f08::vf93 (vtable); C name class_141ea5f08__vf93
 * 39 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141ea5f08 (slot 93, overrides class_141b7eaa0::vf93; also inherited by 24 classes) [likely]
 * vtable slots:
 *   slot 93 of 0x141ea5f08 vtable_141ea5f08 [code]
 *   slot 93 of 0x141ea65b8 vtable_141ea65b8 [code]
 *   slot 93 of 0x141ea6c68 vtable_141ea6c68 [code]
 *   slot 93 of 0x141ea7320 vtable_141ea7320 [code]
 *   slot 93 of 0x141ea79d8 vtable_141ea79d8 [code]
 *   slot 93 of 0x141ea8098 vtable_141ea8098 [code]
 *   slot 93 of 0x141ea8758 vtable_141ea8758 [code]
 *   slot 93 of 0x141ea8e10 vtable_141ea8e10 [code]
 *   slot 93 of 0x141ea94c8 vtable_141ea94c8 [code]
 *   slot 93 of 0x141ea9b80 vtable_141ea9b80 [code]
 *   slot 93 of 0x141eaa230 vtable_141eaa230 [code]
 *   slot 93 of 0x141eaa8e0 vtable_141eaa8e0 [code]
 *   slot 93 of 0x141eaaf90 vtable_141eaaf90 [code]
 *   slot 93 of 0x141eab640 vtable_141eab640 [code]
 *   slot 93 of 0x141eabcf0 vtable_141eabcf0 [code]
 *   slot 93 of 0x141eac3a0 vtable_141eac3a0 [code]
 * interface:
 *   signature: f32@xmm0 class_141ea5f08__vf93(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f01d50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d50_3) == 648, "");

struct class_141ea5f08; /* likely: a class, its layout is in types.h; fields used here: f0x118_32, f0x288_64 */

// 0x140f01d50 class_141ea5f08__vf93 (39 bytes)
// likely: the result (heuristic)
float class_141ea5f08__vf93(struct class_141ea5f08 *this, uint64_t a2, uint64_t a3, struct s_140f01d50_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v2;

    v1 = as_f32(a6);
    if (this->f0x288_64 != a4->f0x280_64) {
        v2 = v1;
    } else {
        v2 = v1 * 4.0f;
    }
    return v2 * this->f0x118_f32;
}
