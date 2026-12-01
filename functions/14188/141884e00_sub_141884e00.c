/* sub_141884e00 @ 0x141884e00
 * 71 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141884e26 sub_1418604e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141884e00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141882640_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141884e00 sub_141884e00 (71 bytes)
// likely: that there is no result (heuristic)
void sub_141884e00(void *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1 + 984;
    v2 = 4;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 != 0) {
            sub_1418604e0(v3);
            *(uint32_u *)v1 = 0;
        }
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
