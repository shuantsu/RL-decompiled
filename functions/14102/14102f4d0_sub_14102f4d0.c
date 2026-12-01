/* sub_14102f4d0 @ 0x14102f4d0
 * 233 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f51e void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14102f52f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14102f597 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14102f4d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102f4d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102f4d0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f4d0_0) == 16, "");

struct s_14102f4d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f4d0_32) == 40, "");

// 0x14102f4d0 sub_14102f4d0 (233 bytes)
// likely: the result (heuristic)
int8_t sub_14102f4d0(struct s_14102f4d0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v9, v10;
    struct s_14102f4d0_32 *v6, *v7, *v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_64;
    v4 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v5 = (uint64_t)v4 * 40;
    if (v3 == 0) {
        v6 = (struct s_14102f4d0_32 *)AK__MemoryMgr__Malloc(v3, v5) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_14102f4d0_32 *)a1->f0x0_64;
        if (v7 != NULL && v7 != v6) {
            if (v2 != 0) {
                v8 = v6;
                v9 = v2;
                do {
                    if (v8 != NULL) {
                        v8->f0x0_32 = 0;
                        v8->f0x8_64 = 0;
                        v8->f0x10_32 = 0;
                    }
                    v10 = (uint64_t)v8 - (uint64_t)v6 + a1->f0x0_64;
                    *(uint128_u *)v8 = *(uint128_u *)v10;
                    *(uint128_u *)&v8->f0x10_32 = *(uint128_u *)(v10 + 16);
                    v8->f0x20_64 = *(uint64_u *)(v10 + 32);
                    v8 = (void *)v8 + 40;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v7) /* likely */;
        }
    } else {
        v6 = (struct s_14102f4d0_32 *)AK__MemoryMgr__Realloc(0, v3, v5) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6;
    }
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0xc_32 = v4;
    return 1;
}
