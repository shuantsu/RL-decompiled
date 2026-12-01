/* class_141e6dca8::vf78 @ 0x140e5c8c0
 * name: class_141e6dca8::vf78 (vtable); C name class_141e6dca8__vf78
 * 9 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141d57408::vf78
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e6dca8 (slot 78, overrides class_141d57408::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e6dca8 vtable_141e6dca8 [code]
 * interface:
 *   signature: void class_141e6dca8__vf78(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6dca8; /* likely: a class, its layout is in types.h */

// 0x140e5c8c0 class_141e6dca8__vf78 (9 bytes)
void class_141e6dca8__vf78(struct class_141e6dca8 *this, uint32_t a2, uint32_t a3)
{
    if (a2 != 0) {
        class_141d57408__vf78((struct class_141d57408 *)this, a2, a3); return;
    }
    return;
}
