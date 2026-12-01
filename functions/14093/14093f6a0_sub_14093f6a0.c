/* sub_14093f6a0 @ 0x14093f6a0
 * 489 bytes, 1 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093f71d sub_140375a70
 *   0x14093f837 sub_140417690
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14093f6a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0x150_32 */

// 0x14093f6a0 sub_14093f6a0 (489 bytes)
// likely: that there is no result (heuristic)
void sub_14093f6a0(struct class_141bad7a0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = (void *)a1 + 208;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    v2 = (void *)a1 + 224;
    *(uint128_u *)v2 = *(uint128_u *)(a2 + 16);
    v3 = (void *)a1 + 240;
    *(uint128_u *)v3 = *(uint128_u *)(a2 + 32);
    v4 = (void *)a1 + 256;
    *(uint128_u *)v4 = *(uint128_u *)(a2 + 48);
    v5 = sub_140375a70(0, *(uint128_u *)v2, *(uint128_u *)v3, *(uint128_u *)v4);
    v6 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    v7 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v9 = insert128(v_shuffle32x4(v5, v5, 1, 0, 6, 7), (uint32_t)__clobbered_xmm1, 0, 32);
    v10 = insert128(v_shuffle32x4(v9, v9, 2, 1, 4, 7), (uint32_t)__clobbered_xmm2, 0, 32);
    v11 = insert128(v_shuffle32x4(v8, v8, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5), 0, 32);
    v12 = insert128(v_shuffle32x4(v11, v11, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5), 0, 32);
    v13 = insert128(v_shuffle32x4(v6, v6, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6), 0, 32);
    v14 = insert128(v_shuffle32x4(v10, v10, 3, 1, 6, 4), (uint32_t)__clobbered_xmm3, 0, 32);
    v15 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6), 0, 32);
    v16 = insert128(v_shuffle32x4(v7, v7, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7), 0, 32);
    v17 = insert128(v_shuffle32x4(v12, v12, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5), 0, 32);
    v18 = insert128(v_shuffle32x4(v15, v15, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6), 0, 32);
    v19 = insert128(v_shuffle32x4(v16, v16, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7), 0, 32);
    *(uint128_u *)((void *)a1 + 272) = v_shuffle32x4(v14, v14, 1, 2, 7, 4);
    *(uint128_u *)((void *)a1 + 288) = v_shuffle32x4(v17, v17, 1, 2, 7, 4);
    *(uint128_u *)((void *)a1 + 304) = v_shuffle32x4(v18, v18, 1, 2, 7, 4);
    v20 = insert128(v_shuffle32x4(v19, v19, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7), 0, 32);
    *(uint128_u *)((void *)a1 + 320) = v_shuffle32x4(v20, v20, 1, 2, 7, 4);
    a1->f0x150_32 = (uint32_t)sub_140417690(v1);
    return;
}
