/* class_141c13d48::vf238 @ 0x1407d2750
 * name: class_141c13d48::vf238 (vtable); C name class_141c13d48__vf238
 * 989 bytes, 7 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d276c sub_1404a3ef0
 *   0x1407d2837 sub_140437600
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * class: class_141c13d48 (slot 238, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 238 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 238 of 0x141c19050 vtable_141c19050 [code]
 *   slot 238 of 0x141c19850 vtable_141c19850 [code]
 *   slot 238 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf238(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c19850::vf234 at 0x1407e79fb, through class_141c19850::vf238
 * virtual caller (likely): class_141c19850::vf234 at 0x1407e7ab7, through class_141c19850::vf238
 * virtual caller (likely): class_141c13d48::vf234 at 0x1407e7c30, through class_141c13d48::vf238
 * virtual caller (likely): class_141c13d48::vf234 at 0x1407e7ce9, through class_141c13d48::vf238
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xf8_8, f0x410_8 */

// 0x1407d2750 class_141c13d48__vf238 (989 bytes)
// likely: the result (heuristic)
void *class_141c13d48__vf238(struct class_141c13d48 *this, void *a2)
{
    uint32_t v1, v2, v3, v20;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25;
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    if ((this->f0x410_8 & 1) == 0) {
        if ((this->f0xf8_8 & 1) != 0) {
            *(uint128_u *)a2 = *(uint128_u *)&g_1422b4bf0;
            *(uint128_u *)(a2 + 16) = *(uint128_u *)&g_1422b4c00;
            *(uint128_u *)(a2 + 32) = *(uint128_u *)&g_1422b4c10;
            *(uint128_u *)(a2 + 48) = *(uint128_u *)&g_1422b4c20;
        } else {
            v1 = this->f0x90_32;
            v2 = this->f0x94_32;
            v3 = this->f0x98_32;
            *(uint32_u *)&local_f8[12] = 0x3f800000;
            v4 = sub_140437600(local_e8, (void *)this + 156);
            v5 = insert128(*(uint128_u *)local_f8, v1 ^ 0x80000000, 0, 32);
            v6 = *(uint128_u *)v4;
            v7 = insert128(v_shuffle32x4(v5, v5, 1, 0, 6, 7), v2 ^ 0x80000000, 0, 32);
            v8 = *(uint128_u *)(v4 + 16);
            v9 = *(uint128_u *)(v4 + 32);
            v10 = *(uint128_u *)(v4 + 48);
            v11 = v_fmul32x4(0, v8);
            v12 = v_fmul32x4(0, v9);
            v13 = v_fmul32x4(0, v6);
            v14 = insert128(v_shuffle32x4(v7, v7, 2, 1, 4, 7), v3 ^ 0x80000000, 0, 32);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v16 = v_fmul32x4(0, v10);
            v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6), v11), v12), v16);
            v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v13, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8)), v12), v16);
            *(uint128_u *)local_f8 = v15;
            v19 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v13, v11), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9)), v16);
            v20 = this->f0xbc_32;
            *(uint32_u *)&local_f8[12] = 0x3f800000;
            v21 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v6), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v8)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v9)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v10));
            v22 = insert128(*(uint128_u *)local_f8, this->f0xb8_32, 0, 32);
            v23 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), v20, 0, 32);
            v24 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), this->f0xc0_32, 0, 32);
            v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            *(uint128_u *)(a2 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v25));
            *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v25));
            *(uint128_u *)(a2 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v25));
            *(uint128_u *)(a2 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v25));
        }
    } else {
        sub_1404a3ef0(this, a2);
    }
    return a2;
}
