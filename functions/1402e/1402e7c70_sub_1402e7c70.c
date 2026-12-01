/* sub_1402e7c70 @ 0x1402e7c70
 * 128 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e7ca7 sub_1403a26a0
 *   0x1402e7cbb sub_1402e7cf0
 *   0x1402e7cd8 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_1402e7c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402e7c70 sub_1402e7c70 (128 bytes)
// likely: the result (heuristic)
int32_t sub_1402e7c70(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    if ((uint32_t)sub_1403a26a0(&local_18, a2, *(uint64_u *)&g_1423b8e88, 8, 0) == 0) {
        v1 = 0;
    } else {
        sub_1402e7cf0(a1, a2, &local_18);
        v1 = 1;
    }
    local_10 = 0;
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return v1;
}
