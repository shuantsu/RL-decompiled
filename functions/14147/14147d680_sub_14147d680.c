/* sub_14147d680 @ 0x14147d680
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147d68f class_142016210::class_142016210
 *   0x14147d6ad (indirect)
 *   0x14147d6c6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016270 slot 0, class_1420162d0 slot 0, class_142016300 slot 0, class_142016330 slot 0
 * vtable slots:
 *   slot 0 of 0x142016270 vtable_142016270 [code]
 *   slot 0 of 0x1420162d0 vtable_1420162d0 [code]
 *   slot 0 of 0x142016300 vtable_142016300 [code]
 *   slot 0 of 0x142016330 vtable_142016330 [code]
 * interface:
 *   signature: i64@rax sub_14147d680(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016210; /* likely: a class, its layout is in types.h */

// 0x14147d680 sub_14147d680 (89 bytes)
// likely: the result (heuristic)
struct class_142016210 *sub_14147d680(struct class_142016210 *a1, uint8_t a2)
{
    void *v1;

    class_142016210__ctor(a1);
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
