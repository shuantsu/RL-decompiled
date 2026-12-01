/* class_141a8c6a0::vf22 @ 0x1402e64f0
 * name: class_141a8c6a0::vf22 (vtable); C name class_141a8c6a0__vf22
 * 62 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e650e sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8c6a0 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x141a8c6a0 vtable_141a8c6a0 [code]
 * interface:
 *   signature: i8@rax class_141a8c6a0__vf22(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c6a0; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa8_32 */

// 0x1402e64f0 class_141a8c6a0__vf22 (62 bytes)
// likely: the result (heuristic)
int8_t class_141a8c6a0__vf22(struct class_141a8c6a0 *this)
{
    if (this->f0xa8_32 != 0) {
        sub_140324820(this->f0x90_64) /* likely */;
        this->f0x90_64 = 0;
    }
    return this->f0x3c_32 == 0;
}
