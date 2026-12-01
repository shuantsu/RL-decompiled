/* sub_141550a70 @ 0x141550a70
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141550a7f class_1420251b0::class_1420251b0 (2)
 *   0x141550a9d (indirect)
 *   0x141550ab6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420286b0 slot 1, class_1420287e0 slot 1, class_142029458 slot 1, class_14202fbb0 slot 1
 * vtable slots:
 *   slot 1 of 0x1420286b0 vtable_1420286b0 [code]
 *   slot 1 of 0x1420287e0 vtable_1420287e0 [code]
 *   slot 1 of 0x142029458 vtable_142029458 [code]
 *   slot 1 of 0x14202fbb0 vtable_14202fbb0 [code]
 * interface:
 *   signature: i64@rax sub_141550a70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x141550a70 sub_141550a70 (89 bytes)
// likely: the result (heuristic)
struct class_1420251b0 *sub_141550a70(struct class_1420251b0 *a1, uint8_t a2)
{
    void *v1;

    class_1420251b0__ctor_2(a1);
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
