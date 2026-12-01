/* sub_140fe3b30 @ 0x140fe3b30
 * 131 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3b57 sub_141050810
 *   0x140fe3b64 sub_14104f950
 *   0x140fe3b6e void AK::MemoryMgr::Free(int, void*)
 *   0x140fe3b98 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe3b30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3b30_0) == 16, "");

struct s_14104f950_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe3b30 sub_140fe3b30 (131 bytes)
// likely: that there is no result (heuristic)
void sub_140fe3b30(struct s_140fe3b30_0 *a1)
{
    void *v1, *v3;
    struct s_14104f950_0 *v2;

    v1 = (void *)a1->f0x0_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0x8_32 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            sub_141050810(v2);
            if (v2 != NULL) {
                sub_14104f950(v2);
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v3 = (void *)a1->f0x0_64;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != (uint64_t)v3 + ((uint64_t)a1->f0x8_32 << 3));
        v1 = v3;
    }
    if (v1 != NULL) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    return;
}
