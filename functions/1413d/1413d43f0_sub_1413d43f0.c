/* sub_1413d43f0 @ 0x1413d43f0
 * 52 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d4412 sub_14145f700
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1413d43f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14145f830_1; /* likely: accessed elsewhere (types.h) */

// 0x1413d43f0 sub_1413d43f0 (52 bytes)
uint64_t sub_1413d43f0(struct s_14145f830_1 *a1, uint32_t a2, void *a3)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = *(uint32_u *)a3;
    sub_14145f700((void *)a1 + 216, a1, a2, &shadow_0);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
