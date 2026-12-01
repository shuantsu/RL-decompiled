/* sub_14130c630 @ 0x14130c630
 * source (likely, from 1 reporter call): providers\implementations\macs\poly1305_prov.c:68
 * 176 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c637 __chkstk
 *   0x14130c642 sub_14028edf0
 *   0x14130c661 sub_1411e16d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea030 "providers\\implementations\\macs\\poly1305_prov.c"
 * interface:
 *   signature: i64@rax sub_14130c630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130c630 sub_14130c630 (176 bytes)
// likely: the result (heuristic)
void *sub_14130c630(void *a1)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e16d0(264);
    if (v1 != NULL) {
        v2 = v1;
        v3 = 2;
        do {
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
            v2 = v4;
            a1 = v5;
            v3 = v3 - 1;
        } while (v3 != 0);
        *(uint64_u *)v4 = *(uint64_u *)v5;
        return v1;
    }
    return NULL;
}
