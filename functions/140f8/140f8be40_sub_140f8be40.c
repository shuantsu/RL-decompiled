/* sub_140f8be40 @ 0x140f8be40
 * 616 bytes, 13 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140f8be40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8be40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8be40_0) == 12, "");

// 0x140f8be40 sub_140f8be40 (616 bytes)
// likely: the result (heuristic)
uint128_t sub_140f8be40(struct s_140f8be40_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    void *v2, *v6, *v10, *v12;
    float v3, v5, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v4;
    uint128_t v29;

    v1 = a5;
    if (v1 < 1) {
        return 0xbf800000;
    }
    v2 = a4 + 8;
    v3 = 3.4028235e38f;
    v4 = v1;
    do {
        v5 = a1->f0x8_f32;
        v6 = a2 + ((int64_t)(int32_t)(*(uint32_u *)(v2 - 8) * 3) << 2);
        v7 = *(float_u *)v6;
        v8 = *(float_u *)(v6 + 4);
        v9 = a1->f0x0_f32 - v7;
        v10 = a2 + ((int64_t)(int32_t)(*(uint32_u *)(v2 - 4) * 3) << 2);
        v11 = *(float_u *)(v10 + 8);
        v12 = a2 + ((int64_t)(int32_t)(*(uint32_u *)v2 * 3) << 2);
        v13 = *(float_u *)v10 - v7;
        v14 = *(float_u *)(v12 + 8);
        v15 = *(float_u *)v12 - v7;
        v16 = *(float_u *)(v10 + 4) - v8;
        a5 = as_u32(*(float_u *)(v12 + 4) - v8);
        v17 = *(float_u *)(v6 + 8);
        v18 = v14 - v17;
        v19 = v5 - v17;
        v20 = v11 - v17;
        v21 = v18 * v18 + v15 * v15;
        v22 = v20 * v18 + v13 * v15;
        v23 = v19 * v18 + v9 * v15;
        v24 = v19 * v20 + v9 * v13;
        v25 = v20 * v20 + v13 * v13;
        v26 = 1.0f / (v25 * v21 - v22 * v22);
        v27 = (v25 * v23 - v24 * v22) * v26;
        v28 = (v24 * v21 - v23 * v22) * v26;
        if (!(v27 >= -0.0001f) || !(v28 >= -0.0001f) || !(1.0001f >= v28 + v27)) {
            v29 = 0x7f7fffff;
        } else {
            v29 = v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v27 * as_f32(a5) + v8 + v16 * v28 - a1->f0x4_f32)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff));
        }
        v3 = f32_min_x86(as_f32((uint32_t)v29), v3);
        v2 = v2 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    if (f32_unordered(v3, 3.4028235e38f) || f32_lessgreater(v3, 3.4028235e38f)) {
        return insert128(v29, as_u32(v3), 0, 32);
    }
    return 0xbf800000;
}
