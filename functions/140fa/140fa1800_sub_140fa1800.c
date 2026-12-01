/* sub_140fa1800 @ 0x140fa1800
 * 142 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa184c void AK::MemoryMgr::Free(int, void*)
 *   0x140fa185e void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518030 g_142518030 addr
 *   0x142518150 g_142518150 addr
 * interface:
 *   signature: void sub_140fa1800()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa1800_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1800_32) == 16, "");

// 0x140fa1800 sub_140fa1800 (142 bytes)
// likely: that there is no result (heuristic)
void sub_140fa1800(void)
{
    int64_t v1;
    struct s_140fa1800_32 *v2, *v3, *v4;

    v1 = (uint64_t)&g_142518030;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b9;
        v3 = NULL;
        do {
            v2->f0xc_32 = v2->f0xc_32 + 1;
            v4 = (struct s_140fa1800_32 *)v2->f0x0_64;
            if (v2->f0xc_32 < 4) {
                v3 = v2;
            } else if (v3 == NULL) {
                *(ptr_u *)v1 = v4;
                AK__MemoryMgr__Free(5) /* likely */;
            } else {
                v3->f0x0_64 = (uint64_t)v4;
                AK__MemoryMgr__Free(5) /* likely */;
            }
            v2 = v4;
        } while (v2 != NULL);
    continue_b9:
        v1 = v1 + 8;
    } while (v1 < (int64_t)&g_142518150);
    return;
}
