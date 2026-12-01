/* sub_1417371a0 @ 0x1417371a0
 * 135 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417371fa sub_141737290
 *   0x141737217 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab638 g_1423ab638 read 8
 * interface:
 *   signature: i64@rax sub_1417371a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141737290_1; /* likely: accessed elsewhere (types.h) */

// 0x1417371a0 sub_1417371a0 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_1417371a0(void *a1, struct s_141737290_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5;
    int32_t v2;
    void *v3;

    if (a3 != 0) {
        v1 = a3 == 0 ? a4 : 63 - clz64(a3);
    } else {
        v1 = 0xffffffff;
    }
    v2 = (uint32_t)((a3 - ((uint64_t)1 << ((uint8_t)v1 & 0x3f))) >> ((uint8_t)(v1 - 3) & 0x3f)) + (uint32_t)((v1 << 3) - 184);
    v3 = a1 + (int64_t)v2 * 88 + 40;
    v4 = sub_141737290(v3, a2, a3, a1 + 16, v2);
    if (v4 != 0) {
        v5 = *(uint64_u *)&g_1423ab638;
        if (v5 != 0) {
            ((fn_t)v5)(v3) /* likely */;
        }
    }
    return v4;
}
