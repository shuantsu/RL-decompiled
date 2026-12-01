/* sub_1402d8190 @ 0x1402d8190
 * 64 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6f40
 * calls:
 *   0x1402d81c2 sub_1402d81e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d8190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d8190_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1402d8190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8190_0) == 16, "");

// 0x1402d8190 sub_1402d8190 (64 bytes)
// likely: the result (heuristic)
struct s_1402d8190_0 *sub_1402d8190(struct s_1402d8190_0 *a1, void *a2)
{
    uint32_t local_28;
    uint128_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_28 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_28 = 1;
    local_18 = *(uint128_u *)a2;
    sub_1402d81e0(&local_18, a1);
    return a1;
}
