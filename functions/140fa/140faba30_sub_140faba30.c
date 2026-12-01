/* sub_140faba30 @ 0x140faba30
 * 269 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faba74 sub_140fac1e0
 *   0x140fabaae sub_14100e740
 *   0x140fabb1d void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140faba30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faba30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140faba30_32 * */
    uint64_t f0x10_64; /* struct s_14100e740_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faba30_0) == 24, "");

struct s_140faba30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faba30_2) == 120, "");

struct s_140faba30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faba30_32) == 392, "");

struct s_14100e740_0; /* likely: accessed elsewhere (types.h) */

struct s_140faba30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faba30_33) == 120, "");

// 0x140faba30 sub_140faba30 (269 bytes)
// likely: the result (heuristic)
int32_t sub_140faba30(struct s_140faba30_0 *a1, uint32_t a2, struct s_140faba30_2 *a3)
{
    uint64_t v1, v2;
    void *v3, *v6;
    uint32_t v4, v5;
    struct s_140faba30_33 *v7;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = *(uint64_u *)(a1->f0x8_64 + 384);
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v2 = sub_140fac1e0(local_38, 1);
    v3 = (void *)local_28;
    if ((uint8_t)v2 == 0) {
        v4 = 2;
    } else if (*(uint32_u *)&local_20[4] == 0) {
        v4 = 2;
    } else {
        v5 = *(uint32_u *)local_20;
        v6 = v3 + ((uint64_t)v5 << 3);
        *(uint32_u *)local_20 = v5 + 1;
        if (v6 == NULL) {
            v4 = 2;
        } else {
            *(uint64_u *)v6 = v1;
            v7 = (struct s_140faba30_33 *)sub_14100e740(a1->f0x10_64, local_38, 0, a2);
            v3 = (void *)local_28;
            if (v7 == NULL) {
                v4 = 2;
            } else {
                *(uint128_u *)a3 = *(uint128_u *)v7;
                *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)((void *)v7 + 16);
                *(uint128_u *)((void *)a3 + 32) = *(uint128_u *)((void *)v7 + 32);
                *(uint128_u *)((void *)a3 + 48) = *(uint128_u *)((void *)v7 + 48);
                *(uint128_u *)((void *)a3 + 64) = *(uint128_u *)((void *)v7 + 64);
                *(uint128_u *)((void *)a3 + 80) = *(uint128_u *)((void *)v7 + 80);
                *(uint128_u *)((void *)a3 + 96) = *(uint128_u *)((void *)v7 + 96);
                a3->f0x70_64 = v7->f0x70_64;
                v4 = 1;
            }
        }
    }
    if (v3 != NULL) {
        *(uint32_u *)local_20 = 0;
        if ((void *)local_38 != v3) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    return v4;
}
