/* sub_1415c8270 @ 0x1415c8270
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c827f class_142027670::class_142027670 (3)
 *   0x1415c829d (indirect)
 *   0x1415c82b6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14203d500 slot 1, class_14203daa8 slot 1, class_14203dbd0 slot 1
 * vtable slots:
 *   slot 1 of 0x14203d500 vtable_14203d500 [code]
 *   slot 1 of 0x14203daa8 vtable_14203daa8 [code]
 *   slot 1 of 0x14203dbd0 vtable_14203dbd0 [code]
 * interface:
 *   signature: i64@rax sub_1415c8270(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h */

// 0x1415c8270 sub_1415c8270 (89 bytes)
// likely: the result (heuristic)
struct class_142027670 *sub_1415c8270(struct class_142027670 *a1, uint8_t a2)
{
    void *v1;

    class_142027670__ctor_3(a1);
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
