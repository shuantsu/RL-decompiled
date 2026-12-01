/* sub_141015c30 @ 0x141015c30
 * 393 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141015cd9 void AK::MemoryMgr::Free(int, void*)
 *   0x141015cff void AK::MemoryMgr::Free(int, void*)
 *   0x141015d39 void AK::MemoryMgr::Free(int, void*)
 *   0x141015d98 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141015c30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141015c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015c30_0) == 40, "");

// 0x141015c30 sub_141015c30 (393 bytes)
// likely: that there is no result (heuristic)
void sub_141015c30(struct s_141015c30_0 *a1)
{
    int32_t v1, v8, v13;
    uint64_t v2, v5, v6, v9, v11, v14, v16;
    int64_t v3, v4, v10, v15;
    void *v7, *v12, *v17, *v18, *v19;

    v1 = a1->f0x20_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 40;
        v3 = v1;
        v4 = v1;
        v5 = v2;
        do {
            v6 = a1->f0x18_64 + v2;
            v7 = (void *)(v6 + 32);
            v8 = *(uint32_u *)v7 - 1;
            if (v8 >= 0) {
                v9 = (int64_t)v8 * 40;
                v10 = v8;
                do {
                    v11 = *(uint64_u *)(v6 + 24) + v9;
                    v12 = (void *)(v11 + 32);
                    v13 = *(uint32_u *)v12 - 1;
                    if (v13 >= 0) {
                        v14 = (int64_t)v13 * 40;
                        v15 = v13;
                        do {
                            v16 = *(uint64_u *)(v11 + 24) + v14;
                            *(uint8_t *)(v16 + 16) = 0;
                            v17 = (void *)(v16 + 24);
                            if (*(uint64_u *)v17 != 0) {
                                *(uint32_u *)(v16 + 32) = 0;
                                AK__MemoryMgr__Free(0) /* likely */;
                                *(uint64_u *)v17 = 0;
                                *(uint32_u *)(v16 + 36) = 0;
                            }
                            v15 = v15 - 1;
                            v14 = v14 - 40;
                        } while (v15 > -1);
                    }
                    v18 = (void *)(v11 + 24);
                    if (*(uint64_u *)v18 != 0) {
                        *(uint32_u *)v12 = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v18 = 0;
                        *(uint32_u *)(v11 + 36) = 0;
                    }
                    *(uint8_t *)(v11 + 16) = 0;
                    v10 = v10 - 1;
                    v9 = v9 - 40;
                } while (v10 > -1);
                v3 = v4;
                v2 = v5;
            }
            v19 = (void *)(v6 + 24);
            if (*(uint64_u *)v19 != 0) {
                *(uint32_u *)v7 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)(v6 + 36) = 0;
            }
            v3 = v3 - 1;
            *(uint8_t *)(v6 + 16) = 0;
            v2 = v2 - 40;
            v4 = v3;
            v5 = v2;
        } while (v4 > -1);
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
