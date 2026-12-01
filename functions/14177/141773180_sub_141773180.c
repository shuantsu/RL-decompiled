/* sub_141773180 @ 0x141773180
 * 80 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417731a6 sub_141747170
 *   0x1417731b5 (indirect)
 *   0x1417731c1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073118 g_142073118 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142073140 slot 0, class_142073168 slot 0, class_142073190 slot 0
 * vtable slots:
 *   slot 0 of 0x142073140 vtable_142073140 [code]
 *   slot 0 of 0x142073168 vtable_142073168 [code]
 *   slot 0 of 0x142073190 vtable_142073190 [code]
 * interface:
 *   signature: i64@rax sub_141773180(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073118; /* likely: a class, its layout is in types.h */

// 0x141773180 sub_141773180 (80 bytes)
// likely: the result (heuristic)
struct class_142073118 *sub_141773180(struct class_142073118 *a1, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->vt = (void *)&g_142073118;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = (void *)sub_141747170();
            VCALL(v1, 3)(v1, a1) /* likely */;
        }
    }
    return a1;
}
