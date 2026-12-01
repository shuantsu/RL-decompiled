/* sub_141041b60 @ 0x141041b60
 * 103 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141041b94 sub_140fecf50
 *   0x141041bac void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141041b60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141041b60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141041b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141041b60_0) == 16, "");

// 0x141041b60 sub_141041b60 (103 bytes)
// likely: that there is no result (heuristic)
void sub_141041b60(struct s_141041b60_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)a1->f0x8_32 * 48 + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        sub_140fecf50(v1 + 8);
        v1 = v1 + 48;
    }
    a1->f0x8_32 = 0;
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    return;
}
