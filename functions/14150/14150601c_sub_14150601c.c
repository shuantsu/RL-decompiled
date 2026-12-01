/* sub_14150601c @ 0x14150601c
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14201b370::vf7, this-adjust -0x30
 * tail calls:
 *   class_14201b370::vf7
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14150601c(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141505f10_1; /* likely: accessed elsewhere (types.h) */

// 0x14150601c sub_14150601c (9 bytes)
// likely: that there is no result (heuristic)
void sub_14150601c(void *a1, struct s_141505f10_1 *a2)
{
    class_14201b370__vf7((struct class_14201b370 *)((uint64_t)a1 - 48), a2); return;
}
