/* sub_141219240 @ 0x141219240
 * 117 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141219247 __chkstk
 *   0x141219299 strcmp (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f847c4 "distid"
 *   0x141f84820 "hexdistid"
 * interface:
 *   signature: i32@rax sub_141219240(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141219240 sub_141219240 (117 bytes)
// likely: the result (heuristic)
int32_t sub_141219240(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    __chkstk();
    if (a1 != -1) {
        return a1;
    }
    if (a2 == NULL) {
        return a1;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v1) != *(uint8_t *)("distid" + v1)) break;
        if (v1 == 6) {
            return v1 + 9;
        }
        v1 = v2;
    }
    if ((uint32_t)strcmp(a2, "hexdistid", v2) /* likely */ == 0) {
        return 15;
    }
    return a1;
}
