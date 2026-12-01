/* sub_140c13b90 @ 0x140c13b90
 * 275 bytes, 3 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c13c3d sub_1402d8f80
 *   0x140c13c51 sub_1402dc8c0
 *   0x140c13c56 sub_1411e4290
 *   0x140c13c5e BIO_new_ex
 *   0x140c13c74 sub_1411e3460
 *   0x140c13c84 sub_1411e84c0
 *   0x140c13c95 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d8cdb0 g_141d8cdb0 addr
 * interface:
 *   signature: i64@rax sub_140c13b90()  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_16; /* likely: accessed elsewhere (types.h) */

// 0x140c13b90 sub_140c13b90 (275 bytes)
// likely: the result (heuristic)
void *sub_140c13b90(void)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;
    struct s_1411e2ea0_16 *v6;
    uint8_t local_508[32];
    uint8_t local_4e8[1232];

    v1 = (void *)&g_141d8cdb0;
    v2 = (uint64_t)local_4e8;
    v3 = 9;
    for (;;) {
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v1 + 96);
        v4 = v2 + 128;
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v1 + 112);
        v5 = v1 + 128;
        if (v3 != 1) {
            v1 = v5;
            v2 = v4;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    *(uint128_u *)v4 = *(uint128_u *)v5;
    *(uint128_u *)(v2 + 144) = *(uint128_u *)(v1 + 144);
    *(uint128_u *)(v2 + 160) = *(uint128_u *)(v1 + 160);
    *(uint128_u *)(v2 + 176) = *(uint128_u *)(v1 + 176);
    *(uint128_u *)(v2 + 192) = *(uint128_u *)(v1 + 192);
    sub_1402d8f80(local_508);
    sub_1402dc8c0(local_4e8, 1232, local_508);
    v6 = (struct s_1411e2ea0_16 *)BIO_new_ex(sub_1411e4290());
    sub_1411e3460(v6, local_4e8, 1232);
    return (void *)sub_1411e84c0(v6, 0, 0, 0);
}
