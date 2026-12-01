/* sub_1413d8a00 @ 0x1413d8a00
 * 110 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d8a13 sub_1413834f0
 *   0x1413d8a1c sub_1413833f0
 *   0x1413d8a24 class_141dfa7f0::~class_141dfa7f0
 *   0x1413d8a42 (indirect)
 *   0x1413d8a5b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413d8a00(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

// 0x1413d8a00 sub_1413d8a00 (110 bytes)
// likely: the result (heuristic)
struct class_141dfa7f0 *sub_1413d8a00(struct class_141dfa7f0 *a1, uint8_t a2)
{
    void *v1;

    sub_1413834f0((void *)a1 + 48);
    sub_1413833f0((void *)a1 + 24);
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
