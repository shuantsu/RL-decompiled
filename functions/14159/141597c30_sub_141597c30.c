/* sub_141597c30 @ 0x141597c30
 * 95 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597c4c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141597c55 sub_1413ccf90
 *   0x141597c60 sub_1413e3260
 * tail calls:
 *   sub_1413e3730
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141597c30(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, f64 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e3260_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597c30_0) == 80, "");

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e3260_0; /* likely: accessed elsewhere (types.h) */

// 0x141597c30 sub_141597c30 (95 bytes)
// likely: that there is no result (heuristic)
void sub_141597c30(struct s_141597c30_0 *a1, uint64_t a2, uint32_t a3, double a4)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1413ccf90(a1->f0x48_64);
    sub_1413e3260(a1->f0x40_64, 1);
    sub_1413e3730(a1->f0x40_64, ((uint32_t)f64_to_i64_trunc(a4 * 255.0) << 24) | a3); return;
}
