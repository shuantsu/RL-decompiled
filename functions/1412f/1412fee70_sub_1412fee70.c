/* sub_1412fee70 @ 0x1412fee70
 * source (likely, from 1 reporter call): providers\implementations\digests\sha3_prov.c:264
 * 178 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fee77 __chkstk
 *   0x1412fee82 sub_14028edf0
 *   0x1412feea1 sub_1411e16d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe0230 "providers\\implementations\\digests\\sha3_prov.c"
 * interface:
 *   signature: i64@rax sub_1412fee70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412fee70 sub_1412fee70 (178 bytes)
// likely: the result (heuristic)
uint64_t sub_1412fee70(void *a1)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_1411e16d0(416);
        if (v1 != NULL) {
            v2 = v1;
            v3 = 3;
            for (;;) {
                v4 = v2 + 128;
                v5 = a1 + 128;
                *(uint128_u *)v2 = *(uint128_u *)a1;
                *(uint128_u *)(v2 + 16) = *(uint128_u *)(a1 + 16);
                *(uint128_u *)(v2 + 32) = *(uint128_u *)(a1 + 32);
                *(uint128_u *)(v2 + 48) = *(uint128_u *)(a1 + 48);
                *(uint128_u *)(v2 + 64) = *(uint128_u *)(a1 + 64);
                *(uint128_u *)(v2 + 80) = *(uint128_u *)(a1 + 80);
                *(uint128_u *)(v2 + 96) = *(uint128_u *)(a1 + 96);
                *(uint128_u *)(v2 + 112) = *(uint128_u *)(a1 + 112);
                if (v3 != 1) {
                    v2 = v4;
                    a1 = v5;
                    v3 = v3 - 1;
                } else {
                    break;
                }
            }
            *(uint128_u *)v4 = *(uint128_u *)v5;
            *(uint128_u *)(v2 + 144) = *(uint128_u *)(a1 + 144);
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
