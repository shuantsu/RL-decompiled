/* sub_1410400e0 @ 0x1410400e0
 * 65 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410400f3 sub_141036f90
 *   0x141040100 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14104010e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 21, class_141f1d380 slot 21
 * vtable slots:
 *   slot 21 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 21 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_1410400e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141036f90_0; /* likely: accessed elsewhere (types.h) */

// 0x1410400e0 sub_1410400e0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_1410400e0(uint64_t a1, void *a2, struct s_141036f90_0 *a3)
{
    sub_141036f90(a3, a2);
    if (a3 != NULL) {
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(a2, 2)(a2, a3) /* likely */;
    }
    return 1;
}
