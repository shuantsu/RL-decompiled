/* sub_1411fca00 @ 0x1411fca00
 * 62 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fca0b __chkstk
 *   0x1411fca1e sub_1411f29a0
 *   0x1411fca2c sub_1411f20e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411fca00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411fca00 sub_1411fca00 (62 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fca00(uint64_t a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    if (*(uint32_u *)a2 != 0) {
        v1 = 32;
    } else {
        v1 = sub_1411f29a0(a1);
        *(uint32_u *)a2 = v1;
        if ((uint32_t)v1 == 0) {
            v1 = sub_1411f20e0(a1);
            *(uint32_u *)a2 = v1;
        }
    }
    return v1;
}
