/* class_1420088c8::class_1420088c8 (5) @ 0x1418a2de0
 * name: class_1420088c8::class_1420088c8 (5) (vtable); C name class_1420088c8__ctor_5
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a2df7 sub_1417c0040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x142099af0 g_142099af0 stored
 * constructor candidate of class_1420088c8 [likely: installs]
 * interface:
 *   signature: void class_1420088c8__ctor_5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420088c8; /* likely: a class, its layout is in types.h */

// 0x1418a2de0 class_1420088c8__ctor_5 (44 bytes)
// likely: that there is no result (heuristic)
void class_1420088c8__ctor_5(struct class_1420088c8 *this)
{
    this->vt = (void *)&g_142099af0;
    sub_1417c0040((void *)this + 8);
    this->vt = (void *)&g_1420088c8;
    return;
}
