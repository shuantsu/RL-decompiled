/* sub_1405b95e0 @ 0x1405b95e0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1405b95d0, this-adjust -0x68
 * tail calls:
 *   sub_1405b95d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 2 of the table of class_141c0e218 for its subobject at +0x68: adds 0xffffffffffffff98 to this, then sub_1405b95d0
 * class: thunk in slot 3 of the table of class_141c0e218 for its subobject at +0x68: adds 0xffffffffffffff98 to this, then sub_1405b95d0
 * vtable slots:
 *   slot 2 of 0x141c0e2a0 vtable_141c0e2a0 [code]
 *   slot 3 of 0x141c0e2a0 vtable_141c0e2a0 [code]
 * interface:
 *   signature: void sub_1405b95e0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405b95e0 sub_1405b95e0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1405b95e0(void *a1)
{
    sub_1405b95d0((struct class_141c0e218 *)((uint64_t)a1 - 104)); return;
}
