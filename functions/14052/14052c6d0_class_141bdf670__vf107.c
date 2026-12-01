/* class_141bdf670::vf107 @ 0x14052c6d0
 * name: class_141bdf670::vf107 (vtable); C name class_141bdf670__vf107
 * 789 bytes, 1 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052c96f sub_14040a3c0
 *   0x14052c97c sub_140385720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141bdf670 (slot 107, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 107 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 107 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 107 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: void class_141bdf670__vf107(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bdf670::vf80 at 0x140515e5c, through class_141bdf670::vf107
 * virtual caller (likely): class_141bdf670::vf81 at 0x14052f6fa, through class_141bdf670::vf107
 */
struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x220_32, f0x224_32, f0x228_32 */

// 0x14052c6d0 class_141bdf670__vf107 (789 bytes)
// likely: that there is no result (heuristic)
void class_141bdf670__vf107(struct class_141bdf670 *this)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    void *v13;
    uint64_t v18;
    uint8_t local_c8[48];
    uint8_t local_98[16];

    v1 = this->f0x220_32;
    v2 = this->f0x224_32;
    v3 = this->f0x228_32;
    *(uint32_u *)&local_98[12] = 0x3f800000;
    v4 = insert128(*(uint128_u *)local_98, v1, 0, 32);
    v5 = insert128(v_shuffle32x4(v4, v4, 1, 0, 6, 7), v2, 0, 32);
    v6 = insert128(v_shuffle32x4(v5, v5, 2, 1, 4, 7), v3, 0, 32);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fmul32x4(0, v7);
    v9 = v_fadd32x4(u128(0x3f800000, 0x0), v8);
    *(uint128_u *)local_98 = v7;
    v10 = v_fadd32x4(0x3f80000000000000, v8);
    v11 = v_fadd32x4(0x3f800000, v8);
    v12 = *(uint128_u *)((void *)this + 480);
    v13 = (void *)this + 240;
    v14 = *(uint128_u *)((void *)this + 512);
    v15 = *(uint128_u *)((void *)this + 528);
    v16 = *(uint128_u *)((void *)this + 496);
    v17 = v_fadd32x4(0, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7));
    *(uint128_u *)v13 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v12), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v15));
    *(uint128_u *)((void *)this + 256) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v12), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v15));
    *(uint128_u *)((void *)this + 272) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v12), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v15));
    *(uint128_u *)((void *)this + 288) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v12), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v15));
    sub_14040a3c0(v13, 1e-8f);
    v18 = sub_140385720(v13, local_c8);
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)v18;
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)(v18 + 16);
    *(uint128_u *)((void *)this + 208) = *(uint128_u *)(v18 + 32);
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)(v18 + 48);
    return;
}
