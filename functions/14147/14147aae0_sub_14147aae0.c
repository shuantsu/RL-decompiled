/* sub_14147aae0 @ 0x14147aae0
 * 52 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147aaee sub_1413797e0
 * tail calls:
 *   sub_1413791d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14147aae0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413791d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14147aae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147aae0_0) == 48, "");

struct s_14147aae0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147aae0_16) == 161, "");

// 0x14147aae0 sub_14147aae0 (52 bytes)
// likely: the result (heuristic)
struct s_14147aae0_16 *sub_14147aae0(struct s_14147aae0_0 *a1)
{
    struct s_14147aae0_16 *v1;

    v1 = (struct s_14147aae0_16 *)sub_1413797e0(a1, 1024);
    v1->f0xa0_8 = v1->f0xa0_8 | 1;
    if (a1->f0x28_64 != 0) {
        return v1;
    }
    return sub_1413791d0(a1);
}
