/* sub_14159af70 @ 0x14159af70
 * 52 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159af7d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14159af86 sub_1413ccf90
 *   0x14159af91 sub_1413e3260
 * tail calls:
 *   sub_1413e4270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159af70(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159af70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e3260_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159af70_0) == 80, "");

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e3260_0; /* likely: accessed elsewhere (types.h) */

// 0x14159af70 sub_14159af70 (52 bytes)
// likely: that there is no result (heuristic)
void sub_14159af70(struct s_14159af70_0 *a1)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1413ccf90(a1->f0x48_64);
    sub_1413e3260(a1->f0x40_64, 1);
    sub_1413e4270(a1->f0x40_64); return;
}
