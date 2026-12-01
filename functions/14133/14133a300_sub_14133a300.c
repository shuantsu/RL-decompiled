/* sub_14133a300 @ 0x14133a300
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\decode_spki2typespki.c
 * 51 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133a307 __chkstk
 *   0x14133a320 sub_1411e1a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffc480 "providers\\implementations\\encode_decode\\decode_spki2typespki..."
 * interface:
 *   signature: void sub_14133a300(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133a300 sub_14133a300 (51 bytes)
// likely: that there is no result (heuristic)
void sub_14133a300(uint64_t a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e1a00(8);
    if (v1 != 0) {
        *(uint64_u *)v1 = a1;
    }
    return;
}
