/* sub_14178a9b0 @ 0x14178a9b0
 * 99 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178a9d8 sub_14178a860
 *   0x14178a9ee sub_14178a790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14178a9b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14178a790_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14178a790_0; /* likely: accessed elsewhere (types.h) */

// 0x14178a9b0 sub_14178a9b0 (99 bytes)
// likely: the result (heuristic)
float sub_14178a9b0(struct s_14178a790_0 *a1, void *a2)
{
    float v1;
    uint32_t v2;
    uint128_t v3;

    if (a2 == NULL) {
        return 0.0f;
    }
    v1 = as_f32((uint32_t)sub_14178a860(a1, a2));
    if (!f32_lessgreater(v1, 0.0f)) {
        v2 = 0;
    } else {
        v3 = sub_14178a790(a1, a2);
        v2 = as_u32(as_f32((uint32_t)v3) * 12.566371f / (v1 * v1));
    }
    return as_f32(v2);
}
