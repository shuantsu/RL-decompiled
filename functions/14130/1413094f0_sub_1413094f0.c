/* sub_1413094f0 @ 0x1413094f0
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c
 * 190 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413094f7 __chkstk
 *   0x141309502 sub_14028edf0
 *   0x141309520 sub_1411e1a00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8ef0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: i64@rax sub_1413094f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413094f0 sub_1413094f0 (190 bytes)
// likely: the result (heuristic)
void *sub_1413094f0(void *a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v1 = (void *)sub_1411e1a00(192);
        if (v1 != NULL) {
            *(uint128_u *)v1 = *(uint128_u *)a1;
            *(uint128_u *)(v1 + 16) = *(uint128_u *)(a1 + 16);
            *(uint128_u *)(v1 + 32) = *(uint128_u *)(a1 + 32);
            *(uint128_u *)(v1 + 48) = *(uint128_u *)(a1 + 48);
            *(uint128_u *)(v1 + 64) = *(uint128_u *)(a1 + 64);
            *(uint128_u *)(v1 + 80) = *(uint128_u *)(a1 + 80);
            *(uint128_u *)(v1 + 96) = *(uint128_u *)(a1 + 96);
            *(uint128_u *)(v1 + 112) = *(uint128_u *)(a1 + 112);
            *(uint128_u *)(v1 + 128) = *(uint128_u *)(a1 + 128);
            *(uint128_u *)(v1 + 144) = *(uint128_u *)(a1 + 144);
            *(uint128_u *)(v1 + 160) = *(uint128_u *)(a1 + 160);
            *(uint128_u *)(v1 + 176) = *(uint128_u *)(a1 + 176);
            return v1;
        }
    }
    return NULL;
}
