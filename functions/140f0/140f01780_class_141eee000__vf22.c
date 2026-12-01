/* class_141eee000::vf22 @ 0x140f01780
 * name: class_141eee000::vf22 (vtable); C name class_141eee000__vf22
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eee000 (slot 22, overrides class_141ce1db8::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: i32@rax class_141eee000__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eee000; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0x124_32 */

// 0x140f01780 class_141eee000__vf22 (22 bytes)
// likely: the result (heuristic)
int32_t class_141eee000__vf22(struct class_141eee000 *this)
{
    return ((uint32_t)(this->f0xa4_32 + ((uint64_t)this->f0x124_32 << 2)) + 40) << 3;
}
