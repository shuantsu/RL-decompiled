/* sub_14109ddb0 @ 0x14109ddb0
 * 353 bytes, 23 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109dde4 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14109ddfa void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109de81 void AK::MemoryMgr::Free(int, void*)
 *   0x14109dec5 void AK::MemoryMgr::Free(int, void*)
 *   0x14109def3 void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14109ddb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109ddb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14109ddb0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ddb0_0) == 16, "");

struct s_14109ddb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ddb0_32) == 16, "");

// 0x14109ddb0 sub_14109ddb0 (353 bytes)
// likely: the result (heuristic)
int8_t sub_14109ddb0(struct s_14109ddb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v8, v11, v15;
    uint32_t v2, v3, v12, v17;
    struct s_14109ddb0_32 *v5, *v6, *v7, *v10;
    void *v9, *v13, *v14, *v16;

    v1 = a1->f0x0_64;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x8_32;
    v4 = (uint64_t)v2 << 4;
    if (v1 == 0) {
        v5 = (struct s_14109ddb0_32 *)AK__MemoryMgr__Malloc(0, v4) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_14109ddb0_32 *)a1->f0x0_64;
        if (v6 != NULL && v6 != v5) {
            if (v3 != 0) {
                v7 = v5;
                v8 = v3;
                do {
                    if (v7 != NULL) {
                        v7->f0x0_64 = 0;
                        v7->f0x8_32 = 0;
                        v7->f0xc_32 = 0xffffffff;
                    }
                    v9 = (void *)v7->f0x0_64;
                    v10 = (struct s_14109ddb0_32 *)a1->f0x0_64;
                    v11 = (uint64_t)v7 - (uint64_t)v5;
                    if (v9 != NULL) {
                        v12 = *(uint32_u *)v9;
                        *(uint32_u *)v9 = v12 - 1;
                        if (v12 == 1) {
                            AK__MemoryMgr__Free(v7->f0xc_32) /* likely */;
                        }
                    }
                    v7->f0x0_64 = 0;
                    v7->f0x8_32 = 0;
                    v13 = (void *)v10 + v11;
                    v14 = *(ptr_u *)v13;
                    v7->f0x0_64 = (uint64_t)v14;
                    v7->f0x8_32 = *(uint32_u *)(v13 + 8);
                    v7->f0xc_32 = *(uint32_u *)(v13 + 12);
                    if (v14 != NULL) {
                        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                    }
                    v15 = a1->f0x0_64 + v11;
                    v16 = *(ptr_u *)v15;
                    if (v16 == NULL) goto continue_b19;
                    v17 = *(uint32_u *)v16;
                    *(uint32_u *)v16 = v17 - 1;
                    if (v17 == 1) {
                        AK__MemoryMgr__Free(*(uint32_u *)(v15 + 12)) /* likely */;
                    }
                continue_b19:
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)(v15 + 8) = 0;
                    v7 = (void *)v7 + 16;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = (struct s_14109ddb0_32 *)AK__MemoryMgr__Realloc(0, v1, v4) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
    }
    a1->f0xc_32 = v2;
    a1->f0x0_64 = (uint64_t)v5;
    return 1;
}
