/* sub_1400fbbc0 @ 0x1400fbbc0
 * 311 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fbbff (indirect)
 *   0x1400fbc5f (indirect)
 *   0x1400fbce6 (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400fbbc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fbbc0 sub_1400fbbc0 (311 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fbbc0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v10, v11, v12;
    uint32_t v3, v4, v7, v8, v9;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;

    if (a2 > 127) {
        v1 = 0;
        v2 = 64;
        do {
            v3 = v1 + v2;
            v4 = v3 >> 1;
            if (a2 >> ((uint8_t)(v3 >> 1) & 0x3f) == 0) {
                v2 = v4;
            } else {
                v1 = v4;
            }
        } while ((uint32_t)v2 - (uint32_t)v1 > 8);
        local_31 = (uint8_t)(v2 >> 3) | 0x80;
        VCALL(a1, 6)(a1, &local_31, 1, 0, 1) /* likely */;
        v5 = 0;
        v6 = 64;
        do {
            v7 = v5 + v6;
            v8 = v7 >> 1;
            if (a2 >> ((uint8_t)(v7 >> 1) & 0x3f) == 0) {
                v6 = v8;
            } else {
                v5 = v8;
            }
        } while ((uint32_t)v6 - (uint32_t)v5 > 8);
        v9 = (uint32_t)v6 >> 3;
        if (v9 == 0) {
            v10 = 1;
        } else {
            v11 = ((uint64_t)v9 << 3) + 0xfffffff8;
            v12 = v9;
            do {
                local_32 = a2 >> ((uint8_t)v11 & 0x38);
                VCALL(a1, 6)(a1, &local_32, 1, 0, 1) /* likely */;
                v11 = v11 - 8;
                v12 = v12 - 1;
            } while (v12 != 0);
            v10 = (uint64_t)(v9 - 1) + 2;
        }
    } else {
        local_33 = a2;
        VCALL(a1, 6)(a1, &local_33, 1, 0, 1) /* likely */;
        v10 = 1;
    }
    return v10;
}
