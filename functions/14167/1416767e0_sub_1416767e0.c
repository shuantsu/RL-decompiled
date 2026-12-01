/* sub_1416767e0 @ 0x1416767e0
 * 120 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416767fd (indirect)
 *   0x14167680e class_142027670::class_142027670 (3)
 *   0x14167682c (indirect)
 *   0x141676845 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555a8 g_1420555a8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142055648 slot 1, class_142055858 slot 1, class_142055a68 slot 1
 * vtable slots:
 *   slot 1 of 0x142055648 vtable_142055648 [code]
 *   slot 1 of 0x142055858 vtable_142055858 [code]
 *   slot 1 of 0x142055a68 vtable_142055a68 [code]
 * interface:
 *   signature: i64@rax sub_1416767e0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_64 */

// 0x1416767e0 sub_1416767e0 (120 bytes)
// likely: the result (heuristic)
struct class_142027670 *sub_1416767e0(struct class_142027670 *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x58_64) /* likely */;
    a1->f0x40_64 = (uint64_t)&g_1420555a8;
    class_142027670__ctor_3(a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, a1) /* likely */;
            return a1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}
