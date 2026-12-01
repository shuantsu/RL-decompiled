/* class_142037010::class_142037010 (2) @ 0x1415ad9b0
 * name: class_142037010::class_142037010 (2) (vtable); C name class_142037010__ctor_2
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ad9c7 sub_1415ad830
 * tail calls:
 *   class_142027670::class_142027670 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142037010 g_142037010 stored
 * constructor candidate of class_142037010 [likely: installs]
 * interface:
 *   signature: void class_142037010__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037010; /* likely: a class, its layout is in types.h */

// 0x1415ad9b0 class_142037010__ctor_2 (41 bytes)
// likely: that there is no result (heuristic)
void class_142037010__ctor_2(struct class_142037010 *this)
{
    this->vt = (void *)&g_142037010;
    sub_1415ad830((void *)this + 72);
    class_142027670__ctor_3((struct class_142027670 *)this); return;
}
