/* sub_141335570 @ 0x141335570
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:383-388
 * contains code of (likely; no name: none is this function's alone): key_to_type_specific_der_bio (providers\implementations\encode_decode\encode_key2any.c:383, in 12 functions)
 * 166 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133557b __chkstk
 *   0x141335598 (indirect)
 *   0x1413355a0 sub_1411f1920
 *   0x1413355b8 sub_1411f1a40
 *   0x1413355c8 sub_1411f1b40
 *   0x1413355e5 sub_1411e3460
 *   0x1413355fe sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b58 "key_to_type_specific_der_bio"
 * interface:
 *   signature: i32@rax sub_141335570(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x141335570 sub_141335570 (166 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_141335570(struct s_1411e3820_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    int64_t v2;
    uint64_t local_18;

    __chkstk();
    local_18 = 0;
    v1 = ((fn_t)a6)(a2, &local_18) /* likely */;
    if ((int32_t)v1 > 0) {
        v2 = sub_1411e3460(a1, local_18, (uint32_t)v1);
        sub_1411e1720();
        return (int32_t)v2 > 0;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 383, "key_to_type_specific_der_bio");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    return 0;
}
