/* sub_14100ae90 @ 0x14100ae90
 * 214 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100aece void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14100aedd void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14100af44 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100ae90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100a730_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14100ae90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14100ae90_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ae90_0) == 16, "");

struct s_14100ae90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ae90_32) == 24, "");

// 0x14100ae90 sub_14100ae90 (214 bytes)
// likely: the result (heuristic)
int8_t sub_14100ae90(struct s_14100ae90_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v8, v9;
    struct s_14100ae90_32 *v5, *v6, *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 24;
    if (v3 == 0) {
        v5 = (struct s_14100ae90_32 *)AK__MemoryMgr__Malloc(v3, v4) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_14100ae90_32 *)a1->f0x0_64;
        if (v6 != NULL && v6 != v5) {
            if (v1 != 0) {
                v7 = v5;
                v8 = v1;
                do {
                    if (v7 != NULL) {
                        v7->f0x0_32 = 0;
                        v7->f0x4_8 = 8;
                        v7->f0x8_32 = 0;
                        v7->f0x10_64 = 0;
                    }
                    v9 = (uint64_t)v7 - (uint64_t)v5 + a1->f0x0_64;
                    *(uint128_u *)v7 = *(uint128_u *)v9;
                    v7->f0x10_64 = *(uint64_u *)(v9 + 16);
                    v7 = (void *)v7 + 24;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v6) /* likely */;
        }
    } else {
        v5 = (struct s_14100ae90_32 *)AK__MemoryMgr__Realloc(0, v3, v4) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5;
    }
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0xc_32 = v2;
    return 1;
}
