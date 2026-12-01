/* class_142094e80::class_142094e80 (2) @ 0x1418805e0
 * name: class_142094e80::class_142094e80 (2) (vtable); C name class_142094e80__ctor_2
 * 26 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   class_142091f08::class_142091f08
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142094e80 g_142094e80 stored
 *   0x1420952e8 g_1420952e8 stored
 * constructor candidate of class_142094e80 [likely: installs]
 * interface:
 *   signature: void class_142094e80__ctor_2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1418805e0 class_142094e80__ctor_2 (26 bytes)
// likely: that there is no result (heuristic)
void class_142094e80__ctor_2(struct class_142094e80 *this)
{
    this->vt = (void *)&g_142094e80;
    this->f0x8_64 = (uint64_t)&g_1420952e8;
    class_142091f08__ctor((struct class_142091f08 *)this); return;
}
