/* sub_140eec430 @ 0x140eec430
 * 148 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eec462 sub_1403a61b0
 *   0x140eec46d sub_1403b9dd0
 *   0x140eec48d sub_140324820
 *   0x140eec4a3 sub_140313030
 *   0x140eec4b6 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140eec430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140eec430 sub_140eec430 (148 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140eec430(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_a8[56];
    uint8_t local_70[64];
    uint64_t local_30;
    uint32_t local_28;

    if (a1 != NULL) {
        sub_1403a61b0(local_a8, a1, a2, 0);
        v1 = (void *)sub_1403b9dd0(local_a8);
        local_28 = 0;
        v2 = local_30;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            local_30 = 0;
        }
        sub_140313030(local_70);
    } else {
        v1 = NULL;
    }
    return v1;
}
