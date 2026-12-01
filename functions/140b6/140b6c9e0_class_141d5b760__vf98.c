/* class_141d5b760::vf98 @ 0x140b6c9e0
 * name: class_141d5b760::vf98 (vtable); C name class_141d5b760__vf98
 * 43 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d5b760 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141d5b760 vtable_141d5b760 [code]
 * interface:
 *   signature: void class_141d5b760__vf98(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141d5b760; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0x360_64, f0x368_32 */

// 0x140b6c9e0 class_141d5b760__vf98 (43 bytes)
// likely: that there is no result (heuristic)
void class_141d5b760__vf98(struct class_141d5b760 *this)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x368_32;
    v2 = this->f0x360_64;
    *(uint128_u *)((void *)this + 164) = *(uint128_u *)((void *)this + 848);
    this->f0xb4_64 = v2;
    this->f0xbc_32 = v1;
    return;
}
