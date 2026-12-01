/* sub_140fd84e0 @ 0x140fd84e0
 * 338 bytes, 22 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd853f void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fd856d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd85c2 memcpy (import)
 *   0x140fd85eb void AK::MemoryMgr::Free(int, void*)
 *   0x140fd8626 memmove (import)
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fd84e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd84e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd84e0_0) == 16, "");

// 0x140fd84e0 sub_140fd84e0 (338 bytes)
// likely: the result (heuristic)
void *sub_140fd84e0(struct s_140fd84e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v14;
    uint64_t v4, v6, v9, v10, v11, v12, v13, v15;
    void *v7, *v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    if (v1 < v2) {
        v3 = v2;
    } else {
        v4 = a1->f0x0_64;
        v5 = (v2 == 0 ? 1 : (v2 >> 1) + v2) + v2;
        v6 = (uint64_t)v5 << 3;
        if (v4 == 0) {
            v7 = (void *)AK__MemoryMgr__Malloc(5, v6) /* likely */;
            if (v7 == NULL) {
                return NULL;
            }
            v8 = (void *)a1->f0x0_64;
            if (v8 != NULL && v8 != v7) {
                if (v1 != 0) {
                    if (v1 < 2) {
                        v9 = 0;
                    } else {
                        v10 = (uint64_t)v1 << 3;
                        v11 = v10 - 8 + (uint64_t)v7;
                        if (((uint64_t)v7 > (uint64_t)v8 - 8 + v10 || v11 < (uint64_t)v8) && ((uint64_t)v7 > (uint64_t)a1 || v11 < (uint64_t)a1)) {
                            memcpy(v7, v8, v10, 0) /* likely */;
                            goto L_b16;
                        }
                        v9 = 0;
                    }
                    do {
                        v12 = v9 << 3;
                        *(uint64_u *)(v7 + v12) = *(uint64_u *)(a1->f0x0_64 + v12);
                        v9 = v9 + 1;
                    } while (v9 < v1);
                }
            L_b16:
                AK__MemoryMgr__Free(5) /* likely */;
            }
        } else {
            v7 = (void *)AK__MemoryMgr__Realloc(5, v4, v6) /* likely */;
            if (v7 == NULL) {
                return NULL;
            }
        }
        a1->f0x0_64 = (uint64_t)v7;
        a1->f0xc_32 = v5;
        v3 = v5;
    }
    if (v1 >= v3) {
        return NULL;
    }
    v13 = (uint64_t)a2 << 3;
    v14 = a1->f0x8_32;
    v15 = a1->f0x0_64 + v13;
    if (a2 < v14) {
        memmove(v15 + 8, v15, (v14 - a2) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return (void *)(a1->f0x0_64 + v13);
}
