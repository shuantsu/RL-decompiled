/* class_141e4b8f0::vf17 @ 0x14033db60
 * name: class_141e4b8f0::vf17 (vtable); C name class_141e4b8f0__vf17
 * 20 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e4b8f0 (slot 17, overrides _purecall) [likely]
 * vtable slots:
 *   slot 17 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 * interface:
 *   signature: void class_141e4b8f0__vf17(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e4b8f0::vf21 at 0x140333b49, through class_141e4b8f0::vf17 (vf17__purecall)
 */
// 0x14033db60 class_141e4b8f0__vf17 (20 bytes)
void class_141e4b8f0__vf17(uint64_t a1, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1) /* likely */; return;
}
