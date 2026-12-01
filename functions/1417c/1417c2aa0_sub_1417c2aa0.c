/* sub_1417c2aa0 @ 0x1417c2aa0
 * 79 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fca60
 * calls:
 *   0x1417c2ae0 sub_1417db830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417c2aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417c2aa0_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417c2aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2aa0_0) == 32, "");

// 0x1417c2aa0 sub_1417c2aa0 (79 bytes)
// likely: the result (heuristic)
struct s_1417c2aa0_0 *sub_1417c2aa0(struct s_1417c2aa0_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_28 = 0xfffffffffffffffe;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = a2;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    sub_1417db830(a1, 303, &local_20);
    return a1;
}
