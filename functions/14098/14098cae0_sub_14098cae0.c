/* sub_14098cae0 @ 0x14098cae0
 * 428 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098cb24 (indirect)
 *   0x14098cb32 sub_140983f60
 *   0x14098cb94 sqrtf (import)
 *   0x14098cc44 sub_1409862f0
 *   0x14098cc57 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14098cae0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

// 0x14098cae0 sub_14098cae0 (428 bytes)
// likely: that there is no result (heuristic)
void sub_14098cae0(void *a1, struct s_140983f60_1 *a2, float a3, float a4, uint8_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v6, v7, v8;
    uint128_t v5;
    uint64_t v9;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 43)(a1, &local_88) /* likely */;
    sub_140983f60(&local_78, a2);
    v1 = as_f32(local_88) - as_f32(local_78);
    v2 = as_f32(local_84) - as_f32(local_74);
    v3 = as_f32(local_80) - as_f32(local_70);
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    if (0.0f > v4) {
        v5 = sqrtf(&local_78, a2) /* likely */;
    } else {
        v5 = (uint128_t)as_u32(f32_sqrt(v4));
    }
    v6 = as_f32((uint32_t)v5) * 50.0f;
    if (v6 > a3) {
        return;
    }
    if (f32_unordered(as_f32((uint32_t)v5), 0.0f) || f32_lessgreater(as_f32((uint32_t)v5), 0.0f)) {
        v7 = 1.0f / as_f32((uint32_t)v5);
        v1 = v7 * v1;
        v2 = v7 * v2;
        v3 = v7 * v3;
    }
    v8 = a4 * 0.02f;
    if (a5 == 1) {
        v8 = v8 * (1.0f - v6 / a3);
    }
    v9 = (uint32_t)(a6 != 0) + 1;
    local_68 = as_u32(v1 * v8);
    local_64 = as_u32(v2 * v8);
    local_60 = as_u32(v3 * v8);
    sub_1409862f0(a1, &local_68, v9, 1) /* likely */;
    VCALL(a1, 87)(a1, 0.39999998f) /* likely */;
    return;
}
