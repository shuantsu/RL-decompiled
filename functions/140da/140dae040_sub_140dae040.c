/* sub_140dae040 @ 0x140dae040
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e3f268 (slot 205, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 206, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 207, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 208, overrides _purecall) [likely]
 * class: (1 more roles)
 * vtable slots:
 *   slot 205 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 206 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 207 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 208 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 209 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void sub_140dae040(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dae040 sub_140dae040 (20 bytes)
// likely: that there is no result (heuristic)
void sub_140dae040(uint64_t a1, void *a2)
{
    void *v1;

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 8);
    VCALL(v1, 1)(v1, a2) /* likely */; return;
}
