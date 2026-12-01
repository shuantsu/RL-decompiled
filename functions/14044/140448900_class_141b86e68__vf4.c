/* class_141b86e68::vf4 @ 0x140448900
 * name: class_141b86e68::vf4 (vtable); C name class_141b86e68__vf4
 * 1055 bytes, 24 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044896e sub_1402d2e70
 *   0x14044898d (indirect)
 *   0x140448a47 sqrt (import)
 *   0x140448a8c sub_140382860
 *   0x140448b42 sub_14083ff50
 *   0x140448c24 sub_1408423f0
 *   0x140448c6b sub_140842df0
 *   0x140448cb5 sub_14083fd40
 *   0x140448cf9 sub_140841840
 * structure: 13 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141b86e68 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 4 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 4 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 4 of 0x141be2600 vtable_141be2600 [code]
 *   slot 4 of 0x141bf1568 vtable_141bf1568 [code]
 * interface:
 *   signature: void class_141b86e68__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b86e68; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf8_64, f0x100_32, f0x108_64, f0x110_32, f0x118_64, f0x120_32, f0x128_64, f0x130_32, f0x138_64, f0x140_32 */

// 0x140448900 class_141b86e68__vf4 (1055 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141b86e68__vf4(struct class_141b86e68 *this, void *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v4, v6, v31, v33, v38, v40, v42, v44, v46, v47, v49;
    void *v2, *v9, *v11, *v34, *v41, *v45, *v48;
    uint64_t v3, v5, v7, v32, v39, v43;
    float v8, v10, v12, v13, v14, v17, v18;
    uint128_t v15;
    double v16;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v35, v36, v37;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[8];
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    if ((int32_t)this->f0x130_32 >= 1) {
        v1 = 0;
        do {
            v2 = (void *)((int64_t)v1 * 28 + this->f0x128_64);
            v3 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            sub_1402d2e70(local_c8, v2 + 24);
            ((fn_t)v3)(a2, v2, v2 + 12, local_c8, 1, 0) /* likely */;
            v4 = v1 + 1;
            v1 = v4;
        } while (v1 < (int32_t)this->f0x130_32);
    }
    if ((int32_t)this->f0x100_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + this->f0xf8_64;
            v8 = *(float_u *)(v7 + 12) - *(float_u *)v7;
            v9 = (void *)(v7 + 4);
            v10 = *(float_u *)(v7 + 16) - *(float_u *)v9;
            v11 = (void *)(v7 + 8);
            v12 = *(float_u *)(v7 + 20) - *(float_u *)v11;
            v13 = v12 * v12;
            v14 = v10 * v10 + v8 * v8 + v13;
            v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
            if (0.0 > as_f64((uint64_t)v15)) {
                v16 = as_f64((uint64_t)sqrt(v15, v13, v14) /* likely */);
            } else {
                v16 = as_f64((uint64_t)v_fsqrt64x2(v15));
            }
            v17 = (float)v16;
            v18 = 1.0f / v17;
            *(float_u *)local_e8 = v8 * v18;
            *(float_u *)&local_e8[4] = v10 * v18;
            local_e0 = as_u32(v12 * v18);
            sub_140382860(local_e8, &local_d8, local_c8);
            v19 = *(uint32_u *)&local_e8[4];
            v20 = *(uint32_u *)(v7 + 24);
            local_b8 = *(uint32_u *)local_e8;
            v21 = local_e0;
            local_b4 = v19;
            v22 = local_d8;
            local_b0 = v21;
            v23 = *(uint32_u *)local_d4;
            local_a8 = v22;
            v24 = *(uint32_u *)&local_d4[4];
            local_a4 = v23;
            v25 = *(uint32_u *)local_c8;
            local_a0 = v24;
            v26 = *(uint32_u *)&local_c8[4];
            local_98 = v25;
            v27 = local_c0;
            local_94 = v26;
            v28 = *(uint32_u *)v7;
            local_90 = v27;
            v29 = *(uint32_u *)v9;
            local_88 = v28;
            v30 = *(uint32_u *)v11;
            local_84 = v29;
            local_80 = v30;
            local_ac = 0;
            local_9c = 0;
            local_8c = 0;
            local_7c = 0x3f800000;
            sub_14083ff50(a2, &local_b8, v20, v17, 0x41000000, 1);
            v31 = v6 + 1;
            v5 = v5 + 28;
            v6 = v31;
        } while (v6 < (int32_t)this->f0x100_32);
    }
    if ((int32_t)this->f0xf0_32 >= 1) {
        v32 = 0;
        v33 = 0;
        do {
            v34 = (void *)(this->f0xe8_64 + v32);
            *(uint64_u *)local_c8 = 0;
            local_c0 = 0x3f800000;
            local_d8 = 0;
            v35 = *(uint32_u *)(v34 + 20);
            v36 = *(uint32_u *)(v34 + 16);
            v37 = *(uint32_u *)(v34 + 12);
            *(uint64_u *)local_d4 = 0x3f800000;
            *(uint64_u *)local_e8 = 0x3f800000;
            local_e0 = 0;
            sub_1408423f0(a2, v34, local_e8, &local_d8, local_c8, v35, v37, v36, 16, 1);
            v38 = v33 + 1;
            v32 = v32 + 24;
            v33 = v38;
        } while (v33 < (int32_t)this->f0xf0_32);
    }
    if ((int32_t)this->f0x110_32 >= 1) {
        v39 = 0;
        v40 = 0;
        do {
            v41 = (void *)(this->f0x108_64 + v39);
            sub_140842df0(a2, v41, *(uint32_u *)(v41 + 16), *(uint32_u *)(v41 + 12), 1);
            v42 = v40 + 1;
            v39 = v39 + 20;
            v40 = v42;
        } while (v40 < (int32_t)this->f0x110_32);
    }
    if ((int32_t)this->f0x120_32 >= 1) {
        v43 = 0;
        v44 = 0;
        do {
            v45 = (void *)(this->f0x118_64 + v43);
            sub_14083fd40(a2, v45, v45 + 12, *(uint32_u *)(v45 + 24), *(uint32_u *)(v45 + 28), 1);
            v46 = v44 + 1;
            v43 = v43 + 32;
            v44 = v46;
        } while (v44 < (int32_t)this->f0x120_32);
    }
    if ((int32_t)this->f0x140_32 >= 1) {
        v47 = 0;
        do {
            v48 = (void *)(((int64_t)v47 << 5) + this->f0x138_64);
            sub_140841840(a2, v48, *(uint32_u *)(v48 + 28), 1);
            v49 = v47 + 1;
            v47 = v49;
        } while (v47 < (int32_t)this->f0x140_32);
    }
    return;
}
