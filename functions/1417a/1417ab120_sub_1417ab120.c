/* sub_1417ab120 @ 0x1417ab120
 * 181 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ab150 sub_1417aafc0
 *   0x1417ab165 sub_1417aa1b0
 *   0x1417ab172 sub_1417aa270
 *   0x1417ab1b9 sub_1417aa570
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417ab120(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, xmm1, xmm3}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa570_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

struct s_1417aa1b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1417ab120 sub_1417ab120 (181 bytes)
// likely: the result (heuristic)
float sub_1417ab120(struct s_1417aa570_0 *a1, uint128_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v4;
    struct s_1417aa1b0_1 *v2;
    float v3;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t local_28;

    v1 = v_shuffle32x4(a2, a2, 0, 0, 4, 4);
    sub_1417aafc0(&local_58, a3, a4, a5);
    v2 = (struct s_1417aa1b0_1 *)a6;
    if (v2 != NULL) {
        sub_1417aa1b0(&local_58, v2);
        sub_1417aa270(&local_58, (void *)v2 + 36);
    }
    if (f32_lessgreater(as_f32((uint32_t)v1), 1.0f)) {
        v3 = as_f32(local_28) * as_f32((uint32_t)v1);
        local_58 = v_fmul32x4(local_58, v1);
        v4 = local_48;
        local_28 = as_u32(v3);
        local_48 = v_fmul32x4(v4, v1);
        local_38 = as_u32(as_f32(local_38) * as_f32((uint32_t)v1));
    }
    return as_f32((uint32_t)sub_1417aa570(a1, &local_58));
}
