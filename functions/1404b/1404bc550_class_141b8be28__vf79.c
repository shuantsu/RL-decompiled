/* class_141b8be28::vf79 @ 0x1404bc550
 * name: class_141b8be28::vf79 (vtable); C name class_141b8be28__vf79
 * 1421 bytes, 6 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bc5cf sub_14040a3c0
 *   0x1404bc6f4 sub_140375a70
 *   0x1404bc866 sub_140375a70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1424f5650 g_1424f5650 read|write 16
 *   0x1424f5660 g_1424f5660 read|write 16
 *   0x1424f5670 g_1424f5670 read|write 16
 *   0x1424f5680 g_1424f5680 read|write 16
 *   0x1424f5690 g_1424f5690 read|write 4
 *   0x1424f56a0 g_1424f56a0 read|write 16
 *   0x1424f56b0 g_1424f56b0 read|write 16
 *   0x1424f56c0 g_1424f56c0 read|write 16
 *   0x1424f56d0 g_1424f56d0 read|write 16
 * class: class_141b8be28 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 79 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 79 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 79 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 79 of 0x141bff0d8 vtable_141bff0d8 [code]
 * interface:
 *   signature: void class_141b8be28__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h */

// 0x1404bc550 class_141b8be28__vf79 (1421 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf79(struct class_141b8be28 *this, void *a2)
{
    uint128_t v1, v2, v3, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v4, v11, v16;
    float v5, v6, v7, v8, v9, v10;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_b8[16];

    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_118 = *(uint128_u *)(a2 + 16);
    v2 = *(uint128_u *)(a2 + 48);
    *(uint128_u *)local_128 = v1;
    v3 = *(uint128_u *)(a2 + 32);
    *(uint128_u *)local_f8 = v2;
    *(uint128_u *)local_108 = v3;
    sub_14040a3c0(local_128, 1e-8f);
    v4 = *(uint32_u *)&g_1424f5690;
    v5 = 0.0f - *(float_u *)&local_f8[4];
    v6 = 0.0f - *(float_u *)local_f8;
    v7 = 0.0f - *(float_u *)&local_f8[8];
    v8 = v5 * *(float_u *)&local_128[4] + v6 * *(float_u *)local_128 + v7 * *(float_u *)&local_128[8];
    v9 = v5 * *(float_u *)&local_118[4] + v6 * *(float_u *)local_118 + v7 * *(float_u *)&local_118[8];
    v10 = v5 * *(float_u *)&local_108[4] + v6 * *(float_u *)local_108 + v7 * *(float_u *)&local_108[8];
    if (((uint8_t)v4 & 1) != 0) {
        v11 = v4;
        v12 = *(uint128_u *)&g_1424f5660;
        v13 = *(uint128_u *)&g_1424f5670;
        v14 = *(uint128_u *)&g_1424f5680;
        v15 = *(uint128_u *)&g_1424f5650;
    } else {
        v16 = v4 | 1;
        *(uint32_u *)&g_1424f5690 = v16;
        *(uint64_u *)&g_1424f5680 = 0;
        *(uint64_u *)((void *)&g_1424f5680 + 8) = 0x3f80000000000000;
        *(uint64_u *)&g_1424f5650 = 0;
        *(uint64_u *)((void *)&g_1424f5650 + 8) = 0x3f800000;
        *(uint64_u *)&g_1424f5660 = 0x3f80000000000000;
        *(uint64_u *)((void *)&g_1424f5660 + 8) = 0;
        *(uint64_u *)&g_1424f5670 = 0x3f800000;
        *(uint64_u *)((void *)&g_1424f5670 + 8) = 0;
        v11 = v16;
        v12 = 0x3f80000000000000;
        v13 = 0x3f800000;
        v14 = u128(0x3f80000000000000, 0x0);
        v15 = u128(0x3f800000, 0x0);
    }
    if (((uint8_t)v11 & 2) == 0) {
        *(uint32_u *)&g_1424f5690 = v11 | 2;
        v17 = sub_140375a70(0, v12, v13, v14);
        v14 = *(uint128_u *)&g_1424f5680;
        v15 = *(uint128_u *)&g_1424f5650;
        *(uint128_u *)&g_1424f56c0 = __clobbered_xmm2;
        v12 = *(uint128_u *)&g_1424f5660;
        *(uint128_u *)&g_1424f56d0 = __clobbered_xmm3;
        v13 = *(uint128_u *)&g_1424f5670;
        *(uint128_u *)&g_1424f56a0 = v17;
        *(uint128_u *)&g_1424f56b0 = __clobbered_xmm1;
    }
    v18 = *(uint128_u *)local_f8;
    v19 = *(uint128_u *)local_128;
    v20 = *(uint128_u *)local_118;
    v21 = *(uint128_u *)local_108;
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    *(uint128_u *)((void *)this + 240) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v18));
    *(uint128_u *)((void *)this + 256) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v20)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v18));
    *(uint128_u *)((void *)this + 272) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v20)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v18));
    *(uint128_u *)((void *)this + 288) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v18));
    *(uint128_u *)local_f8 = v18;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0;
    v22 = sub_140375a70(0, v20, v21, *(uint128_u *)local_f8);
    v23 = v_fmul32x4(0, __clobbered_xmm1);
    v24 = *(uint128_u *)&g_1424f56b0;
    v25 = v_fmul32x4(0, __clobbered_xmm2);
    v26 = *(uint128_u *)&g_1424f56d0;
    v27 = v_fmul32x4(0, __clobbered_xmm3);
    v28 = v_fmul32x4(0, v22);
    v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v23, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22)), v25), v27);
    v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), __clobbered_xmm1), v28), v25), v27);
    v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v23, v28), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), __clobbered_xmm2)), v27);
    v32 = insert128(*(uint128_u *)local_b8, as_u32(v8), 0, 32);
    v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v9), 0, 32);
    v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v10), 0, 32);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v36 = *(uint128_u *)&g_1424f56c0;
    v37 = *(uint128_u *)&g_1424f56a0;
    v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v22)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), __clobbered_xmm3));
    *(uint128_u *)((void *)this + 176) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v24), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v26));
    *(uint128_u *)((void *)this + 192) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v24), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v26));
    *(uint128_u *)((void *)this + 208) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v24), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v26));
    *(uint128_u *)((void *)this + 224) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v24), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v26));
    return;
}
