/* sub_14108e6d0 @ 0x14108e6d0
 * 101 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e6eb sub_141094910
 *   0x14108e703 sub_141094d50
 *   0x14108e71c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14108e6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14108e6d0 sub_14108e6d0 (101 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14108e6d0(void *a1, void *a2)
{
    void *v1;
    uint8_t local_138[264];
    uint64_t local_30;

    sub_141094910(local_138, a1, 1);
    if (local_30 == 0) {
        if (a2 == NULL) {
            v1 = NULL;
        } else {
            *(uint64_u *)a2 = 0;
            v1 = NULL;
        }
    } else {
        v1 = (void *)sub_141094d50(local_138, a2);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return v1;
}
