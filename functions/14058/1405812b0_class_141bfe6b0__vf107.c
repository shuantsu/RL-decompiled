/* class_141bfe6b0::vf107 @ 0x1405812b0
 * name: class_141bfe6b0::vf107 (vtable); C name class_141bfe6b0__vf107
 * 738 bytes, 1 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140581318 sub_14036c520
 *   0x140581521 sub_14040a3c0
 *   0x14058152e sub_140385720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141bfe6b0 (slot 107, overrides class_141bdf670::vf107; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 107 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 107 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: void class_141bfe6b0__vf107(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bdf670::vf80 at 0x140515e5c, through class_141bdf670::vf107
 * virtual caller (likely): class_141bdf670::vf81 at 0x14052f6fa, through class_141bdf670::vf107
 */
struct class_141bfe6b0; /* likely: a class, its layout is in types.h */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

// 0x1405812b0 class_141bfe6b0__vf107 (738 bytes)
// likely: that there is no result (heuristic)
void class_141bfe6b0__vf107(struct class_141bfe6b0 *this)
{
    struct s_14036c520_0 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v20;
    uint8_t local_b8[64];

    v1 = (struct s_14036c520_0 *)sub_14036c520(local_b8, (void *)this + 648, (void *)this + 544);
    v2 = (void *)this + 240;
    v3 = *(uint128_u *)((void *)v1 + 32);
    v4 = *(uint128_u *)((void *)v1 + 16);
    v5 = *(uint128_u *)v1;
    v6 = *(uint128_u *)((void *)v1 + 48);
    v7 = v_fmul32x4(0, v4);
    v8 = v_fmul32x4(0, v5);
    v9 = v_fadd32x4(v8, v7);
    v10 = v_fmul32x4(0, v6);
    v11 = v_fmul32x4(0, v3);
    v12 = v_fadd32x4(v_fadd32x4(v9, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3)), v10);
    v13 = *(uint128_u *)((void *)this + 512);
    v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v8, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4)), v11), v10);
    v15 = *(uint128_u *)((void *)this + 528);
    v16 = *(uint128_u *)((void *)this + 480);
    v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5), v7), v11), v10);
    v18 = *(uint128_u *)((void *)this + 496);
    v19 = v_fadd32x4(v_fadd32x4(v9, v11), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6));
    *(uint128_u *)v2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v16), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v13)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v15));
    *(uint128_u *)((void *)this + 256) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v16), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v13)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v15));
    *(uint128_u *)((void *)this + 272) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v16), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v13)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v15));
    *(uint128_u *)((void *)this + 288) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), v16), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v13)), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v15));
    sub_14040a3c0(v2, 1e-8f);
    v20 = sub_140385720(v2, local_b8);
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)v20;
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)(v20 + 16);
    *(uint128_u *)((void *)this + 208) = *(uint128_u *)(v20 + 32);
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)(v20 + 48);
    return;
}
