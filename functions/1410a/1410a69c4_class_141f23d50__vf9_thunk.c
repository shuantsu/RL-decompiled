/* class_141f23d50__vf9_thunk @ 0x1410a69c4
 * name: class_141f23d50__vf9_thunk (vtable)
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141f23d50::vf9, this-adjust -0x90
 * tail calls:
 *   class_141f23d50::vf9
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 10 of the table of class_141f23d50 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then class_141f23d50::vf9
 * vtable slots:
 *   slot 10 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: void class_141f23d50__vf9_thunk(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

// 0x1410a69c4 class_141f23d50__vf9_thunk (12 bytes)
// likely: that there is no result (heuristic)
void class_141f23d50__vf9_thunk(struct class_141ca4a50 *this)
{
    class_141f23d50__vf9((struct class_141f23d50 *)((uint64_t)this - 144)); return;
}
