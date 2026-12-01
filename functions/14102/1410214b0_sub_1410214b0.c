/* sub_1410214b0 @ 0x1410214b0
 * 393 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021559 void AK::MemoryMgr::Free(int, void*)
 *   0x14102157f void AK::MemoryMgr::Free(int, void*)
 *   0x1410215b9 void AK::MemoryMgr::Free(int, void*)
 *   0x141021618 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410214b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410214b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410214b0_0) == 24, "");

// 0x1410214b0 sub_1410214b0 (393 bytes)
// likely: that there is no result (heuristic)
void sub_1410214b0(struct s_1410214b0_0 *a1)
{
    int32_t v1, v8, v13;
    uint64_t v2, v5, v6, v9, v11, v14, v16;
    int64_t v3, v4, v10, v15;
    void *v7, *v12, *v17, *v18, *v19;

    v1 = a1->f0x10_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 24;
        v3 = v1;
        v4 = v1;
        v5 = v2;
        do {
            v6 = a1->f0x8_64 + v2;
            v7 = (void *)(v6 + 16);
            v8 = *(uint32_u *)v7 - 1;
            if (v8 >= 0) {
                v9 = (int64_t)v8 * 24;
                v10 = v8;
                do {
                    v11 = *(uint64_u *)(v6 + 8) + v9;
                    v12 = (void *)(v11 + 16);
                    v13 = *(uint32_u *)v12 - 1;
                    if (v13 >= 0) {
                        v14 = (int64_t)v13 * 24;
                        v15 = v13;
                        do {
                            v16 = *(uint64_u *)(v11 + 8) + v14;
                            *(uint8_t *)(v16 + 4) = 0;
                            v17 = (void *)(v16 + 8);
                            if (*(uint64_u *)v17 != 0) {
                                *(uint32_u *)(v16 + 16) = 0;
                                AK__MemoryMgr__Free(0) /* likely */;
                                *(uint64_u *)v17 = 0;
                                *(uint32_u *)(v16 + 20) = 0;
                            }
                            v15 = v15 - 1;
                            v14 = v14 - 24;
                        } while (v15 > -1);
                    }
                    v18 = (void *)(v11 + 8);
                    if (*(uint64_u *)v18 != 0) {
                        *(uint32_u *)v12 = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v18 = 0;
                        *(uint32_u *)(v11 + 20) = 0;
                    }
                    *(uint8_t *)(v11 + 4) = 0;
                    v10 = v10 - 1;
                    v9 = v9 - 24;
                } while (v10 > -1);
                v3 = v4;
                v2 = v5;
            }
            v19 = (void *)(v6 + 8);
            if (*(uint64_u *)v19 != 0) {
                *(uint32_u *)v7 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)(v6 + 20) = 0;
            }
            v3 = v3 - 1;
            *(uint8_t *)(v6 + 6) = 0;
            v2 = v2 - 24;
            v4 = v3;
            v5 = v2;
        } while (v4 > -1);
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
