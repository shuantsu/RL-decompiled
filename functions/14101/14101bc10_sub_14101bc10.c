/* sub_14101bc10 @ 0x14101bc10
 * 249 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14101bc10(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14101bc10 sub_14101bc10 (249 bytes)
// likely: the result (heuristic)
uint128_t sub_14101bc10(void *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v2, *v13;
    uint128_t v3, v5, v8, v9, v10, v11, v12, v14, v15;
    uint64_t v4, v6, v7;
    uint8_t local_38[16];

    v1 = (void *)a5;
    if (a2 == 0) {
        return a3;
    }
    v2 = *(ptr_u *)a1;
    *(uint32_u *)local_38 = 0;
    v3 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 4.0f), 0, 32);
    v4 = (uint64_t)a2 << 2;
    v5 = *(uint128_u *)local_38;
    v6 = v4 + (uint64_t)v2;
    v7 = (uint64_t)v2 + 16;
    v8 = insert128(v_shuffle32x4(v5, v5, 1, 0, 6, 7), (uint32_t)a4, 0, 32);
    v9 = v_shuffle32x4(v3, v3, 0, 0, 4, 4);
    v10 = insert128(v_shuffle32x4(v8, v8, 2, 1, 4, 7), as_u32(as_f32((uint32_t)a4) + as_f32((uint32_t)a4)), 0, 32);
    v11 = insert128(v_shuffle32x4(v10, v10, 3, 1, 6, 4), as_u32(as_f32((uint32_t)a4) * 3.0f), 0, 32);
    v12 = v_fadd32x4(v_shuffle32x4(a3, a3, 0, 0, 4, 4), v_shuffle32x4(v11, v11, 1, 2, 7, 4));
    *(uint128_u *)v2 = v12;
    if (v7 < v6) {
        do {
            v13 = v2 + 16;
            *(uint128_u *)v7 = v_fadd32x4(v9, *(uint128_u *)v2);
            v7 = v7 + 16;
            v2 = v13;
        } while (v7 < v6);
        v12 = *(uint128_u *)v13;
    }
    *(uint64_u *)a1 = *(uint64_u *)a1 + v4;
    v14 = v_fadd32x4(v12, v9);
    if (!(as_f32((uint32_t)v14) >= 0.0f)) {
        v15 = 0;
    } else {
        v15 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), 1.0f)), 0, 32);
    }
    *(float_u *)v1 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)a3)), *(float_u *)v1);
    return v15;
}
