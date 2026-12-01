/* sub_14168ce70 @ 0x14168ce70
 * 77 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168ce87 sub_14168c850
 *   0x14168ce9e sub_141691fa0
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_14168ce70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c850_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14168ce70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ce70_0) == 16, "");

// 0x14168ce70 sub_14168ce70 (77 bytes)
uint64_t sub_14168ce70(struct s_14168ce70_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    v1 = 1;
    do {
        sub_14168c850(a1, v1);
        v2 = v1 - 1;
        v1 = v2;
    } while ((int32_t)v1 > -1);
    sub_141691fa0(a1, a1->f0x8_64) /* likely */;
    a1->f0x8_64 = 0;
    return AK__TempAlloc__DumpTempAllocsToFile();
}
