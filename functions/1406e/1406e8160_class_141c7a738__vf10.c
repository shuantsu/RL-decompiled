/* class_141c7a738::vf10 @ 0x1406e8160
 * name: class_141c7a738::vf10 (vtable); C name class_141c7a738__vf10
 * 53 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e8169 class_141b842f8::vf10
 *   0x1406e8179 sub_14054ea00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a738 (slot 10, overrides class_141b842f8::vf10; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 10 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 10 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: i32@rax class_141c7a738__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h */

// 0x1406e8160 class_141c7a738__vf10 (53 bytes)
// likely: the result (heuristic)
int32_t class_141c7a738__vf10(struct class_141c7a738 *this)
{
    if ((uint32_t)class_141b842f8__vf10((struct class_141b842f8 *)this) != 0) {
        if ((uint32_t)sub_14054ea00((void *)this + 776) == 0) {
            return 1;
        }
    }
    return 0;
}
