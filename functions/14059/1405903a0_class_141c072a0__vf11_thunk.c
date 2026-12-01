/* class_141c072a0__vf11_thunk @ 0x1405903a0
 * name: class_141c072a0__vf11_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141c072a0::vf11, this-adjust -0x68
 * tail calls:
 *   class_141c072a0::vf11
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 3 of the table of class_141c072a0 for its subobject at +0x68: adds 0xffffffffffffff98 to this, then class_141c072a0::vf11
 * vtable slots:
 *   slot 3 of 0x141c07300 vtable_141c07300 [code]
 * interface:
 *   signature: void class_141c072a0__vf11_thunk(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405903a0 class_141c072a0__vf11_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_141c072a0__vf11_thunk(void *a1)
{
    class_141c072a0__vf11((struct class_141c072a0 *)((uint64_t)a1 - 104)); return;
}
