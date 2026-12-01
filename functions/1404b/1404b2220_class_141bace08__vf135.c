/* class_141bace08::vf135 @ 0x1404b2220
 * name: class_141bace08::vf135 (vtable); C name class_141bace08__vf135
 * 351 bytes, 1 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bace08 (slot 135, overrides class_141b842f8::vf135) [likely]
 * vtable slots:
 *   slot 135 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: i64@rax class_141bace08__vf135(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf92 at 0x14093858e, through class_141b852b0::vf135
 * virtual caller (likely): class_141b852b0::vf181 at 0x14093d20b, through class_141b852b0::vf135
 * virtual caller (likely): class_141b852b0::vf181 at 0x14093d4ed, through class_141b852b0::vf135
 * virtual caller (likely): class_141b852b0::vf105 at 0x14093e72e, through class_141b852b0::vf135
 * virtual caller (likely): class_141b852b0::vf105 at 0x14093e87d, through class_141b852b0::vf135
 */
struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x310_64 */

// 0x1404b2220 class_141bace08__vf135 (351 bytes)
// likely: the result (heuristic)
void *class_141bace08__vf135(struct class_141bace08 *this, void *a2, int32_t a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9;
    uint64_t v5;

    v1 = *(uint128_u *)((void *)this + 224);
    v2 = *(uint128_u *)((void *)this + 208);
    v3 = *(uint128_u *)((void *)this + 240);
    v4 = *(uint128_u *)((void *)this + 256);
    v5 = this->f0x310_64 + (int64_t)a3 * 80;
    v6 = *(uint128_u *)v5;
    v7 = *(uint128_u *)(v5 + 16);
    v8 = *(uint128_u *)(v5 + 32);
    v9 = *(uint128_u *)(v5 + 48);
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v1), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), v2)), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v3)), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), v4));
    *(uint128_u *)(a2 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v1), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v2)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v3)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v4));
    *(uint128_u *)(a2 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v1), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v2)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v3)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v4));
    *(uint128_u *)(a2 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v1), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v2)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v3)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v4));
    return a2;
}
