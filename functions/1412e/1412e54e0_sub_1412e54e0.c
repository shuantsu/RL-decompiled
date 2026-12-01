/* sub_1412e54e0 @ 0x1412e54e0
 * source (likely, from 1 reporter call): providers\implementations\digests\blake2_prov.c:35
 * 130 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e54e7 __chkstk
 *   0x1412e54f2 sub_14028edf0
 *   0x1412e550c sub_1411e16d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fcb6c0 "providers\\implementations\\digests\\blake2_prov.c"
 * interface:
 *   signature: i64@rax sub_1412e54e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412e54e0 sub_1412e54e0 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_1412e54e0(void *a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_1411e16d0(128);
        if (v1 != NULL) {
            *(uint128_u *)v1 = *(uint128_u *)a1;
            *(uint128_u *)(v1 + 16) = *(uint128_u *)(a1 + 16);
            *(uint128_u *)(v1 + 32) = *(uint128_u *)(a1 + 32);
            *(uint128_u *)(v1 + 48) = *(uint128_u *)(a1 + 48);
            *(uint128_u *)(v1 + 64) = *(uint128_u *)(a1 + 64);
            *(uint128_u *)(v1 + 80) = *(uint128_u *)(a1 + 80);
            *(uint128_u *)(v1 + 96) = *(uint128_u *)(a1 + 96);
            *(uint128_u *)(v1 + 112) = *(uint128_u *)(a1 + 112);
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
