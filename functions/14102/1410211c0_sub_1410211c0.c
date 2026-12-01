/* sub_1410211c0 @ 0x1410211c0
 * 170 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102121a void AK::MemoryMgr::Free(int, void*)
 *   0x14102124f void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410211c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410211c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410211c0_0) == 24, "");

// 0x1410211c0 sub_1410211c0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_1410211c0(struct s_1410211c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    int64_t v3;
    void *v5;

    v1 = a1->f0x10_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 24;
        v3 = v1;
        do {
            v4 = a1->f0x8_64 + v2;
            *(uint8_t *)(v4 + 4) = 0;
            v5 = (void *)(v4 + 8);
            if (*(uint64_u *)v5 != 0) {
                *(uint32_u *)(v4 + 16) = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)v5 = 0;
                *(uint32_u *)(v4 + 20) = 0;
            }
            v3 = v3 - 1;
            v2 = v2 - 24;
        } while (v3 > -1);
    }
    if (a1->f0x8_64 != 0) {
        a1->f0x10_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0;
    }
    a1->f0x4_8 = 0;
    return;
}
