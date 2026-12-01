/* sub_140fa4bb0 @ 0x140fa4bb0
 * 155 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa4bfb void AK::MemoryMgr::Free(int, void*)
 *   0x140fa4c35 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa4bb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3dd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fa4bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4bb0_0) == 20, "");

// 0x140fa4bb0 sub_140fa4bb0 (155 bytes)
// likely: that there is no result (heuristic)
void sub_140fa4bb0(struct s_140fa4bb0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    if (a1->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = *(ptr_u *)(v2 + a1->f0x0_64);
            while (v3 != NULL) {
                v3 = *(ptr_u *)v3;
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v4 = v1 + 1;
            *(uint64_u *)(v2 + a1->f0x0_64) = 0;
            v1 = v4;
        } while (v1 < a1->f0x8_32);
    }
    a1->f0x10_32 = 0;
    if (a1->f0x0_64 != 0) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    return;
}
