/* sub_14130c5e0 @ 0x14130c5e0
 * source (likely, from 1 reporter call): providers\implementations\macs\poly1305_prov.c
 * 72 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c5e7 __chkstk
 *   0x14130c5f2 sub_14028edf0
 *   0x14130c615 sub_1411e1a00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea030 "providers\\implementations\\macs\\poly1305_prov.c"
 * interface:
 *   signature: i64@rax sub_14130c5e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130c5e0 sub_14130c5e0 (72 bytes)
// likely: the result (heuristic)
void *sub_14130c5e0(uint64_t a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(264);
    if (v1 != NULL) {
        *(uint64_u *)v1 = a1;
    }
    return v1;
}
