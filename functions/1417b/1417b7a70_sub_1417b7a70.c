/* sub_1417b7a70 @ 0x1417b7a70
 * 477 bytes, 10 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b7aa1 sub_141771df0
 *   0x1417b7abb sub_141771df0
 *   0x1417b7ad0 sub_141771df0
 *   0x1417b7ae4 sub_141771df0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417b7a70(f32 a0@xmm0, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, xmm0, xmm3}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417b7a70 sub_1417b7a70 (477 bytes)
// likely: the result (heuristic)
float sub_1417b7a70(float a1, struct s_141771df0_2 *a2, struct s_141771df0_0 *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22;
    void *v17, *v18;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_141771df0(a3, local_68, a2);
    sub_141771df0(a6, local_58, a5);
    sub_141771df0(a5, &local_78, a2);
    sub_141771df0(local_58, &local_88, local_68);
    v1 = as_f32(local_88);
    v2 = a1 + a4;
    v3 = as_f32(local_84);
    v4 = as_f32(local_80);
    v5 = as_f32(local_78);
    v6 = as_f32(local_74);
    v7 = v6 * v3;
    v8 = v2 * v2;
    v9 = v1 * v1 + v3 * v3 + v4 * v4;
    v10 = v5 * v1;
    v11 = as_f32(local_70);
    v12 = v11 * v4;
    v13 = v12 + v12;
    v14 = v5 * v5 + v6 * v6 + v11 * v11;
    v15 = v7 + v7 + (v10 + v10) + v13;
    if (v14 > v8) {
        v16 = v15 * v15 - (v14 - v8) * v9 * 4.0f;
        if (!(v16 >= 0.0f)) {
            return v16;
        }
        v17 = (void *)a7;
        v18 = (void *)a8;
        v19 = f32_sqrt(v16);
        v20 = 1.0f / (v9 + v9);
        v21 = (as_f32(as_u32(v15) ^ 0x80000000) - v19) * v20;
        *(float_u *)v17 = (v19 - v15) * v20;
        *(float_u *)v18 = v21;
        v22 = *(float_u *)v17;
        if (v22 > v21) {
            *(float_u *)v17 = v21;
            *(float_u *)v18 = v22;
        }
        if (!(0.0f > *(float_u *)v18) && 1.0f >= *(float_u *)v17) {
            return v22;
        }
        return v22;
    }
    *(uint32_u *)a7 = 0;
    *(uint32_u *)a8 = 0;
    return v13;
}
