/* class_14207d4d0::vf82 @ 0x14185c750
 * name: class_14207d4d0::vf82 (vtable); C name class_14207d4d0__vf82
 * 23 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf82(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185c750 class_14207d4d0__vf82 (23 bytes)
void class_14207d4d0__vf82(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 0)(a2, 1) /* likely */; return;
}
