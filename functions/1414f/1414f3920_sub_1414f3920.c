/* sub_1414f3920 @ 0x1414f3920
 * 194 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f393f strcmp (import)
 *   0x1414f395d strcmp (import)
 *   0x1414f3980 strcmp (import)
 *   0x1414f39a3 strcmp (import)
 *   0x1414f39c6 strcmp (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021b18 "compositionSegment"
 *   0x142021b30 "clauseSegment"
 *   0x142021b40 "convertedSegment"
 *   0x142021b58 "phraseLengthAdj"
 *   0x142021b68 "lowConfSegment"
 * interface:
 *   signature: i64@rax sub_1414f3920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414f3920 sub_1414f3920 (194 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f3920(void *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = strcmp(v1, "compositionSegment") /* likely */;
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    if ((uint32_t)strcmp(v1, "clauseSegment") /* likely */ == 0) {
        return 1;
    }
    if ((uint32_t)strcmp(v1, "convertedSegment") /* likely */ == 0) {
        return 2;
    }
    if ((uint32_t)strcmp(v1, "phraseLengthAdj") /* likely */ != 0) {
        return (uint32_t)strcmp(v1, "lowConfSegment") /* likely */ == 0 ? (uint32_t)4 : 5;
    }
    return 3;
}
