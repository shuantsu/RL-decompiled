/* sub_1414a2730 @ 0x1414a2730
 * registered (likely) as "addListener" in the table at 0x1420183b0 (5 entries), "show" in the table at 0x1420183b0 (5 entries), "removeListener" in the table at 0x142018420 (10 entries), "hide" in the table at 0x142018420 (10 entries)
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a273d sub_1414e77a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414a2730(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a2730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a2730_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2730_0) == 16, "");

struct s_1414a2730_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2730_32) == 1, "");

// 0x1414a2730 sub_1414a2730 (27 bytes)
// likely: that there is no result (heuristic)
void sub_1414a2730(struct s_1414a2730_0 *a1)
{
    struct s_1414a2730_32 *v1;

    v1 = (struct s_1414a2730_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    return;
}
