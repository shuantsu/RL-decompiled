/* sub_14139ccc0 @ 0x14139ccc0
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139cccf class_141dfa7f0::~class_141dfa7f0
 *   0x14139cced (indirect)
 *   0x14139cd06 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d918 slot 0, class_14200fef8 slot 0, class_142010630 slot 0
 * vtable slots:
 *   slot 0 of 0x14200d918 vtable_14200d918 [code]
 *   slot 0 of 0x14200fef8 vtable_14200fef8 [code]
 *   slot 0 of 0x142010630 vtable_142010630 [code]
 * interface:
 *   signature: i64@rax sub_14139ccc0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

// 0x14139ccc0 sub_14139ccc0 (89 bytes)
// likely: the result (heuristic)
struct class_141dfa7f0 *sub_14139ccc0(struct class_141dfa7f0 *a1, uint8_t a2)
{
    void *v1;

    class_141dfa7f0__dtor(a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = *(ptr_u *)&g_14251f348;
            VCALL(v1, 12)(v1, a1) /* likely */;
            return a1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}
