/* sub_141791e60 @ 0x141791e60
 * 122 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141791ebe (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141791e60(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141791e60 sub_141791e60 (122 bytes)
// likely: that there is no result (heuristic)
void sub_141791e60(void *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;
    uint8_t shadow_1[2]; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = *(uint16_u *)a1;
        *(uint16_u *)shadow_1 = v2;
        if (a3 == 0) {
            v3 = v2;
        } else {
            *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[1];
            *(uint8_t *)&shadow_1[1] = v2;
            v3 = *(uint16_u *)shadow_1;
        }
        VCALL(a4, 8)(a4, v3) /* likely */;
        a1 = a1 + 2;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
