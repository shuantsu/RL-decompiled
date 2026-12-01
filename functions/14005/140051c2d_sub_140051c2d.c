/* sub_140051c2d @ 0x140051c2d
 * 297 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140051ca7 sub_140051d70
 *   0x140051cc8 sub_140051240
 *   0x140051cf8 sub_1400513a0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140051c2d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140051240_1; /* likely: accessed elsewhere (types.h) */

// 0x140051c2d sub_140051c2d (297 bytes)
// likely: that there is no result (heuristic)
void sub_140051c2d(void *a1, uint64_t a2, uint64_t a3, struct s_140051240_1 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    uint128_t v4, v6;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a3 - 16;
    if (a3 < 16) {
        return;
    }
    v4 = *(uint128_u *)v2;
    v5 = a2 - (uint64_t)a1;
    sub_140051d70();
    if (v1 == 0) {
        for (;;) {
            v6 = *(uint128_u *)a1;
            *(uint128_u *)(a1 + v5) = sub_1400513a0(v6, a4) ^ v4;
            if (v3 <= 15) {
                v4 = v6;
                *(uint128_u *)v2 = v4;
                return;
            }
            a1 = a1 + 16;
            v4 = v6;
            v3 = v3 - 16;
        }
    }
    for (;;) {
        v4 = sub_140051240(*(uint128_u *)a1 ^ v4, a4);
        *(uint128_u *)(a1 + v5) = v4;
        if (v3 > 15) {
            a1 = a1 + 16;
            v3 = v3 - 16;
        } else {
            break;
        }
    }
    *(uint128_u *)v2 = v4;
    return;
}
