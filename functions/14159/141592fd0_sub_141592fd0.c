/* sub_141592fd0 @ 0x141592fd0
 * 56 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141592fe4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141592fed sub_1413ccf90
 * tail calls:
 *   sub_1413e3260
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141592fd0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141592fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e3260_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592fd0_0) == 80, "");

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e3260_0; /* likely: accessed elsewhere (types.h) */

// 0x141592fd0 sub_141592fd0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_141592fd0(struct s_141592fd0_0 *a1, uint8_t a2)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1413ccf90(a1->f0x48_64);
    sub_1413e3260(a1->f0x40_64, a2); return;
}
