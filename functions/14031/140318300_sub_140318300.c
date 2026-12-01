/* sub_140318300 @ 0x140318300
 * 92 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031831d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140318348 sub_14039d0f0
 *   0x14031834d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140318300(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140318300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140001410_1 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318300_0) == 60, "");

struct s_140001410_1; /* likely: accessed elsewhere (types.h) */

// 0x140318300 sub_140318300 (92 bytes)
// likely: that there is no result (heuristic)
void sub_140318300(struct s_140318300_0 *a1)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14039d0f0(a1->f0x20_32, a1->f0x10_64, (void *)a1 + 24, a1->f0x8_64, a1->f0x1c_32, a1->f0x28_64, a1->f0x30_32);
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x38_32 = a1->f0x38_32 - 1;
    return;
}
