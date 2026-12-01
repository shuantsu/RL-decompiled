/* sub_1404fcb10 @ 0x1404fcb10
 * 22 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd6f10 slot 0, class_141bd6fd0 slot 0, class_141bd7100 slot 0
 * vtable slots:
 *   slot 0 of 0x141bd6f50 vtable_141bd6f50 [code]
 *   slot 0 of 0x141bd7010 vtable_141bd7010 [code]
 *   slot 0 of 0x141bd7148 vtable_141bd7148 [code]
 * interface:
 *   signature: void sub_1404fcb10(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404fcb10 sub_1404fcb10 (22 bytes)
void sub_1404fcb10(void *a1)
{
    void *v1;

    v1 = a1 - 240;
    if ((uint64_t)a1 == 240) {
        return;
    }
    VCALL(v1, 7)(v1, 1) /* likely */; return;
}
