/* sub_140ba3d60 @ 0x140ba3d60
 * 117 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba3da1 (indirect)
 *   0x140ba3dc7 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ba3d60(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ba3d60 sub_140ba3d60 (117 bytes)
// likely: the result (heuristic)
uint64_t sub_140ba3d60(uint64_t a1, void *a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v4;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (uint8_t)a4 < 6 ? (uint32_t)(uint8_t)a4 : 5;
    if (v1 == 0) {
        v2 = (uint8_t)a4;
    } else {
        v3 = v1;
        do {
            v2 = VCALL(a2, 1)(a2, &shadow_2, 1) /* likely */;
            v4 = v3 - 1;
            v3 = v4;
        } while (v3 > 0);
        a4 = shadow_3;
    }
    if ((uint8_t)a4 >= 5) {
        v2 = VCALL(a2, 1)(a2, &shadow_3, 1) /* likely */;
    }
    return v2;
}
