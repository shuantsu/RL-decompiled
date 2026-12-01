/* class_141e35708::vf82 @ 0x140d9bcc0
 * name: class_141e35708::vf82 (vtable); C name class_141e35708__vf82
 * 28 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b84018::vf82
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e35708 (slot 82, overrides class_141b84018::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e35708 vtable_141e35708 [code]
 * interface:
 *   signature: void class_141e35708__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35708; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32 */

// 0x140d9bcc0 class_141e35708__vf82 (28 bytes)
// likely: that there is no result (heuristic)
void class_141e35708__vf82(struct class_141e35708 *this, uint32_t a2)
{
    uint32_t v1;

    v1 = this->f0xd8_32;
    if (((uint8_t)v1 & 1) != 0 && a2 == 0) {
        this->f0xd8_32 = v1 & 0xfffffffe;
    }
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
