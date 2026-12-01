/* sub_140f41530 @ 0x140f41530
 * 82 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f41563 sub_140ebac10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f41530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebac10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f41530_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41530_2) == 24, "");

struct s_140f41530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41530_0) == 8, "");

// 0x140f41530 sub_140f41530 (82 bytes)
// likely: the result (heuristic)
uint64_t sub_140f41530(struct s_140f41530_0 *a1, void *a2, struct s_140f41530_2 *a3)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_28;
    uint128_t local_20;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint128_u *)a3;
    v2 = a3->f0x10_64;
    local_28 = *(uint64_u *)a2;
    local_20 = v1;
    local_10 = v2;
    sub_140ebac10(a1, &shadow_0, &local_28, 0);
    return a1->f0x0_64 + (int64_t)(int32_t)shadow_0 * 40 + 8;
}
