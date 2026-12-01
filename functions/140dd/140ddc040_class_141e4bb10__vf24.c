/* class_141e4bb10::vf24 @ 0x140ddc040
 * name: class_141e4bb10::vf24 (vtable); C name class_141e4bb10__vf24
 * 18 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e58 g_1423b8e58 write 4
 * class: class_141e4bb10 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: void class_141e4bb10__vf24(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x140ddc040 class_141e4bb10__vf24 (18 bytes)
// likely: that there is no result (heuristic)
void class_141e4bb10__vf24(struct class_141e4bb10 *this)
{
    this->f0x50_32 = this->f0x50_32 + 1;
    *(uint32_u *)&g_1423b8e58 = (int32_t)this->f0x50_32 > 0;
    return;
}
