/* sub_1417569b0 @ 0x1417569b0
 * 168 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417569da sub_141756a60
 *   0x1417569ee sub_141756a60
 *   0x141756a02 sub_141756a60
 *   0x141756a15 sub_141756a60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417569b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141756a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141756a60_2; /* likely: accessed elsewhere (types.h) */

struct s_141756a60_0; /* likely: accessed elsewhere (types.h) */

// 0x1417569b0 sub_1417569b0 (168 bytes)
// likely: the result (heuristic)
void *sub_1417569b0(void *a1, struct s_141756a60_1 *a2, struct s_141756a60_2 *a3)
{
    struct s_141756a60_0 *v1;
    struct s_141756a60_0 *v2;
    struct s_141756a60_0 *v3;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_141756a60_0 *)sub_141756a60(local_58, (void *)a2 + 48, a3);
    v2 = (struct s_141756a60_0 *)sub_141756a60(local_48, (void *)a2 + 32, a3);
    v3 = (struct s_141756a60_0 *)sub_141756a60(local_38, (void *)a2 + 16, a3);
    *(uint128_u *)a1 = *(uint128_u *)sub_141756a60(local_28, a2, a3);
    *(uint128_u *)(a1 + 16) = *(uint128_u *)v3;
    *(uint128_u *)(a1 + 32) = *(uint128_u *)v2;
    *(uint128_u *)(a1 + 48) = *(uint128_u *)v1;
    return a1;
}
