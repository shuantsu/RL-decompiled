/* class_141b900a8::vf82 @ 0x140447c70
 * name: class_141b900a8::vf82 (vtable); C name class_141b900a8__vf82
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140447c88 sub_140447e80
 * tail calls:
 *   class_141b842f8::vf82
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141b900a8 (slot 82, overrides class_141b842f8::vf82; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 82 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h */

// 0x140447c70 class_141b900a8__vf82 (49 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf82(struct class_141b900a8 *this, uint32_t a2)
{
    if (*(uint32_u *)&g_1423b8e18 == 0) {
        sub_140447e80(this);
    }
    class_141b842f8__vf82((struct class_141b842f8 *)this, a2); return;
}
