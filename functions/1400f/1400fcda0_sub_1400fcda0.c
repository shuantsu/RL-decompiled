/* sub_1400fcda0 @ 0x1400fcda0
 * 253 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fce34 sub_1400eca20
 *   0x1400fce73 (indirect)
 *   0x1400fce9d (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400fcda0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fcda0 sub_1400fcda0 (253 bytes)
// likely: that there is no result (heuristic)
void sub_1400fcda0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v7;
    uint8_t local_36;
    uint8_t local_35;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 7;
    if (a2 == 0) {
        local_30 = 0;
        local_34 = 7;
        v1 = (uint64_t)&local_34;
    } else {
        v2 = 0;
        v3 = 32;
        do {
            v4 = v2 + v3;
            v5 = v4 >> 1;
            if (a2 >> ((uint8_t)(v4 >> 1) & 0x1f) == 0) {
                v3 = v5;
            } else {
                v2 = v5;
            }
        } while ((uint32_t)v3 - (uint32_t)v2 > 1);
        local_30 = v3;
        local_34 = 7;
        v1 = (uint32_t)v3 < 8 ? (uint64_t)&local_34 : (uint64_t)&local_30;
    }
    v6 = (uint32_t)sub_1400eca20(v1, &local_2c);
    if (v6 != 7) {
        v7 = v6 - 7;
        do {
            local_36 = (uint8_t)(a2 >> ((uint8_t)v7 & 0x1f)) | 0x80;
            VCALL(a1, 6)(a1, &local_36, 1, 0, 1) /* likely */;
            v7 = v7 - 7;
        } while (v7 != 0);
    }
    local_35 = (uint8_t)a2 & 0x7f;
    VCALL(a1, 6)(a1, &local_35, 1, 0, 1) /* likely */;
    return;
}
