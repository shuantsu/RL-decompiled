/* sub_1405309f0 @ 0x1405309f0
 * 56 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140530a1a sub_1405307e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1405309f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405309f0_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1405309f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405309f0_0) == 36, "");

// 0x1405309f0 sub_1405309f0 (56 bytes)
// likely: the result (heuristic)
struct s_1405309f0_0 *sub_1405309f0(struct s_1405309f0_0 *a1)
{
    uint64_t local_18;
    uint32_t local_10;

    a1->f0x0_32 = 0;
    a1->f0x20_32 = 0;
    local_18 = 0;
    local_10 = 0;
    sub_1405307e0((void *)a1 + 48, &local_18, 524288.0f);
    return a1;
}
