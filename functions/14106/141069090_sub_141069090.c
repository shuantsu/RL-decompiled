/* sub_141069090 @ 0x141069090
 * 340 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410690c2 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x1410690d9 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14106916a sub_141068730
 *   0x141069189 void AK::MemoryMgr::Free(int, void*)
 *   0x1410691a2 (indirect)
 *   0x1410691cb void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141069090(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141069090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141069090_0) == 16, "");

struct s_141069090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141069090_32) == 40, "");

// 0x141069090 sub_141069090 (340 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t sub_141069090(struct s_141069090_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v10, v13;
    void *v6, *v9, *v11, *v12, *v14, *v15;
    struct s_141069090_32 *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 56;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(5, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 != 0) {
                v7 = (struct s_141069090_32 *)(v5 + 16);
                v8 = v1;
                do {
                    v9 = (void *)v7 - 16;
                    if ((uint64_t)v7 != 16) {
                        *(uint64_u *)((void *)v7 - 8) = 0;
                        v7->f0x0_64 = 0;
                        v7->f0x8_32 = 0;
                        v7->f0xc_32 = 0;
                        v7->f0x20_64 = 0;
                        *(uint64_u *)v9 = 0xffffffffffffffff;
                        v7->f0x1c_32 = 17;
                    }
                    v10 = 0xfffffffffffffff0 - v5 + (uint64_t)v7;
                    sub_141068730(v9, a1->f0x0_64 + v10);
                    v11 = (void *)(v10 + a1->f0x0_64);
                    v12 = v11 + 8;
                    v13 = *(uint64_u *)v12;
                    *(uint64_u *)(v11 + 16) = 0;
                    *(uint32_u *)(v11 + 24) = 0;
                    *(uint32_u *)(v11 + 28) = 0;
                    if (v13 != 0) {
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v12 = 0;
                    }
                    v14 = v11 + 48;
                    v15 = *(ptr_u *)v14;
                    if (v15 != NULL) {
                        *(uint64_u *)v14 = 0;
                        VCALL(v15, 2)(v15) /* likely */;
                    }
                    v7 = (void *)v7 + 56;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(5) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(5, v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
