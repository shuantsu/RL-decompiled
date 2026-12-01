/* sub_1412de070 @ 0x1412de070
 * 282 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412de07e __chkstk
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412de070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {rdx, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412de070 sub_1412de070 (282 bytes)
// likely: that there is no result (heuristic)
void sub_1412de070(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v9, v11, v16;
    void *v4, *v7, *v15;
    uint128_t v6, v8, v10, v12, v13, v14;

    if (a3 == 0) {
        return;
    }
    __chkstk();
    if (a3 < 64) {
        v1 = 0;
    } else {
        v2 = a4 - 1 + a3;
        if (a4 > (uint64_t)a2 - 1 + a3 || v2 < (uint64_t)a2) {
            if (a4 > a3 - 1 + a1 || v2 < a1) {
                v3 = a1 - (uint64_t)a2;
                v4 = a2;
                v1 = 0;
                do {
                    v1 = v1 + 64;
                    v5 = v3 + (uint64_t)v4;
                    v6 = *(uint128_u *)(v5 + 16);
                    v7 = v4 + 64;
                    v8 = *(uint128_u *)(v4 + 16);
                    v9 = a4 - (uint64_t)a2 + (uint64_t)v7;
                    *(uint128_u *)(v9 - 64) = *(uint128_u *)v5 ^ *(uint128_u *)v4;
                    v10 = *(uint128_u *)(v4 + 32);
                    v11 = v3 + (uint64_t)v7;
                    v12 = *(uint128_u *)(v11 - 32);
                    *(uint128_u *)(v9 - 48) = v6 ^ v8;
                    v13 = *(uint128_u *)(v4 + 48);
                    v14 = *(uint128_u *)(v11 - 16);
                    *(uint128_u *)(v9 - 32) = v12 ^ v10;
                    *(uint128_u *)(v9 - 16) = v14 ^ v13;
                    v4 = v7;
                } while (v1 < (a3 & 0xffffffffffffffc0));
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    if (v1 < a3) {
        v15 = a2 + v1;
        v16 = a3 - v1;
        do {
            *(uint8_t *)(v15 + (a4 - (uint64_t)a2)) = *(uint8_t *)(v15 + (a1 - (uint64_t)a2)) ^ *(uint8_t *)v15;
            v15 = v15 + 1;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    return;
}
