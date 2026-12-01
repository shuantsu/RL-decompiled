/* class_141ba3a68::class_141ba3a68 @ 0x14048f510
 * name: class_141ba3a68::class_141ba3a68 (vtable); C name class_141ba3a68__ctor
 * 11 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba3a68 g_141ba3a68 addr|stored
 * constructor candidate of class_141ba3a68 [likely: installs]
 * interface:
 *   signature: void class_141ba3a68__ctor(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a68; /* likely: a class, its layout is in types.h */

// 0x14048f510 class_141ba3a68__ctor (11 bytes)
// likely: that there is no result (heuristic)
void class_141ba3a68__ctor(struct class_141ba3a68 *this)
{
    this->vt = (void *)&g_141ba3a68;
    return;
}
