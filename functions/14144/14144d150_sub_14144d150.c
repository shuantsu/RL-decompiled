/* sub_14144d150 @ 0x14144d150
 * 48 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144d172 sub_1413a9250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144d150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144d150_0 (likely: the first parameter of 6 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14144d150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d150_0) == 16, "");

// 0x14144d150 sub_14144d150 (48 bytes)
// likely: the result (heuristic)
struct s_14144d150_0 *sub_14144d150(struct s_14144d150_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = ((uint64_t)1 << ((uint8_t)a2 & 0x3f)) - 1;
    sub_1413a9250((void *)a1 + 16);
    return a1;
}
