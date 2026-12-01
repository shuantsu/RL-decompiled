/* sub_140fabdd0 @ 0x140fabdd0
 * 171 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fabe03 sub_140fac1e0
 *   0x140fabe39 sub_14100e680
 *   0x140fabe64 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fabdd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fabdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fabdd0_32 * */
    uint64_t f0x10_64; /* struct s_14100e680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabdd0_0) == 24, "");

struct s_140fabdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabdd0_32) == 392, "");

struct s_14100e680_0; /* likely: accessed elsewhere (types.h) */

// 0x140fabdd0 sub_140fabdd0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_140fabdd0(struct s_140fabdd0_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v6;
    uint32_t v4, v5;
    uint8_t local_28[16];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(uint64_u *)(a1->f0x8_64 + 384);
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v2 = sub_140fac1e0(local_28, 1);
    v3 = (void *)local_18;
    if ((uint8_t)v2 == 0) {
        v4 = 2;
    } else if (*(uint32_u *)&local_10[4] == 0) {
        v4 = 2;
    } else {
        v5 = *(uint32_u *)local_10;
        v6 = v3 + ((uint64_t)v5 << 3);
        *(uint32_u *)local_10 = v5 + 1;
        if (v6 == NULL) {
            v4 = 2;
        } else {
            *(uint64_u *)v6 = v1;
            v4 = (uint32_t)sub_14100e680(a1->f0x10_64, local_28, 0);
            v3 = (void *)local_18;
        }
    }
    if (v3 != NULL) {
        *(uint32_u *)local_10 = 0;
        if ((void *)local_28 != v3) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    return v4;
}
