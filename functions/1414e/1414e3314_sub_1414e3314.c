/* sub_1414e3314 @ 0x1414e3314
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14201b370::vf14, this-adjust -0x30
 * tail calls:
 *   class_14201b370::vf14
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414e3314(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e3290_1; /* likely: accessed elsewhere (types.h) */

// 0x1414e3314 sub_1414e3314 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1414e3314(void *a1, struct s_1414e3290_1 *a2)
{
    class_14201b370__vf14((struct class_14201b370 *)((uint64_t)a1 - 48), a2); return;
}
