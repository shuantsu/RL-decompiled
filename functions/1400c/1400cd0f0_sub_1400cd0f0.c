/* sub_1400cd0f0 @ 0x1400cd0f0
 * 72 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cd11c (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400cd0f0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400cd0f0 sub_1400cd0f0 (72 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1400cd0f0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_1c;

    local_1c = 0xffffffff;
    for (;;) {
        v1 = VCALL(a1, 49)(a1, &local_1c, a2) /* likely */;
        if (v1 != 0) break;
        if (local_1c != -1) {
            v1 = 0;
            break;
        }
    }
    return v1;
}
