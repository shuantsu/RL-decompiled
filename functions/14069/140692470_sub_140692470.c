/* sub_140692470 @ 0x140692470
 * 256 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1406924c5 (indirect)
 *   0x1406924fd (indirect)
 *   0x140692528 (indirect)
 *   0x140692535 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140692540 sub_1402d3400
 *   0x140692554 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140692470: likely: the text leaves out a computation its likely facts hide: select at 0x1406924d7 from icmp at 0x1406924d7 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140692540
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140692470(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140692470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140692470_1) == 48, "");

// 0x140692470 sub_140692470 (256 bytes)
// likely: that there is no result (heuristic)
void sub_140692470(uint64_t a1, struct s_140692470_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8, v9;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_48) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v8 = shadow_1;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1402d3400(&local_28, v3 != 0 ? v3 : (uint64_t)local_48, v8);
    *(uint64_u *)local_38 = 0;
    v9 = *(uint64_u *)&local_48[8];
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
