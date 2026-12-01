/* sub_141301f70 @ 0x141301f70
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_aes_ocb.c:344-349
 * contains code of (likely; no name: none is this function's alone): aes_ocb_dupctx (providers\implementations\ciphers\cipher_aes_ocb.c:344)
 * 323 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141301f77 __chkstk
 *   0x141301f82 sub_14028edf0
 *   0x141301faa sub_1411e16d0
 *   0x141301fb7 sub_1411f1920
 *   0x141301fcf sub_1411f1a40
 *   0x141301fdf sub_1411f1b40
 *   0x141302085 sub_1412dd540
 *   0x14130209e sub_1411e1720
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe2930 "providers\\implementations\\ciphers\\cipher_aes_ocb.c"
 *   0x141fe2988 "aes_ocb_dupctx"
 * interface:
 *   signature: i64@rax sub_141301f70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141301f70 sub_141301f70 (323 bytes)
// likely: the result (heuristic)
uint64_t sub_141301f70(void *a1)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint64_t v4;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = (void *)sub_1411e16d0(944);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 344, "aes_ocb_dupctx");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
        return 0;
    }
    v2 = v1;
    v3 = a1;
    v4 = 7;
    for (;;) {
        v5 = v2 + 128;
        v6 = v3 + 128;
        *(uint128_u *)v2 = *(uint128_u *)v3;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v3 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v3 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v3 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v3 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v3 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v3 + 96);
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v3 + 112);
        if (v4 != 1) {
            v2 = v5;
            v3 = v6;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    *(uint128_u *)v5 = *(uint128_u *)v6;
    *(uint128_u *)(v2 + 144) = *(uint128_u *)(v3 + 144);
    *(uint128_u *)(v2 + 160) = *(uint128_u *)(v3 + 160);
    if ((uint32_t)sub_1412dd540(v1 + 688, a1 + 688, v1 + 192, v1 + 440) == 0) {
        sub_1411e1720();
        v1 = NULL;
    }
    return (uint64_t)v1;
}
