/* sub_14109df20 @ 0x14109df20
 * 226 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109df5e void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14109df6d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109dfe0 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14109df20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109df20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109df20_0) == 16, "");

struct s_14109df20_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[5];
    uint64_t f0x6_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109df20_32) == 14, "");

// 0x14109df20 sub_14109df20 (226 bytes)
// likely: the result (heuristic)
int8_t sub_14109df20(struct s_14109df20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9;
    void *v6;
    struct s_14109df20_32 *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 24;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 != 0) {
                v7 = (struct s_14109df20_32 *)(v5 + 10);
                v8 = v1;
                do {
                    if ((uint64_t)v7 != 10) {
                        v7->f0x0_8 = v7->f0x0_8 & 0xfc;
                        *(uint16_u *)((void *)v7 - 2) = 0;
                        v7->f0x6_64 = 0;
                    }
                    v9 = 0xfffffffffffffff6 - v5 + (uint64_t)v7 + a1->f0x0_64;
                    *(uint128_u *)((void *)v7 - 10) = *(uint128_u *)v9;
                    v7->f0x6_64 = *(uint64_u *)(v9 + 16);
                    v7 = (void *)v7 + 24;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v6) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(0, v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v5;
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
