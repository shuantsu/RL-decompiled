/* class_142011a40::vf116 @ 0x1413e96b0
 * name: class_142011a40::vf116 (vtable); C name class_142011a40__vf116
 * 25 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011a40 (slot 116, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 116 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i32@rax class_142011a40__vf116(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011a40::vf104 at 0x1413e8cb8, through class_142011a40::vf116
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6a_16, f0x118_32 */

// 0x1413e96b0 class_142011a40__vf116 (25 bytes)
// likely: the result (heuristic)
int32_t class_142011a40__vf116(struct class_142011a40 *this)
{
    if (((uint8_t)(this->f0x6a_16 >> 11) & 1) == 0) {
        return 1;
    }
    return this->f0x118_32;
}
