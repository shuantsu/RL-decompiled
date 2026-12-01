/* sub_141737230 @ 0x141737230
 * 95 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173725f sub_141737450
 *   0x14173727f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab638 g_1423ab638 read 8
 * interface:
 *   signature: i64@rax sub_141737230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173a800_0; /* likely: accessed elsewhere (types.h) */

// 0x141737230 sub_141737230 (95 bytes)
// likely: the result (heuristic)
uint64_t sub_141737230(void *a1, struct s_14173a800_0 *a2, uint64_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (uint32_t)((a3 - 8192) >> 13);
    v2 = a1 + (int64_t)v1 * 88 + 144;
    v3 = sub_141737450(v2, a2, a3, a1 + 16, v1);
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_1423ab638;
        if (v4 != 0) {
            ((fn_t)v4)(v2) /* likely */;
        }
    }
    return v3;
}
