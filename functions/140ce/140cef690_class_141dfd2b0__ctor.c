/* class_141dfd2b0::class_141dfd2b0 @ 0x140cef690
 * name: class_141dfd2b0::class_141dfd2b0 (vtable); C name class_141dfd2b0__ctor
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef69d class_141ca7890::class_141ca7890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd2b0 g_141dfd2b0 stored
 *   0x141dfd580 g_141dfd580 addr|stored
 * constructor candidate of class_141dfd2b0 [likely: installs]
 * interface:
 *   signature: void class_141dfd2b0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd2b0; /* likely: a class, its layout is in types.h */

// 0x140cef690 class_141dfd2b0__ctor (48 bytes)
// likely: that there is no result (heuristic)
void class_141dfd2b0__ctor(struct class_141dfd2b0 *this)
{
    if (this != NULL) {
        class_141ca7890__ctor((struct class_141ca7890 *)this);
        this->vt = (void *)&g_141dfd2b0;
        this->class_141a8c518_base.vt = (void *)&g_141dfd580;
    }
    return;
}
