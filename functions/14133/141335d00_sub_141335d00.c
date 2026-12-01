/* sub_141335d00 @ 0x141335d00
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2ms.c:230
 * contains code of (likely; no name: none is this function's alone): dsa2msblob_encode (providers\implementations\encode_decode\encode_key2ms.c:230)
 * 106 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141335d05 __chkstk
 *   0x141335d15 sub_1411f1920
 *   0x141335d2d sub_1411f1a40
 *   0x141335d3e sub_1411f1b40
 * tail calls:
 *   sub_141335e80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ff9ef0 "providers\\implementations\\encode_decode\\encode_key2ms.c"
 *   0x141ff9f38 "dsa2msblob_encode"
 * interface:
 *   signature: i32@rax sub_141335d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141335d00 sub_141335d00 (106 bytes)
// likely: the result (heuristic)
int32_t sub_141335d00(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1;

    v1 = a5;
    __chkstk();
    if (a4 == 0) {
        return sub_141335e80(a1, a3, v1, a2, sub_1411fb6b0);
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2ms.c", 230, "dsa2msblob_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
}
