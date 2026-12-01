/* sub_14043cb28 @ 0x14043cb28
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141b90ac0::~class_141b90ac0 (deleting), this-adjust -0x320
 * tail calls:
 *   class_141b90ac0::~class_141b90ac0 (deleting)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14043cb28(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14043cb28 sub_14043cb28 (12 bytes)
// likely: that there is no result (heuristic)
void sub_14043cb28(void *a1, uint8_t a2)
{
    class_141b90ac0__deleting_dtor((struct class_141b90ac0 *)((uint64_t)a1 - 800), a2); return;
}
