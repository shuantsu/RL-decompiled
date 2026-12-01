/* sub_1419667e0 @ 0x1419667e0
 * 120 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196680b sub_141967d20
 *   0x141966827 sub_141966700
 *   0x141966843 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1419667e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141966700_0; /* likely: accessed elsewhere (types.h) */

// 0x1419667e0 sub_1419667e0 (120 bytes)
// likely: the result (heuristic)
uint64_t sub_1419667e0(struct s_141966700_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint8_t local_58[32];
    uint32_t local_38;
    uint8_t local_30[32];

    sub_141967d20(a1, a2, local_30, &local_38);
    v1 = local_38;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = sub_141966700(a1, *(uint32_u *)(local_58 + (v2 << 2) + 40));
            if ((uint32_t)v3 != -1) {
                return v3;
            }
            v4 = (uint32_t)v2 + 2;
            v2 = v4;
        } while (v4 < v1);
    }
    return 0xffffffff;
}
