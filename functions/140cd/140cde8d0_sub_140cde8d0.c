/* sub_140cde8d0 @ 0x140cde8d0
 * 90 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde8df class_141dfd5e8::~class_141dfd5e8
 *   0x140cde8fd (indirect)
 *   0x140cde917 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd5e8 slot 0, class_141dffc28 slot 0
 * vtable slots:
 *   slot 0 of 0x141dfd5e8 vtable_141dfd5e8 [code]
 *   slot 0 of 0x141dffc28 vtable_141dffc28 [code]
 * interface:
 *   signature: i64@rax sub_140cde8d0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd5e8; /* likely: a class, its layout is in types.h */

// 0x140cde8d0 sub_140cde8d0 (90 bytes)
// likely: the result (heuristic)
struct class_141dfd5e8 *sub_140cde8d0(struct class_141dfd5e8 *a1, uint8_t a2)
{
    void *v1;

    class_141dfd5e8__dtor(a1);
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
