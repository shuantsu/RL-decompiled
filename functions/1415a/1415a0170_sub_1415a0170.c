/* sub_1415a0170 @ 0x1415a0170
 * 117 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a018d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1415a0196 sub_1413ccf90
 *   0x1415a01a1 sub_1413e3260
 *   0x1415a01c8 sub_1413e4540
 * tail calls:
 *   sub_1413ccf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415a0170(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a0170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e3260_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0170_0) == 80, "");

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e3260_0; /* likely: accessed elsewhere (types.h) */

// 0x1415a0170 sub_1415a0170 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1415a0170(struct s_1415a0170_0 *a1, uint64_t a2, double a3, double a4)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1413ccf90(a1->f0x48_64);
    sub_1413e3260(a1->f0x40_64, 0);
    sub_1413e4540(a1->f0x40_64, (float)(a3 * 20.0), (float)(a4 * 20.0));
    sub_1413ccf90(a1->f0x48_64); return;
}
