/* class_141d5b210::vf79 @ 0x140b6c630
 * name: class_141d5b210::vf79 (vtable); C name class_141d5b210__vf79
 * 413 bytes, 1 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6c79e sub_14052bc40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d5b210 (slot 79, overrides sub_14052bc40) [likely]
 * vtable slots:
 *   slot 79 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: void class_141d5b210__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x25c_32 */

// 0x140b6c630 class_141d5b210__vf79 (413 bytes)
// likely: that there is no result (heuristic)
void class_141d5b210__vf79(struct class_141d5b210 *this, void *a2)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (float)(int32_t)this->f0x258_32;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    v2 = (float)(int32_t)this->f0x25c_32;
    v3 = *(uint128_u *)a2;
    v4 = *(uint128_u *)(a2 + 16);
    v5 = *(uint128_u *)(a2 + 32);
    v6 = *(uint128_u *)(a2 + 48);
    v7 = v_fmul32x4(0, v6);
    v8 = v_fmul32x4(0, v4);
    v9 = v_fmul32x4(0, v5);
    v10 = v_fmul32x4(0, v3);
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3), v8), v9), v7);
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v10, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4)), v9), v7);
    v11 = insert128(*(uint128_u *)local_b8, as_u32(v1), 0, 32);
    v12 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), as_u32(v2), 0, 32);
    v13 = v_shuffle32x4(v12, v12, 1, 0, 6, 7);
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v10, v8), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5)), v7);
    local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v3), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v4)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v5)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v6));
    sub_14052bc40(this, &local_a8);
    return;
}
