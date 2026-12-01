/* class_142099990::class_142099990 (2) @ 0x1418a2ce0
 * name: class_142099990::class_142099990 (2) (vtable); C name class_142099990__ctor_2
 * 29 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   class_1420922e0::~class_1420922e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142092350 g_142092350 stored
 *   0x142099990 g_142099990 stored
 * constructor candidate of class_142099990 [likely: installs]
 * interface:
 *   signature: void class_142099990__ctor_2(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099990; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

// 0x1418a2ce0 class_142099990__ctor_2 (29 bytes)
// likely: that there is no result (heuristic)
void class_142099990__ctor_2(struct class_142099990 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    this->vt = (void *)&g_142099990;
    this->f0x80_64 = (uint64_t)&g_142092350;
    class_1420922e0__dtor((struct class_1420922e0 *)this, __noarg, r8, r9) /* likely */; return;
}
