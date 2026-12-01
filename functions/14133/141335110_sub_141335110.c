/* sub_141335110 @ 0x141335110
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:94-96
 * contains code of (likely; no name: none is this function's alone): key_to_p8info (providers\implementations\encode_decode\encode_key2any.c:94)
 * 249 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133512b __chkstk
 *   0x141335148 sub_1412830c0
 *   0x14133515d (indirect)
 *   0x14133516d sub_1411f2270
 *   0x141335191 sub_141283160
 *   0x14133519f sub_1411f1920
 *   0x1413351b7 sub_1411f1a40
 *   0x1413351c8 sub_1411f1b40
 *   0x1413351d0 sub_141283090
 *   0x1413351e7 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8ae8 "key_to_p8info"
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 * interface:
 *   signature: i64@rax sub_141335110(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141283160_0; /* likely: accessed elsewhere (types.h) */

// 0x141335110 sub_141335110 (249 bytes)
// likely: the result (heuristic)
uint64_t sub_141335110(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_141283160_0 *v1;
    int32_t v2;
    uint64_t v3;
    uint64_t local_18;

    __chkstk();
    local_18 = 0;
    v1 = (struct s_141283160_0 *)sub_1412830c0();
    if (v1 != NULL) {
        v2 = (uint32_t)((fn_t)a5)(a1, &local_18) /* likely */;
        if (v2 >= 1) {
            v3 = sub_1411f2270(a2);
            if ((uint32_t)sub_141283160(v1, v3, 0, a4, a3, local_18, v2) != 0) {
                return (uint64_t)v1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 94, "key_to_p8info");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    sub_141283090(v1);
    sub_1411e1720();
    return 0;
}
