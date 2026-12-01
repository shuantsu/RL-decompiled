/* sub_1413095b0 @ 0x1413095b0
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c:79
 * 63 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413095bb __chkstk
 *   0x1413095cf sub_14000b700
 *   0x1413095e4 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8ef0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: void sub_1413095b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413095b0 sub_1413095b0 (63 bytes)
// likely: that there is no result (heuristic)
void sub_1413095b0(void *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_14000b700(a1 + 160, 32);
        sub_1411e1720();
    }
    return;
}
