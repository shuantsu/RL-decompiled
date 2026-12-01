/* sub_140cdea60 @ 0x140cdea60
 * 157 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdea82 sub_1413655e0
 *   0x140cdeaa9 (indirect)
 *   0x140cdeac6 (indirect)
 *   0x140cdeae5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd5f8 g_141dfd5f8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd5f8 slot 0, class_141dff628 slot 0
 * vtable slots:
 *   slot 0 of 0x141dfd5f8 vtable_141dfd5f8 [code]
 *   slot 0 of 0x141dff628 vtable_141dff628 [code]
 * interface:
 *   signature: i64@rax sub_140cdea60(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd5f8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x140cdea60 sub_140cdea60 (157 bytes)
// likely: the result (heuristic)
struct class_141dfd5f8 *sub_140cdea60(struct class_141dfd5f8 *a1, uint8_t a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;

    a1->vt = (void *)&g_141dfd5f8;
    sub_1413655e0((void *)a1 + 24);
    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 - 1;
        if (v2 == 1) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, a1) /* likely */;
            return a1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}
