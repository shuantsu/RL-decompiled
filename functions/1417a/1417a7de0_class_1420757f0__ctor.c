/* class_1420757f0::class_1420757f0 @ 0x1417a7de0
 * name: class_1420757f0::class_1420757f0 (vtable); C name class_1420757f0__ctor
 * 11 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420757f0 g_1420757f0 addr|stored
 * constructor candidate of class_1420757f0 [likely: installs]
 * interface:
 *   signature: void class_1420757f0__ctor(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420757f0; /* likely: a class, its layout is in types.h */

// 0x1417a7de0 class_1420757f0__ctor (11 bytes)
// likely: that there is no result (heuristic)
void class_1420757f0__ctor(struct class_1420757f0 *this)
{
    this->vt = (void *)&g_1420757f0;
    return;
}
