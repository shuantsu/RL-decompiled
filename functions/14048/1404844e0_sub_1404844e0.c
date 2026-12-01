/* sub_1404844e0 @ 0x1404844e0
 * 152 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048450d sub_1402d7bd0
 *   0x140484547 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6fb0 g_1424f6fb0 read|write 8
 *   0x1424f6fb8 g_1424f6fb8 read|write 4
 *   0x1424f6fbc g_1424f6fbc read|write 4
 * interface:
 *   signature: void sub_1404844e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404844e0 sub_1404844e0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1404844e0(void *a1)
{
    int32_t v1, v2, v3;
    uint64_t v4, v6;
    void *v5;

    v1 = *(uint32_u *)&g_1424f6fb8;
    v2 = *(uint32_u *)&g_1424f6fbc;
    v3 = v1 + 1;
    *(uint32_u *)&g_1424f6fb8 = v3;
    if (v3 <= v2) {
        *(ptr_u *)(*(uint64_u *)&g_1424f6fb0 + ((int64_t)v1 << 3)) = a1;
        return;
    }
    v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
    v5 = *(ptr_u *)&g_1424f6fb0;
    *(uint32_u *)&g_1424f6fbc = v4;
    if (v5 != NULL || (int32_t)v4 > 0) {
        v6 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        *(uint64_u *)&g_1424f6fb0 = v6;
        *(ptr_u *)(v6 + ((int64_t)v1 << 3)) = a1;
        return;
    }
    *(ptr_u *)(v5 + ((int64_t)v1 << 3)) = a1;
    return;
}
