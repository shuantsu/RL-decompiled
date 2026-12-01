/* sub_141705b00 @ 0x141705b00
 * 161 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141705b31 MultiByteToWideChar (import)
 *   0x141705b44 (indirect)
 *   0x141705b69 MultiByteToWideChar (import)
 *   0x141705b76 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_141705b00(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141705b00 sub_141705b00 (161 bytes)
// likely: the result (heuristic)
uint64_t sub_141705b00(void *a1)
{
    int32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint32_t)MultiByteToWideChar(0xfde9, 8, a1, 0xffffffff, 0, 0) /* likely */;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = ((fn_t)*(uint64_u *)&g_1423a8750)((int64_t)v1 << 1) /* likely */;
        if (v2 != 0) {
            if ((uint32_t)MultiByteToWideChar(0xfde9, 0, a1, 0xffffffff, v2, v1) /* likely */ == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
                return 0;
            }
        }
    }
    return v2;
}
