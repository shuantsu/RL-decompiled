/* sub_1413c4da0 @ 0x1413c4da0
 * 31 bytes, 5 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413c4fb0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413c4da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c4da0 sub_1413c4da0 (31 bytes)
// likely: the result (heuristic)
void *sub_1413c4da0(struct s_1413c4fb0_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        return (void *)a1 + 64;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    return sub_1413c4fb0(a1, a2, v1);
}
