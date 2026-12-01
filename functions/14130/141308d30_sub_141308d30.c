/* sub_141308d30 @ 0x141308d30
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c
 * 90 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141308d35 __chkstk
 *   0x141308d3d sub_14028edf0
 *   0x141308d64 sub_1411e1a00
 *   0x141308d78 sub_1412e8210
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8ef0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: i64@rax sub_141308d30()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141308d30 sub_141308d30 (90 bytes)
// likely: the result (heuristic)
void *sub_141308d30(void)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(368);
    if (v1 != NULL) {
        sub_1412e8210(v1 + 240);
    }
    return v1;
}
