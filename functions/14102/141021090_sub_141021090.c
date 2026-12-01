/* sub_141021090 @ 0x141021090
 * 291 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021119 void AK::MemoryMgr::Free(int, void*)
 *   0x14102113f void AK::MemoryMgr::Free(int, void*)
 *   0x14102118d void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141021090(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141021090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141021090_0) == 24, "");

// 0x141021090 sub_141021090 (291 bytes)
// likely: that there is no result (heuristic)
void sub_141021090(struct s_141021090_0 *a1)
{
    int32_t v1, v6;
    uint64_t v2, v4, v7, v9;
    int64_t v3, v8;
    void *v5, *v10, *v11;

    v1 = a1->f0x10_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 24;
        v3 = v1;
        do {
            v4 = a1->f0x8_64 + v2;
            v5 = (void *)(v4 + 16);
            v6 = *(uint32_u *)v5 - 1;
            if (v6 >= 0) {
                v7 = (int64_t)v6 * 24;
                v8 = v6;
                do {
                    v9 = *(uint64_u *)(v4 + 8) + v7;
                    *(uint8_t *)(v9 + 4) = 0;
                    v10 = (void *)(v9 + 8);
                    if (*(uint64_u *)v10 != 0) {
                        *(uint32_u *)(v9 + 16) = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v10 = 0;
                        *(uint32_u *)(v9 + 20) = 0;
                    }
                    v8 = v8 - 1;
                    v7 = v7 - 24;
                } while (v8 > -1);
            }
            v11 = (void *)(v4 + 8);
            if (*(uint64_u *)v11 != 0) {
                *(uint32_u *)v5 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(v4 + 20) = 0;
            }
            *(uint8_t *)(v4 + 4) = 0;
            v3 = v3 - 1;
            v2 = v2 - 24;
        } while (v3 > -1);
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x6_8 = 0;
        return;
    }
    a1->f0x10_32 = 0;
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0;
    a1->f0x6_8 = 0;
    return;
}
