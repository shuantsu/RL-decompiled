/* class_141f1b4e8::vf3_off104 @ 0x140ffb430
 * name: class_141f1b4e8::vf3_off104 (vtable); C name class_141f1b4e8__vf3_off104
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141026eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b4e8 (slot 3 of its table at +0x68, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x141f1b550 vtable_141f1b550 [code]
 * interface:
 *   signature: void class_141f1b4e8__vf3_off104(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608a0; /* likely: a class, its layout is in types.h */

// 0x140ffb430 class_141f1b4e8__vf3_off104 (22 bytes)
// likely: that there is no result (heuristic)
void class_141f1b4e8__vf3_off104(struct class_141a608a0 *this, uint128_t a2)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this - 96);
    sub_141026eb0(v1 == NULL ? 0 : (uint64_t)v1 - 24, a2); return;
}
