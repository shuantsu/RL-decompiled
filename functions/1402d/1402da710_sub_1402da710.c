/* sub_1402da710 @ 0x1402da710
 * 453 bytes, 13 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402da71d rand (import)
 *   0x1402da758 sqrt (import)
 *   0x1402da8c2 sub_1402d2d90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402da710(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402da710 sub_1402da710 (453 bytes)
// likely: the result (heuristic)
void *sub_1402da710(void *a1)
{
    uint8_t v1;
    float v2, v4;
    uint64_t v3;
    uint8_t local_38[8];
    uint32_t local_30;
    uint8_t local_28[8];
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) / 32767.0f * 255.0f);
    if (v1 > 85) {
        if (v1 > 170) {
            *(uint32_u *)&local_38[4] = 0;
            *(float_u *)local_38 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((uint64_t)v1 - 170))) / 85.0f;
            v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(255 - (uint32_t)v1))) / 84.0f;
        } else {
            *(uint32_u *)local_38 = 0;
            *(float_u *)&local_38[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)(170 - (uint32_t)v1))) / 85.0f;
            v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((uint64_t)v1 - 85))) / 85.0f;
        }
        local_30 = as_u32(v2);
    } else {
        local_30 = 0;
        *(float_u *)local_38 = as_f32((uint32_t)v_sitof32x4((uint128_t)(85 - (uint32_t)v1))) / 85.0f;
        *(float_u *)&local_38[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) / 85.0f;
    }
    local_c = 0x3f800000;
    v3 = *(uint64_u *)local_38;
    *(uint64_u *)local_28 = v3;
    local_18 = as_u32(((1.0f - as_f32((uint32_t)v3)) * 0.0f + as_f32((uint32_t)v3)) * 0.82130986f);
    v4 = ((1.0f - as_f32(local_30)) * 0.0f + as_f32(local_30)) * 0.82130986f;
    local_14 = as_u32(((1.0f - *(float_u *)&local_28[4]) * 0.0f + *(float_u *)&local_28[4]) * 0.82130986f);
    local_10 = as_u32(v4);
    sub_1402d2d90(a1, &local_18);
    return a1;
}
