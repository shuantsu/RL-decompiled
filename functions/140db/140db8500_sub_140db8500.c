/* sub_140db8500 @ 0x140db8500
 * 43 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db8519 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 257, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 258, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 259, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 260, overrides _purecall) [likely]
 * class: (1 more roles)
 * vtable slots:
 *   slot 257 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 258 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 259 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 260 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 261 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void sub_140db8500(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140db8500 sub_140db8500 (43 bytes)
// likely: that there is no result (heuristic)
void sub_140db8500(uint64_t a1, void *a2)
{
    void *v1;

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 8);
    VCALL(v1, 1)(v1) /* likely */;
    VCALL(v1, 2)(v1) /* likely */; return;
}
