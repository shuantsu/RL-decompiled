/* sub_1419b6460 @ 0x1419b6460
 * 53 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140285e20; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419b648a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1419b6460(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b6460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1419b6460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b6460_1) == 128, "");

struct s_1419b6460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b6460_32) == 8, "");

// 0x1419b6460 sub_1419b6460 (53 bytes)
// likely: the result (heuristic)
uint64_t sub_1419b6460(uint64_t a1, struct s_1419b6460_1 *a2)
{
    uint64_t v1;

    v1 = (int64_t)*(int32_u *)(a2->f0x78_64 + 4) * 96;
    AK__TempAlloc__DumpTempAllocsToFile();
    return v1;
}
