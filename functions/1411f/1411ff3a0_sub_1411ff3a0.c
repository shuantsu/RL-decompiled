/* sub_1411ff3a0 @ 0x1411ff3a0
 * 110 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ff3a7 __chkstk
 *   0x1411ff3d4 ASN1_item_dup
 *   0x1411ff3f6 sub_14121f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f81878 g_141f81878 arg
 * interface:
 *   signature: i64@rax sub_1411ff3a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ff3a0 sub_1411ff3a0 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ff3a0(void *a1, uint64_t a2)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = *(uint64_u *)a1;
    if (v1 == a2) {
        return v1 != 0;
    }
    v2 = ASN1_item_dup(&g_141f81878, a2);
    if (v2 != 0) {
        sub_14121f720(*(uint64_u *)a1, &g_141f81878);
        *(uint64_u *)a1 = v2;
        return 1;
    }
    return v2;
}
