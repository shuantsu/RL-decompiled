/* class_141ca6c38::class_141ca6c38 @ 0x14081d5b0
 * name: class_141ca6c38::class_141ca6c38 (vtable); C name class_141ca6c38__ctor
 * 25 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081d5be class_141ca6c38::vf3
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ca6c38 g_141ca6c38 stored
 * constructor candidate of class_141ca6c38 [likely: installs]
 * interface:
 *   signature: void class_141ca6c38__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca6c38; /* likely: a class, its layout is in types.h */

// 0x14081d5b0 class_141ca6c38__ctor (25 bytes)
// likely: that there is no result (heuristic)
void class_141ca6c38__ctor(struct class_141ca6c38 *this)
{
    this->vt = (void *)&g_141ca6c38;
    class_141ca6c38__vf3(this);
    return;
}
