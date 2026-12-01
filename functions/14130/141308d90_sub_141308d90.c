/* sub_141308d90 @ 0x141308d90
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c
 * 231 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141308d97 __chkstk
 *   0x141308da2 sub_14028edf0
 *   0x141308dc1 sub_1411e1a00
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8ef0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: i64@rax sub_141308d90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141308d90 sub_141308d90 (231 bytes)
// likely: the result (heuristic)
void *sub_141308d90(void *a1)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(368);
    if (v1 != NULL) {
        v2 = v1;
        v3 = 2;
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
        *(uint128_u *)(v2 + 160) = *(uint128_u *)(a1 + 160);
        *(uint128_u *)(v2 + 176) = *(uint128_u *)(a1 + 176);
        *(uint128_u *)(v2 + 192) = *(uint128_u *)(a1 + 192);
        *(uint128_u *)(v2 + 208) = *(uint128_u *)(a1 + 208);
        *(uint128_u *)(v2 + 224) = *(uint128_u *)(a1 + 224);
        return v1;
    }
    return NULL;
}
