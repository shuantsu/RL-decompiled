/* sub_1415981c0 @ 0x1415981c0
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415981cd sub_1413e39a0
 *   0x1415981d6 sub_1413ccf90
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1415981c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415981c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e39a0_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415981c0_0) == 80, "");

struct s_1413e39a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

// 0x1415981c0 sub_1415981c0 (41 bytes)
uint64_t sub_1415981c0(struct s_1415981c0_0 *a1)
{
    sub_1413e39a0(a1->f0x40_64);
    sub_1413ccf90(a1->f0x48_64);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
