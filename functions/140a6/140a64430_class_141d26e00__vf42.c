/* class_141d26e00::vf42 @ 0x140a64430
 * name: class_141d26e00::vf42 (vtable); C name class_141d26e00__vf42
 * 36 bytes, 5 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141d26e00 (slot 42, overrides _purecall) [likely]
 * vtable slots:
 *   slot 42 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: i32@rax class_141d26e00__vf42(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x6f14_32 */

// 0x140a64430 class_141d26e00__vf42 (36 bytes)
// likely: the result (heuristic)
int32_t class_141d26e00__vf42(struct class_141d26e00 *this)
{
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423b8e04 != 0 || this->f0x6f14_32 == 0) {
        return 0;
    }
    return 1;
}
