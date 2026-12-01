/* sub_14096d8a0 @ 0x14096d8a0
 * 102 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096d8f9 sub_1409b36d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14096d8a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096d8a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096d8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d8a0_0) == 624, "");

// 0x14096d8a0 sub_14096d8a0 (102 bytes)
// likely: the result (heuristic)
uint64_t sub_14096d8a0(struct s_14096d8a0_0 *a1)
{
    uint64_t v1;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_14 = 0;
    v1 = a1->f0x268_64;
    local_70 = (uint64_t)a1;
    local_38 = v1;
    local_18 = 0xffffffff;
    return sub_1409b36d0(&local_78);
}
