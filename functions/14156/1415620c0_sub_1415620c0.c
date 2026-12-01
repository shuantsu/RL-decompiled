/* sub_1415620c0 @ 0x1415620c0
 * 283 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415620fa sub_1413c5280
 *   0x141562137 sub_1413c5280
 *   0x14156215d sub_1413751c0
 * tail calls:
 *   sub_1413c53c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1415620c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415620c0 sub_1415620c0 (283 bytes)
// likely: the result (heuristic)
int32_t sub_1415620c0(void *a1, void *a2, void *a3)
{
    bool v1, v5;
    void *v2, *v7;
    uint64_t v3, v4, v8;
    uint32_t v6, v11;
    uint8_t v9, v10;

    if (*(uint8_t *)(a1 + 2) != 0) {
        if (*(uint8_t *)a1 == 0) {
            v1 = *(uint8_t *)(a1 + 1) == 0;
            v2 = *(ptr_u *)*(uint64_u *)a3;
            v3 = (uint32_t)sub_1413c5280(a3);
            a3 = a2;
            v4 = v1;
        } else {
            v5 = *(uint8_t *)(a1 + 1) == 0;
            v2 = *(ptr_u *)*(uint64_u *)a2;
            v3 = (uint32_t)sub_1413c5280(a2);
            v4 = v5;
        }
        return sub_1413c53c0(a3, v2, v3, v4);
    }
    if (*(uint8_t *)(a1 + 1) != 0) {
        v6 = (uint32_t)sub_141373b20(*(uint64_u *)*(uint64_u *)a2) /* likely */;
        return *(uint8_t *)a1 == 0 ? v6 : -v6;
    }
    v7 = *(ptr_u *)*(uint64_u *)a2;
    v8 = *(uint64_u *)*(uint64_u *)a3 - (uint64_t)v7;
    for (;;) {
        v9 = *(uint8_t *)v7;
        v10 = *(uint8_t *)(v7 + v8);
        if (v9 != v10) break;
        if (v9 == 0) {
            return 0;
        }
        v7 = v7 + 1;
    }
    v11 = (uint32_t)-(int32_t)(v9 < v10) | 1;
    return *(uint8_t *)a1 == 0 ? v11 : -v11;
}
