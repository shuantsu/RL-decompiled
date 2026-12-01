/* sub_140f44890 @ 0x140f44890
 * 166 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f448ae sub_1403c4d50
 *   0x140f448c0 sub_1403c4d50
 *   0x140f448e8 wcscmp (import)
 *   0x140f44902 sub_140324820
 *   0x140f4491e sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f44890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f44890 sub_140f44890 (166 bytes)
// likely: that there is no result (heuristic)
void sub_140f44890(void *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1403c4d50(*(uint64_u *)a1 + 96, &local_18);
    sub_1403c4d50(*(uint64_u *)a2 + 96, &local_28);
    v1 = local_18;
    wcscmp(*(uint32_u *)local_10 != 0 ? v1 : (uint64_t)&g_141a682c0, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_20 = 0;
    if (local_28 != 0) {
        sub_140324820(local_28) /* likely */;
        local_28 = 0;
        v1 = local_18;
    }
    *(uint64_u *)local_10 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
