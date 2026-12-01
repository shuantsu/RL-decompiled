/* class_141b900a8::vf10 @ 0x140453de0
 * name: class_141b900a8::vf10 (vtable); C name class_141b900a8__vf10
 * 74 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453df5 sub_14054ea00
 *   0x140453e01 class_141b842f8::vf10
 * tail calls:
 *   class_141b842f8::vf10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b900a8 (slot 10, overrides class_141b842f8::vf10; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 10 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: i32@rax class_141b900a8__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x330_64 */

// 0x140453de0 class_141b900a8__vf10 (74 bytes)
// likely: the result (heuristic)
int32_t class_141b900a8__vf10(struct class_141b900a8 *this)
{
    void *v1;

    v1 = (void *)this->f0x330_64;
    if (v1 == NULL) {
        return class_141b842f8__vf10((struct class_141b842f8 *)this);
    }
    if ((uint32_t)sub_14054ea00(v1) == 0) {
        if ((uint32_t)class_141b842f8__vf10((struct class_141b842f8 *)this) != 0) {
            return 1;
        }
    }
    return 0;
}
