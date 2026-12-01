/* sub_14102f820 @ 0x14102f820
 * 137 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f85b void AK::MemoryMgr::Free(int, void*)
 *   0x14102f891 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518aa0 g_142518aa0 read|write 8
 *   0x142518aa8 g_142518aa8 read|write 4
 *   0x142518aac g_142518aac write 4
 * interface:
 *   signature: void sub_14102f820()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102f820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f820_32) == 37, "");

// 0x14102f820 sub_14102f820 (137 bytes)
// likely: that there is no result (heuristic)
void sub_14102f820(void)
{
    struct s_14102f820_32 *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = *(ptr_u *)&g_142518aa0;
    v2 = *(uint32_u *)&g_142518aa8;
    v3 = v1;
    v4 = v2;
    for (;;) {
        if ((uint64_t)v3 == (uint64_t)v1 + v2 * 40) break;
        if (v3->f0x24_8 == 0) goto continue_b4;
        if (v3->f0x18_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            v4 = *(uint32_u *)&g_142518aa8;
            v1 = *(ptr_u *)&g_142518aa0;
        }
    continue_b4:
        v2 = v4;
        v3 = (void *)v3 + 40;
    }
    if (v1 != NULL) {
        *(uint32_u *)&g_142518aa8 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518aa0 = 0;
        *(uint32_u *)&g_142518aac = 0;
    }
    return;
}
