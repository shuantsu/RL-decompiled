/* sub_14172da40 @ 0x14172da40
 * 151 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172da5c sub_14038f5c0
 *   0x14172da6a sub_14038f5c0
 *   0x14172da80 rand (import)
 *   0x14172da9a rand (import)
 *   0x14172daa2 rand (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14172da40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct PerlinHeightFieldGenerator; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x14172da40 sub_14172da40 (151 bytes)
// likely: that there is no result (heuristic)
void sub_14172da40(struct PerlinHeightFieldGenerator *a1)
{
    int64_t v1;
    uint128_t v2;
    float v3;
    uint64_t v4, v5;

    a1->f0x18_64 = sub_14038f5c0(0x3fffc) /* likely */;
    a1->f0x20_64 = sub_14038f5c0(0x3fffc) /* likely */;
    v1 = 0;
    do {
        v2 = v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */);
        v3 = as_f32((uint32_t)v2) * 3.051851e-5f;
        *(float_u *)(v1 + a1->f0x18_64) = v3;
        v4 = rand(insert128(v2, as_u32(v3), 0, 32)) /* likely */;
        v5 = rand() /* likely */;
        *(uint32_u *)(v1 + a1->f0x20_64) = (uint16_t)((uint16_t)v4 + (uint16_t)v5);
        v1 = v1 + 4;
    } while (v1 < 262140);
    return;
}
