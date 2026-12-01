/* sub_141335470 @ 0x141335470
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:157-159
 * contains code of (likely; no name: none is this function's alone): key_to_pubkey (providers\implementations\encode_decode\encode_key2any.c:157)
 * 241 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133548b __chkstk
 *   0x1413354a8 sub_1411e65b0
 *   0x1413354bd (indirect)
 *   0x1413354ca sub_1411f2270
 *   0x1413354e9 sub_1411e67d0
 *   0x1413354f7 sub_1411f1920
 *   0x14133550f sub_1411f1a40
 *   0x141335520 sub_1411f1b40
 *   0x141335528 sub_1411e6440
 *   0x14133553f sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b48 "key_to_pubkey"
 * interface:
 *   signature: i64@rax sub_141335470(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e67d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141335470 sub_141335470 (241 bytes)
// likely: the result (heuristic)
uint64_t sub_141335470(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1411e67d0_0 *v1;
    int32_t v2;
    uint64_t v3;
    uint64_t local_18;

    __chkstk();
    local_18 = 0;
    v1 = (struct s_1411e67d0_0 *)sub_1411e65b0();
    if (v1 != NULL) {
        v2 = (uint32_t)((fn_t)a5)(a1, &local_18) /* likely */;
        if (v2 >= 1) {
            v3 = sub_1411f2270(a2);
            if ((uint32_t)sub_1411e67d0(v1, v3, a4, a3, local_18, v2) != 0) {
                return (uint64_t)v1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 157, "key_to_pubkey");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    sub_1411e6440(v1);
    sub_1411e1720();
    return 0;
}
