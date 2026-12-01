/* sub_1410601f0 @ 0x1410601f0
 * 458 bytes, 25 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060228 void AK::MemoryMgr::Free(int, void*)
 *   0x14106023f void AK::MemoryMgr::Free(int, void*)
 *   0x141060295 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410602b0 memcpy (import)
 *   0x1410602c5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410601f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410601f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410601f0_0) == 52, "");

// 0x1410601f0 sub_1410601f0 (458 bytes)
// likely: the result (heuristic)
int32_t sub_1410601f0(struct s_1410601f0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v9, v10, v11, v12, v15;
    bool v3;
    uint64_t v4, v5, v6, v7, v13;
    void *v8;
    int32_t v14;

    v1 = a5;
    if (a1->f0x18_64 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
        a1->f0x18_64 = 0;
    }
    if (a1->f0x28_64 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
        a1->f0x28_64 = 0;
    }
    a1->f0x30_32 = a1->f0x30_32 & 0x80000000;
    a1->f0x20_32 = 0;
    if (a3 == 0) {
        v2 = 31;
    } else {
        v3 = v1 == 0;
        if (v3) {
            v2 = 31;
        } else if (a2 == NULL) {
            v2 = 31;
        } else if (a4 == NULL) {
            v2 = 31;
        } else {
            v4 = a3 << 4;
            v5 = AK__MemoryMgr__Malloc(2, v4) /* likely */;
            a1->f0x18_64 = v5;
            if (v5 == 0) {
                v2 = 52;
            } else {
                memcpy(v5, a2, v4) /* likely */;
                a1->f0x20_32 = a3;
                v6 = AK__MemoryMgr__Malloc(2, v1 * 24) /* likely */;
                a1->f0x28_64 = v6;
                if (v6 == 0) {
                    v2 = 52;
                } else {
                    a1->f0x30_32 = a1->f0x30_32 ^ ((a1->f0x30_32 ^ v1) & 0x7fffffff);
                    if (v3) {
                        v2 = 1;
                    } else {
                        v7 = 0;
                        v8 = a4;
                        v9 = 0;
                        for (;;) {
                            v10 = *(uint32_u *)a4;
                            *(uint32_u *)(v7 + a1->f0x28_64 + 8) = *(uint32_u *)(a4 + 4);
                            if (*(uint32_u *)v8 >= a3) break;
                            v11 = v9 + 1;
                            *(uint64_u *)(v7 + a1->f0x28_64) = ((uint64_t)v10 << 4) + a1->f0x18_64;
                            *(uint32_u *)(v7 + a1->f0x28_64 + 12) = 0;
                            *(uint32_u *)(v7 + a1->f0x28_64 + 16) = 0;
                            *(uint32_u *)(v7 + a1->f0x28_64 + 20) = 0;
                            if (v11 >= v1) {
                                v2 = 1;
                                goto L_b18;
                            }
                            a4 = a4 + 8;
                            v7 = v7 + 24;
                            v8 = v8 + 8;
                            v9 = v11;
                        }
                        v2 = 2;
                    }
                }
            }
        }
    }
L_b18:
    if ((a1->f0x30_32 & 0x7fffffff) == 0) {
        return v2;
    }
    v12 = 0;
    do {
        v13 = a1->f0x28_64 + (uint64_t)v12 * 24;
        v14 = *(uint32_u *)(v13 + 8);
        if (v14 >= 1) {
            *(uint32_u *)(*(uint64_u *)v13 + ((int64_t)v14 << 4) - 4) = a1->f0x14_32;
        }
        v15 = v12 + 1;
        v12 = v15;
    } while (v12 < (a1->f0x30_32 & 0x7fffffff));
    return v2;
}
