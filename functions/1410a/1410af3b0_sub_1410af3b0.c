/* sub_1410af3b0 @ 0x1410af3b0
 * 136 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410af3b0(i32 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410af3b0 sub_1410af3b0 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1410af3b0(uint32_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v6, v8, v9;
    uint64_t v4, v5, v7;
    uint32_t v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a2 == 0) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    if (a1 != 0) {
        v4 = 0;
        do {
            v5 = v4 << 2;
            v6 = *(uint128_u *)(a3 + v5);
            v7 = (uint64_t)(uint32_t)(v4 + 4) << 2;
            v8 = *(uint128_u *)(a3 + v7);
            v9 = v_fmul32x4(v_fsub32x4(*(uint128_u *)(a4 + v7), v8), *(uint128_u *)(v1 + v7));
            *(uint128_u *)(v2 + v5) = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(a4 + v5), v6), *(uint128_u *)(v1 + v5)), v6), v3);
            v10 = (uint32_t)v4 + 8;
            *(uint128_u *)(v2 + v7) = v_fmul32x4(v_fadd32x4(v9, v8), v3);
            v4 = v10;
        } while (v10 < a1);
    }
    return;
}
