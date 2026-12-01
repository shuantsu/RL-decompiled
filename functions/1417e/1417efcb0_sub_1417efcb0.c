/* sub_1417efcb0 @ 0x1417efcb0
 * 41 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417efcce sub_1418c6d50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14255b938 g_14255b938 read 8
 * interface:
 *   signature: i64@rax sub_1417efcb0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417efc30_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1418c6d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1417efcb0 sub_1417efcb0 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_1417efcb0(void *a1)
{
    struct s_1418c6d50_0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_14255b938;
    if (v1 != NULL) {
        a1 = (void *)sub_1418c6d50(v1, *(uint32_u *)a1);
    }
    return (uint64_t)a1;
}
