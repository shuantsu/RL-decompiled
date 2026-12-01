/* class_141ca4ad8::vf16 @ 0x14080fdf0
 * name: class_141ca4ad8::vf16 (vtable); C name class_141ca4ad8__vf16
 * 349 bytes, 4 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ca4ad8 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: i32@rax class_141ca4ad8__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x130_32 */

// 0x14080fdf0 class_141ca4ad8__vf16 (349 bytes)
// likely: the result (heuristic)
int32_t class_141ca4ad8__vf16(struct class_141ca4ad8 *this, void *a2)
{
    uint128_t v1, v3, v5, v6, v7, v8, v10, v11;
    void *v2, *v4, *v9;

    if (this->f0x130_32 == 0) {
        return 0;
    }
    v1 = *(uint128_u *)a2;
    v2 = a2 + 16;
    v3 = *(uint128_u *)v2;
    v4 = a2 + 32;
    v5 = *(uint128_u *)v4;
    v6 = *(uint128_u *)((void *)this + 384);
    v7 = *(uint128_u *)((void *)this + 400);
    v8 = *(uint128_u *)((void *)this + 416);
    v9 = a2 + 48;
    v10 = *(uint128_u *)v9;
    v11 = *(uint128_u *)((void *)this + 432);
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), v6), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v7)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v11));
    *(uint128_u *)v2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v6), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v7)), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v11));
    *(uint128_u *)v4 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), v6), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v7)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v11));
    *(uint128_u *)v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v6), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v7)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v11));
    return 1;
}
