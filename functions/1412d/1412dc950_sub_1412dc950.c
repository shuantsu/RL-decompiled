/* sub_1412dc950 @ 0x1412dc950
 * 71 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dc957 __chkstk
 *   0x1412dc989 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412dc950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbd30_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412dc950 sub_1412dc950 (71 bytes)
// likely: the result (heuristic)
uint64_t sub_1412dc950(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = ((uint64_t)(((uint32_t)*(uint8_t *)a1 >> 3) & 7) << 1) + 2;
    if (a3 == v1) {
        memcpy(a2, a1 + 16, v1) /* likely */;
        return v1;
    }
    return 0;
}
