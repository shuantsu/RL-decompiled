/* sub_141015810 @ 0x141015810
 * 291 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141015899 void AK::MemoryMgr::Free(int, void*)
 *   0x1410158bf void AK::MemoryMgr::Free(int, void*)
 *   0x14101590d void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141015810(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141015810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015810_0) == 40, "");

// 0x141015810 sub_141015810 (291 bytes)
// likely: that there is no result (heuristic)
void sub_141015810(struct s_141015810_0 *a1)
{
    int32_t v1, v6;
    uint64_t v2, v4, v7, v9;
    int64_t v3, v8;
    void *v5, *v10, *v11;

    v1 = a1->f0x20_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 40;
        v3 = v1;
        do {
            v4 = a1->f0x18_64 + v2;
            v5 = (void *)(v4 + 32);
            v6 = *(uint32_u *)v5 - 1;
            if (v6 >= 0) {
                v7 = (int64_t)v6 * 40;
                v8 = v6;
                do {
                    v9 = *(uint64_u *)(v4 + 24) + v7;
                    *(uint8_t *)(v9 + 16) = 0;
                    v10 = (void *)(v9 + 24);
                    if (*(uint64_u *)v10 != 0) {
                        *(uint32_u *)(v9 + 32) = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v10 = 0;
                        *(uint32_u *)(v9 + 36) = 0;
                    }
                    v8 = v8 - 1;
                    v7 = v7 - 40;
                } while (v8 > -1);
            }
            v11 = (void *)(v4 + 24);
            if (*(uint64_u *)v11 != 0) {
                *(uint32_u *)v5 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(v4 + 36) = 0;
            }
            *(uint8_t *)(v4 + 16) = 0;
            v3 = v3 - 1;
            v2 = v2 - 40;
        } while (v3 > -1);
    }
    if (a1->f0x18_64 == 0) {
        a1->f0x10_8 = 0;
        return;
    }
    a1->f0x20_32 = 0;
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x18_64 = 0;
    a1->f0x24_32 = 0;
    a1->f0x10_8 = 0;
    return;
}
