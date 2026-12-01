/* sub_140fbf5e0 @ 0x140fbf5e0
 * 376 bytes, 3 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fbf5e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fbf5e0 sub_140fbf5e0 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140fbf5e0(void *a1, uint64_t a2, void *a3, float a4)
{
    float v1, v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v4, *v5;

    v1 = a4 * 3.1415927f;
    v2 = v1 * 1.2732395f - as_f32(as_u32(v1) & 0x7fffffff) * (v1 * 0.4052847f);
    v3 = insert128(0x3f800000, as_u32(1.0f / ((as_f32(as_u32(v2) & 0x7fffffff) * v2 - v2) * 0.225f + v2 + 0.0001f)), 0, 32);
    v4 = a1 + 32;
    v5 = a3 + 32;
    for (;;) {
        v6 = *(uint128_u *)(v4 - 16);
        v7 = *(uint128_u *)(v4 + 16);
        v8 = *(uint128_u *)(v4 - 32);
        v9 = *(uint128_u *)v4;
        v10 = v_shuffle32x4(v8, v6, 0, 1, 4, 5);
        v11 = v_shuffle32x4(v9, v7, 0, 1, 4, 5);
        v12 = v_shuffle32x4(v10, v11, 1, 3, 5, 7);
        v13 = v_shuffle32x4(v10, v11, 0, 2, 4, 6);
        v14 = v_fadd32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v8, v6, 2, 3, 6, 7), v_shuffle32x4(v9, v7, 2, 3, 6, 7), 0, 2, 4, 6), u128(0xbf7fbe77bf7fbe77, 0xbf7fbe77bf7fbe77)), v_shuffle32x4(v3, v3, 0, 0, 4, 4));
        v15 = rsqrtps(v_fadd32x4(v_fadd32x4(v_fmul32x4(v12, v12), v_fmul32x4(v13, v13)), v_fmul32x4(v14, v14)));
        v16 = v_fmul32x4(v15, v12);
        v17 = v_fmul32x4(v15, v13);
        v18 = v_fmul32x4(v15, v14);
        v19 = v_shuffle32x4(v17, v16, 2, 3, 6, 7);
        v20 = v_shuffle32x4(v17, v16, 0, 1, 4, 5);
        v21 = v_shuffle32x4(v18, v18, 0, 1, 4, 5);
        *(uint128_u *)(v5 - 32) = v_shuffle32x4(v20, v21, 0, 2, 4, 6);
        v22 = v_shuffle32x4(v18, v18, 2, 3, 6, 7);
        *(uint128_u *)(v5 - 16) = v_shuffle32x4(v20, v21, 1, 3, 5, 7);
        *(uint128_u *)v5 = v_shuffle32x4(v19, v22, 0, 2, 4, 6);
        *(uint128_u *)(v5 + 16) = v_shuffle32x4(v19, v22, 1, 3, 5, 7);
        if ((uint64_t)v4 + 32 < (uint64_t)a1 + ((uint64_t)(uint32_t)(a2 << 2) << 2)) {
            v4 = v4 + 64;
            v5 = v5 + 64;
        } else {
            break;
        }
    }
    return;
}
