/* sub_140283800 @ 0x140283800
 * 63 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028381d sub_1402c4290
 *   0x140283831 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61138 g_141a61138 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61138 slot 0, class_141a614f0 slot 0
 * vtable slots:
 *   slot 0 of 0x141a61138 vtable_141a61138 [code]
 *   slot 0 of 0x141a614f0 vtable_141a614f0 [code]
 * interface:
 *   signature: i64@rax sub_140283800(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61138; /* likely: a class, its layout is in types.h */

// 0x140283800 sub_140283800 (63 bytes)
// likely: the result (heuristic)
struct class_141a61138 *sub_140283800(struct class_141a61138 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141a61138;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(a1);
            return a1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}
