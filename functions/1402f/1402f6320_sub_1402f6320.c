/* sub_1402f6320 @ 0x1402f6320
 * 68 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f6345 sub_1402e4f10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402f6320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1402f6320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6320_0) == 8, "");

// 0x1402f6320 sub_1402f6320 (68 bytes)
// likely: the result (heuristic)
uint64_t sub_1402f6320(struct s_1402f6320_0 *a1, void *a2, void *a3)
{
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_18 = *(uint64_u *)a2;
    local_10 = *(uint32_u *)a3;
    sub_1402e4f10(a1, &shadow_0, &local_18, 0);
    return a1->f0x0_64 + (int64_t)(int32_t)shadow_0 * 20 + 8;
}
