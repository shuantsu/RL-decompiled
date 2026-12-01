/* class_1420931b8::class_1420931b8 (2) @ 0x1418d2570
 * name: class_1420931b8::class_1420931b8 (2) (vtable); C name class_1420931b8__ctor_2
 * 15 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   class_142093198::class_142093198 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420931b8 g_1420931b8 stored
 * constructor candidate of class_1420931b8 [likely: installs]
 * interface:
 *   signature: void class_1420931b8__ctor_2(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931b8; /* likely: a class, its layout is in types.h */

// 0x1418d2570 class_1420931b8__ctor_2 (15 bytes)
// likely: that there is no result (heuristic)
void class_1420931b8__ctor_2(struct class_1420931b8 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    this->vt = (void *)&g_1420931b8;
    class_142093198__ctor_2((struct class_142093198 *)this, __noarg, r8, r9) /* likely */; return;
}
