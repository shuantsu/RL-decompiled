/* sub_14110f1f0 @ 0x14110f1f0
 * 142 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110f204 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14110f219 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14110f225 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14110f23a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14110f264 sub_1411152f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14110f1f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14110f1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[19048];
    uint32_t f0x4a68_32;
    uint8_t _pad_0x4a6c[216];
    uint8_t f0x4b44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f1f0_0) == 19269, "");

// 0x14110f1f0 sub_14110f1f0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_14110f1f0(struct s_14110f1f0_0 *a1)
{
    int32_t v1, v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (a1->f0x4b44_8 != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    if (a1->f0x4b44_8 != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((int32_t)a1->f0x4a68_32 >= 1) {
        v1 = 0;
        do {
            sub_1411152f0();
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < (int32_t)a1->f0x4a68_32);
    }
    return;
}
