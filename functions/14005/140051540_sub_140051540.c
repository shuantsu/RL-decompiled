/* sub_140051540 @ 0x140051540
 * 337 bytes, 17 blocks, 77 instructions; found by CallTarget (High confidence); state ok
 * calls:
 *   0x140051540 sub_140051d70
 *   0x14005155d sub_140051780
 *   0x14005159a sub_1400516c0
 *   0x1400515a8 sub_1400517b0
 *   0x1400515b5 sub_140051780
 *   0x1400515ca sub_1400516c0
 *   0x1400515d5 sub_1400517b0
 *   0x1400515da sub_1400516a0
 *   0x1400515df sub_1400517b0
 *   0x1400515e4 sub_1400516c0
 *   0x1400515ee sub_1400517b0
 *   0x1400515f3 sub_1400516a0
 *   0x140051605 sub_140051780
 *   0x14005160f sub_1400517b0
 *   0x140051618 sub_1400516c0
 *   0x140051622 sub_1400517b0
 *   0x140051634 sub_1400516e1
 *   0x14005166e sub_140051780
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140051540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r8}; writes {rsi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {rax, rcx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140051540 sub_140051540 (337 bytes)
// likely: the result (heuristic)
float sub_140051540(uint64_t a1, void *a2, void *a3)
{
    void *rdi; // = rdi at entry
    uint64_t rsi; // = rsi at entry
    uint128_t v1, v2, v4, v6, v8;
    bool v3;
    uint64_t v5, v7, v9;

    sub_140051d70();
    v1 = *(uint128_u *)rdi;
    v2 = sub_140051780(v1);
    v3 = a1 != 0;
    if (v3) {
        *(uint128_u *)a2 = pshufb(v1, *(uint128_u *)((uint64_t)a3 + 0x140051ef0));
        a3 = (void *)((uint64_t)a3 ^ 0x30);
    } else {
        *(uint128_u *)a2 = v2;
    }
    if ((uint32_t)rsi > 192) {
        v4 = sub_140051780(*(uint128_u *)(rdi + 16));
        v5 = 7;
        for (;;) {
            sub_1400517b0(a1, a2, a3);
            v2 = sub_1400516c0(v4);
            if (v5 == 1) {
                a3 = (void *)__clobbered_r8;
                a2 = (void *)__clobbered_rdx;
                break;
            }
            sub_1400517b0(a1, __noarg, __noarg);
            v4 = sub_1400516e1(v_shuffle32x4(v2, v2, 3, 3, 3, 3));
            a2 = (void *)__clobbered_rdx;
            a3 = (void *)__clobbered_r8;
            v5 = v5 - 1;
        }
    } else if ((uint32_t)rsi == 192) {
        v6 = sub_140051780(*(uint128_u *)(rdi + 8));
        v7 = 4;
        for (;;) {
            sub_1400516c0(v6);
            sub_1400517b0(a1, a2, a3);
            v8 = sub_1400516a0();
            sub_1400517b0(a1, __noarg, __noarg);
            v2 = sub_1400516c0(v8);
            if (v7 == 1) {
                a3 = (void *)__clobbered_r8;
                a2 = (void *)__clobbered_rdx;
                break;
            }
            sub_1400517b0(a1, __noarg, __noarg);
            v6 = sub_1400516a0();
            a2 = (void *)__clobbered_rdx;
            a3 = (void *)__clobbered_r8;
            v7 = v7 - 1;
        }
    } else {
        v9 = 10;
        for (;;) {
            v2 = sub_1400516c0(v2);
            if (v9 == 1) break;
            sub_1400517b0(a1, a2, a3);
            v9 = v9 - 1;
            a2 = (void *)__clobbered_rdx;
            a3 = (void *)__clobbered_r8;
        }
    }
    if (!v3) {
        a2 = a2 + 32;
        v2 = pshufb(v2, *(uint128_u *)((uint64_t)a3 + 0x140051ef0));
    }
    *(uint128_u *)(a2 - 16) = sub_140051780(v2 ^ u128(0x5b5b5b5b5b5b5b5b, 0x5b5b5b5b5b5b5b5b));
    return 0.0f;
}
