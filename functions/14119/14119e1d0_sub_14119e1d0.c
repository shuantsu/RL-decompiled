/* sub_14119e1d0 @ 0x14119e1d0
 * 97 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e1e0 __chkstk
 *   0x14119e1f2 sub_1411bd2a0
 *   0x14119e1fc sub_1411e9000
 *   0x14119e203 sub_1411f2340
 *   0x14119e211 sub_1411f5860
 *   0x14119e219 sub_1411e8dd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14119e1d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119e1d0 sub_14119e1d0 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_14119e1d0(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411bd2a0(a2);
    if (v1 == 0) {
        sub_1411e9000();
        v1 = sub_1411f5860(a1, sub_1411f2340(a2), a3);
        sub_1411e8dd0();
    }
    return v1;
}
