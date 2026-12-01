/* sub_1414f5630 @ 0x1414f5630
 * 575 bytes, 21 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f56b9 sqrtf (import)
 *   0x1414f570b sqrtf (import)
 *   0x1414f5754 sqrtf (import)
 *   0x1414f5782 atan2f (import)
 *   0x1414f57c5 atan2f (import)
 *   0x1414f57ff atan2f (import)
 *   0x1414f5817 atan2f (import)
 *   0x1414f5829 asinf (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1414f5630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cd180_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1414f5630 sub_1414f5630 (575 bytes)
// likely: that there is no result (heuristic)
void sub_1414f5630(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v8, v9, v11, v13, v14;
    float v5, v6, v7, v10, v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_u *)(a1 + 32);
    v2 = *(uint128_u *)(a1 + 16);
    v3 = *(uint128_u *)a1;
    local_b8 = v3;
    local_a8 = v2;
    local_98 = v1;
    v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3) + as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + as_f32((uint32_t)v1) * as_f32((uint32_t)v1)), 0, 32);
    v5 = 1.0f / as_f32((uint32_t)sqrtf(v4) /* likely */);
    v6 = as_f32((uint32_t)v2) * v5;
    v7 = as_f32((uint32_t)(v1 >> 32)) * as_f32((uint32_t)(v1 >> 32));
    v8 = (uint128_t)as_u32(as_f32((uint32_t)(v3 >> 32)) * as_f32((uint32_t)(v3 >> 32)) + as_f32((uint32_t)(v2 >> 32)) * as_f32((uint32_t)(v2 >> 32)) + v7);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)(v2 >> 32)) * (1.0f / as_f32((uint32_t)sqrtf(v8, v7) /* likely */)));
    v10 = as_f32((uint32_t)(v1 >> 64)) * as_f32((uint32_t)(v1 >> 64));
    v11 = (uint128_t)as_u32(as_f32((uint32_t)(v3 >> 64)) * as_f32((uint32_t)(v3 >> 64)) + as_f32((uint32_t)(v2 >> 64)) * as_f32((uint32_t)(v2 >> 64)) + v10);
    v12 = 1.0f / as_f32((uint32_t)sqrtf(v11, v10) /* likely */);
    v13 = (uint128_t)as_u32(as_f32((uint32_t)(v3 >> 64)) * v12);
    v14 = (uint128_t)as_u32(as_f32((uint32_t)(v1 >> 64)) * v12);
    if (!(v6 > 0.998f)) {
        if (!(-0.998f > v6)) {
            if (a3 != NULL) {
                *(uint32_u *)a3 = (uint32_t)atan2f(insert128(v1, as_u32(as_f32((uint32_t)v1) * v5), 0, 32) ^ 0x80000000, insert128(v3, as_u32(as_f32((uint32_t)v3) * v5), 0, 32)) /* likely */;
            }
            if (a2 != NULL) {
                *(uint32_u *)a2 = (uint32_t)atan2f((uint128_t)as_u32(as_f32((uint32_t)(v2 >> 64)) * v12) ^ 0x80000000, v9) /* likely */;
            }
            if (a4 != NULL) {
                *(uint32_u *)a4 = (uint32_t)asinf(insert128(v2, as_u32(v6), 0, 32)) /* likely */;
            }
        } else {
            if (a3 != NULL) {
                *(uint32_u *)a3 = (uint32_t)atan2f(v13, v14) /* likely */;
            }
            if (a4 != NULL) {
                *(uint32_u *)a4 = 0xbfc90fdb;
            }
            if (a2 != NULL) {
                *(uint32_u *)a2 = 0;
            }
        }
    } else {
        if (a3 != NULL) {
            *(uint32_u *)a3 = (uint32_t)atan2f(v13, v14) /* likely */;
        }
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0x3fc90fdb;
        }
        if (a2 != NULL) {
            *(uint32_u *)a2 = 0;
        }
    }
    return;
}
