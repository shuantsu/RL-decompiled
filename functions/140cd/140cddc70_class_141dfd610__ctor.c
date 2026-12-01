/* class_141dfd610::class_141dfd610 @ 0x140cddc70
 * name: class_141dfd610::class_141dfd610 (vtable); C name class_141dfd610__ctor
 * 47 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cddc8c sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd610 g_141dfd610 stored
 * constructor candidate of class_141dfd610 [likely: installs]
 * interface:
 *   signature: void class_141dfd610__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cddc70 class_141dfd610__ctor (47 bytes)
// likely: that there is no result (heuristic)
void class_141dfd610__ctor(struct class_141dfd610 *this)
{
    struct s_14135f700_0 *v1;

    this->vt = (void *)&g_141dfd610;
    v1 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
