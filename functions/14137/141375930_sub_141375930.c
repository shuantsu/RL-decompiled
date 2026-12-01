/* sub_141375930 @ 0x141375930
 * 96 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137596e sub_1413987a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141375930(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141375930 sub_141375930 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_141375930(void *a1)
{
    uint64_t v1, v4;
    int64_t v2, v3;

    v1 = *(uint64_u *)a1 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1;
    v3 = (uint64_t)v2 & 0x7fffffffffffffff;
    if (v2 <= -1) {
        return v3;
    }
    v4 = sub_1413987a0(v1 + 12, v3);
    if (v4 == (uint64_t)v3) {
        *(uint64_u *)v1 = *(uint64_u *)v1 | 0x8000000000000000;
    }
    return v4;
}
