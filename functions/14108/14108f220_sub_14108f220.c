/* sub_14108f220 @ 0x14108f220
 * 96 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108f235 sub_141094910
 *   0x14108f256 sub_141094d50
 *   0x14108f26f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14108f220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108efa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14108f220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f220_0) == 24, "");

// 0x14108f220 sub_14108f220 (96 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14108f220(struct s_14108f220_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_138[264];
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141094910(local_138, a1->f0x10_64, 0);
    if (local_30 != 0) {
        v1 = sub_141094d50(local_138, &shadow_0);
        v2 = (void *)(v1 != 0 ? v1 : shadow_0);
    } else {
        v2 = NULL;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return v2;
}
