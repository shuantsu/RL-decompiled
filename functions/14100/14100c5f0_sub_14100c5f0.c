/* sub_14100c5f0 @ 0x14100c5f0
 * 151 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100c631 sub_14100ca00
 *   0x14100c64e sub_141060990
 *   0x14100c657 sub_1410484e0
 *   0x14100c660 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14100c66c sub_14100bd00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100c5f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100c5f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14100c5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100c5f0_0) == 276, "");

// 0x14100c5f0 sub_14100c5f0 (151 bytes)
// likely: that there is no result (heuristic)
void sub_14100c5f0(struct s_14100c5f0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x108_64;
    v2 = (uint64_t)a2 * 264 + (uint64_t)v1;
    v3 = (uint64_t)a1->f0x110_32 * 264 - 264 + (uint64_t)v1;
    if (v2 < v3) {
        sub_14100ca00(v2, v3);
    }
    v4 = (uint64_t)a1->f0x110_32 * 264 + a1->f0x108_64;
    sub_141060990(v4 - 40);
    sub_1410484e0(v4 - 80);
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14100bd00(v4 - 232);
    a1->f0x110_32 = a1->f0x110_32 - 1;
    return;
}
