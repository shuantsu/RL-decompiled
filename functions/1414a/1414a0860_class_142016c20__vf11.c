/* class_142016c20::vf11 @ 0x1414a0860
 * name: class_142016c20::vf11 (vtable); C name class_142016c20__vf11
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_142016bc0::vf11
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016c20 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142016c20 vtable_142016c20 [code]
 * interface:
 *   signature: void class_142016c20__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016c20; /* likely: a class, its layout is in types.h */

struct s_1414a0670_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a0670_2; /* likely: accessed elsewhere (types.h) */

struct s_14140e7a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a0860 class_142016c20__vf11 (10 bytes)
// likely: that there is no result (heuristic)
void class_142016c20__vf11(struct class_142016c20 *this, struct s_1414a0670_1 *a2, struct s_1414a0670_2 *a3, struct s_14140e7a0_0 *a4)
{
    class_142016bc0__vf11((struct class_142016bc0 *)this, a2, a3, a4, 3); return;
}
