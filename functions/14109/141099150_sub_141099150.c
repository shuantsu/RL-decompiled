/* sub_141099150 @ 0x141099150
 * 188 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141099188 (indirect)
 *   0x141099192 void AK::MemoryMgr::Free(int, void*)
 *   0x1410991d9 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141099150(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141099150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099150_0) == 372, "");

// 0x141099150 sub_141099150 (188 bytes)
// likely: that there is no result (heuristic)
void sub_141099150(struct s_141099150_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    v1 = a1->f0x148_64;
    v2 = v1 + ((uint64_t)a1->f0x150_32 << 3);
    for (; v1 != v2; v1 = v1 + 8, v2 = a1->f0x148_64 + ((uint64_t)a1->f0x150_32 << 3)) {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 0) /* likely */;
            AK__MemoryMgr__Free(2) /* likely */;
        }
    }
    a1->f0x150_32 = 0;
    v4 = a1->f0x168_64;
    if (v4 != ((uint64_t)a1->f0x170_32 << 4) + v4) {
        do {
            v5 = *(ptr_u *)(v4 + 8);
            VCALL(v5, 1)(v5) /* likely */;
            v4 = v4 + 16;
        } while (v4 != ((uint64_t)a1->f0x170_32 << 4) + a1->f0x168_64);
    }
    a1->f0x170_32 = 0;
    return;
}
