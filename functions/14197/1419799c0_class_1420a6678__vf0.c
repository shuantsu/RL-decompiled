/* class_1420a6678::vf0 @ 0x1419799c0
 * name: class_1420a6678::vf0 (vtable); C name class_1420a6678__vf0
 * source (likely, from 1 reporter call): ..\..\software\src\PxsSolverCoreGeneral.cpp:39
 * 18 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417dc600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x1420a6688 "..\\..\\software\\src\\PxsSolverCoreGeneral.cpp"
 * class: class_1420a6678 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420a6678 vtable_1420a6678 [code]
 * interface:
 *   signature: void class_1420a6678__vf0()  [parameters at least these (a tail call may also read rcx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6678; /* likely: a class, its layout is in types.h */

// 0x1419799c0 class_1420a6678__vf0 (18 bytes)
// likely: that there is no result (heuristic)
void class_1420a6678__vf0(void)
{
    sub_1417dc600(); return;
}
