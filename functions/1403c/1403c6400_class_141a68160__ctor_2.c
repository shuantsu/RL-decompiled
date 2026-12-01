/* class_141a68160::class_141a68160 (2) @ 0x1403c6400
 * name: class_141a68160::class_141a68160 (2) (vtable); C name class_141a68160__ctor_2
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c6413 sub_1403da510
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 addr|stored
 *   0x141b78d00 g_141b78d00 stored
 * constructor candidate of class_141a68160 [likely: installs]
 * interface:
 *   signature: void class_141a68160__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68160; /* likely: a class, its layout is in types.h */

// 0x1403c6400 class_141a68160__ctor_2 (40 bytes)
// likely: that there is no result (heuristic)
void class_141a68160__ctor_2(struct class_141a68160 *this)
{
    this->vt = (void *)&g_141b78d00;
    sub_1403da510(this);
    this->vt = (void *)&g_141a68160;
    return;
}
