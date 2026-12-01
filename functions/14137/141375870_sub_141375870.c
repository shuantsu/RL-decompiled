/* sub_141375870 @ 0x141375870
 * 80 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137589c sub_141397690
 *   0x1413758b6 sub_1413982a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141375870(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141375870 sub_141375870 (80 bytes)
// likely: the result (heuristic)
int32_t sub_141375870(void *a1, int64_t a2)
{
    uint64_t v1;
    void *v2;
    int64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a1 & 0xfffffffffffffffc;
    v2 = (void *)(v1 + 12);
    shadow_0 = (uint64_t)v2;
    v3 = *(uint64_u *)v1;
    if (v3 > -1) {
        return sub_1413982a0(a2, v2, (uint64_t)v3 & 0x7fffffffffffffff);
    }
    shadow_0 = (uint64_t)v2 + a2;
    return sub_141397690(&shadow_0);
}
