/* sub_14143ea30 @ 0x14143ea30
 * 244 bytes, 3 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143eab2 floorf (import)
 *   0x14143eaca floorf (import)
 *   0x14143eadd floorf (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14143ea30(i64 a0@rcx, f32 a1@xmm1 (likely), f32 a2@xmm2 (likely), f32 a3@xmm3 (likely))  [parameters likely, at least these (code the analysis does not follow may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14143ea30 sub_14143ea30 (244 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
void *sub_14143ea30(void *a1, float a2, float a3, float a4)
{
    float v1, v4;
    uint32_t v2, v6;
    void *v3;
    uint128_t v5;

    v1 = 1.0f / (a3 + a3 + a2 + (a4 + a4));
    v2 = 0;
    v3 = a1 + 256;
    do {
        v4 = (float)(int64_t)(uint64_t)v2;
        *(uint8_t *)(v3 - 256) = f32_to_i64_trunc(as_f32((uint32_t)floorf(v4 * (a2 * v1)) /* likely */));
        *(uint8_t *)v3 = f32_to_i64_trunc(as_f32((uint32_t)floorf(v4 * (a3 * v1)) /* likely */));
        v5 = floorf(v4 * (a4 * v1)) /* likely */;
        v6 = v2 + 1;
        *(uint8_t *)(v3 + 256) = f32_to_i64_trunc(as_f32((uint32_t)v5));
        v2 = v6;
        v3 = v3 + 1;
    } while (v2 < 256);
    return a1;
}
