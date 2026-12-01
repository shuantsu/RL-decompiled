/* sub_1404669c0 @ 0x1404669c0
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b947b0 slot 1, class_141bd7778 slot 1, class_141bec688 slot 1, class_141d2f100 slot 1
 * vtable slots:
 *   slot 1 of 0x141b947b0 vtable_141b947b0 [code]
 *   slot 1 of 0x141bd7778 vtable_141bd7778 [code]
 *   slot 1 of 0x141bec688 vtable_141bec688 [code]
 *   slot 1 of 0x141d2f100 vtable_141d2f100 [code]
 * interface:
 *   signature: void sub_1404669c0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb88a0::vf5 at 0x1405092be, through class_141bd7778::vf1
 * virtual caller (likely): sub_140aa6fd0 at 0x140aa886f, through class_141d2f100::vf1
 * virtual caller (likely): sub_140aa6fd0 at 0x140aa8902, through class_141d2f100::vf1
 * virtual caller (likely): sub_140aa8970 at 0x140aa9a06, through class_141d2f100::vf1
 * virtual caller (likely): sub_140aaebd0 at 0x140aaf489, through class_141d2f100::vf1
 */
// 0x1404669c0 sub_1404669c0 (18 bytes)
void sub_1404669c0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 2)(a1, 1) /* likely */; return;
}
