/* sub_140865fa0 @ 0x140865fa0
 * 38 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140865fb2 sub_140300400
 *   0x140865fbc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b144c g_1422b144c read 4
 * interface:
 *   signature: void sub_140865fa0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140300400_1; /* likely: accessed elsewhere (types.h) */

struct s_140300400_2; /* likely: accessed elsewhere (types.h) */

// 0x140865fa0 sub_140865fa0 (38 bytes)
// likely: that there is no result (heuristic)
void sub_140865fa0(uint64_t a1, struct s_140300400_1 *a2, struct s_140300400_2 *a3)
{
    uint8_t local_28[40];

    if (*(uint32_u *)&g_1422b144c != -1) {
        sub_140300400(local_28, a2, a3);
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return;
}
