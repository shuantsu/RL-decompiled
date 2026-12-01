/* class_141bf0a08::vf82 @ 0x14054bba0
 * name: class_141bf0a08::vf82 (vtable); C name class_141bf0a08__vf82
 * 54 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054bbbc (indirect)
 * tail calls:
 *   class_141b84018::vf82
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bf0a08 (slot 82, overrides class_141b84018::vf82; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141bf0a08 vtable_141bf0a08 [code]
 *   slot 82 of 0x141e73478 vtable_141e73478 [code]
 * interface:
 *   signature: void class_141bf0a08__vf82(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0a08; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x14054bba0 class_141bf0a08__vf82 (54 bytes)
// likely: that there is no result (heuristic)
void class_141bf0a08__vf82(struct class_141bf0a08 *this)
{
    void *v1;

    v1 = (void *)this->f0x88_64;
    VCALL(v1, 38)(v1, this) /* likely */;
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
