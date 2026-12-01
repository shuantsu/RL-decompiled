/* sub_141334b40 @ 0x141334b40
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2any.c:705
 * contains code of (likely; no name: none is this function's alone): ec_spki_pub_to_der (providers\implementations\encode_decode\encode_key2any.c:705)
 * 115 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334b4b __chkstk
 *   0x141334b59 sub_1403cd130
 *   0x141334b63 sub_1411f1920
 *   0x141334b7b sub_1411f1a40
 *   0x141334b8c sub_1411f1b40
 * tail calls:
 *   i2o_ECPublicKey
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c40 "ec_spki_pub_to_der"
 * interface:
 *   signature: i32@rax sub_141334b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

// 0x141334b40 sub_141334b40 (115 bytes)
// likely: the result (heuristic)
int32_t sub_141334b40(struct s_1403cd130_0 *a1, void *a2)
{
    __chkstk();
    if (sub_1403cd130(a1) != 0) {
        return i2o_ECPublicKey(a1, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 705, "ec_spki_pub_to_der");
    sub_1411f1b40(57, 220, 0) /* likely */;
    return 0;
}
