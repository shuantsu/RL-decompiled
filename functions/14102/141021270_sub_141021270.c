/* sub_141021270 @ 0x141021270
 * 573 bytes, 27 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021369 void AK::MemoryMgr::Free(int, void*)
 *   0x14102138f void AK::MemoryMgr::Free(int, void*)
 *   0x1410213cf void AK::MemoryMgr::Free(int, void*)
 *   0x141021426 void AK::MemoryMgr::Free(int, void*)
 *   0x141021487 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141021270(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141021270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141021270_0) == 32, "");

// 0x141021270 sub_141021270 (573 bytes)
// likely: that there is no result (heuristic)
void sub_141021270(struct s_141021270_0 *a1)
{
    int32_t v1, v8, v15, v20;
    uint64_t v2, v4, v6, v9, v12, v13, v16, v18, v21, v23;
    int64_t v3, v5, v10, v11, v17, v22;
    void *v7, *v14, *v19, *v24, *v25, *v26, *v27;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a1->f0x18_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 24;
        local_58 = v2;
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v6 = a1->f0x10_64 + v2;
            local_50 = v6;
            v7 = (void *)(v6 + 16);
            v8 = *(uint32_u *)v7 - 1;
            if (v8 >= 0) {
                v9 = (int64_t)v8 * 24;
                v10 = v8;
                v11 = v8;
                v12 = v9;
                do {
                    v13 = *(uint64_u *)(v6 + 8) + v9;
                    v14 = (void *)(v13 + 16);
                    v15 = *(uint32_u *)v14 - 1;
                    if (v15 >= 0) {
                        v16 = (int64_t)v15 * 24;
                        v17 = v15;
                        do {
                            v18 = *(uint64_u *)(v13 + 8) + v16;
                            v19 = (void *)(v18 + 16);
                            v20 = *(uint32_u *)v19 - 1;
                            if (v20 >= 0) {
                                v21 = (int64_t)v20 * 24;
                                v22 = v20;
                                do {
                                    v23 = *(uint64_u *)(v18 + 8) + v21;
                                    *(uint8_t *)(v23 + 4) = 0;
                                    v24 = (void *)(v23 + 8);
                                    if (*(uint64_u *)v24 != 0) {
                                        *(uint32_u *)(v23 + 16) = 0;
                                        AK__MemoryMgr__Free(0) /* likely */;
                                        *(uint64_u *)v24 = 0;
                                        *(uint32_u *)(v23 + 20) = 0;
                                    }
                                    v22 = v22 - 1;
                                    v21 = v21 - 24;
                                } while (v22 > -1);
                            }
                            v25 = (void *)(v18 + 8);
                            if (*(uint64_u *)v25 != 0) {
                                *(uint32_u *)v19 = 0;
                                AK__MemoryMgr__Free(0) /* likely */;
                                *(uint64_u *)v25 = 0;
                                *(uint32_u *)(v18 + 20) = 0;
                            }
                            *(uint8_t *)(v18 + 4) = 0;
                            v17 = v17 - 1;
                            v16 = v16 - 24;
                        } while (v17 > -1);
                        v10 = v11;
                        v9 = v12;
                    }
                    v26 = (void *)(v13 + 8);
                    if (*(uint64_u *)v26 != 0) {
                        *(uint32_u *)v14 = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v26 = 0;
                        *(uint32_u *)(v13 + 20) = 0;
                    }
                    v10 = v10 - 1;
                    *(uint8_t *)(v13 + 6) = 0;
                    v9 = v9 - 24;
                    v11 = v10;
                    v12 = v9;
                } while (v11 > -1);
                v3 = v5;
                v2 = v4;
            }
            v27 = (void *)(v6 + 8);
            if (*(uint64_u *)v27 != 0) {
                *(uint32_u *)v7 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)v27 = 0;
                *(uint32_u *)(v6 + 20) = 0;
            }
            v3 = v3 - 1;
            *(uint8_t *)(v6 + 6) = 0;
            v2 = v2 - 24;
            local_58 = v2;
            v4 = v2;
            v5 = v3;
        } while (v5 > -1);
    }
    if (a1->f0x10_64 == 0) {
        a1->f0xa_8 = 0;
        return;
    }
    a1->f0x18_32 = 0;
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x10_64 = 0;
    a1->f0x1c_32 = 0;
    a1->f0xa_8 = 0;
    return;
}
