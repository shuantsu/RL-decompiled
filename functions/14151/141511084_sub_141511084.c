/* sub_141511084 @ 0x141511084
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14201b370::vf9, this-adjust -0x30
 * tail calls:
 *   class_14201b370::vf9
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141511084(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141511084 sub_141511084 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141511084(void *a1)
{
    class_14201b370__vf9((struct class_14201b370 *)((uint64_t)a1 - 48)); return;
}
