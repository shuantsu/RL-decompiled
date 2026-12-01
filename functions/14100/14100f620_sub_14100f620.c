/* sub_14100f620 @ 0x14100f620
 * 111 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100f62f sub_14100fe60
 *   0x14100f63b sub_140fabf00
 *   0x14100f64c sub_14105ffa0
 *   0x14100f660 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14100f66d void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100f620(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100f620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[56];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f620_0) == 497, "");

// 0x14100f620 sub_14100f620 (111 bytes)
// likely: that there is no result (heuristic)
void sub_14100f620(struct s_14100f620_0 *a1)
{
    void *v1;

    sub_14100fe60(a1, 1);
    v1 = (void *)a1 + 360;
    if (sub_140fabf00(v1) != 0) {
        sub_14105ffa0(v1);
    }
    if (a1->f0x1b0_64 != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x1b0_64 = 0;
    }
    a1->f0x1f0_8 = a1->f0x1f0_8 | 0x20;
    return;
}
