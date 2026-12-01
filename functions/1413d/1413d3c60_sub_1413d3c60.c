/* sub_1413d3c60 @ 0x1413d3c60
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d3c76 sub_14145f400
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1413d3c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14145ee70_1; /* likely: accessed elsewhere (types.h) */

struct s_14145f400_2; /* likely: accessed elsewhere (types.h) */

// 0x1413d3c60 sub_1413d3c60 (40 bytes)
uint64_t sub_1413d3c60(struct s_14145ee70_1 *a1, struct s_14145f400_2 *a2)
{
    sub_14145f400((void *)a1 + 216, a1, a2);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
