/* sub_141245580 @ 0x141245580
 * 174 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141245599 __chkstk
 *   0x1412455fc (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89a20 "0123456789ABCDEF"
 * interface:
 *   signature: i32@rax sub_141245580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141245580 sub_141245580 (174 bytes)
// likely: the result (heuristic)
int32_t sub_141245580(fn_t a1, uint64_t a2, void *a3, int32_t a4)
{
    void *v1;
    uint8_t v2;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17

    __chkstk();
    if (a2 == 0) {
        return a4 << 1;
    }
    v1 = a3 + a4;
    if (a3 == v1) {
        return a4 << 1;
    }
    for (;;) {
        v2 = *(uint8_t *)a3;
        shadow_1 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)v2 >> 4));
        shadow_1_1 = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)v2 & 0xf));
        if ((uint32_t)a1(a2, &shadow_1, 2) /* likely */ == 0) break;
        a3 = a3 + 1;
        if (a3 == v1) {
            return a4 << 1;
        }
    }
    return 0xffffffff;
}
