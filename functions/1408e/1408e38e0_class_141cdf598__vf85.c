/* class_141cdf598::vf85 @ 0x1408e38e0
 * name: class_141cdf598::vf85 (vtable); C name class_141cdf598__vf85
 * 1176 bytes, 20 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e398a sub_140906ef0
 *   0x1408e3a1e sub_140531010
 *   0x1408e3cc9 sub_1408e0340
 *   0x1408e3cea sub_1406055a0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff840 g_1424ff840 read 16
 * class: class_141cdf598 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 85 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 85 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 85 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 85 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 85 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 85 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 85 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf85(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cdf598::vf84 at 0x1408e20d6, through class_141cdf598::vf85 (vf85_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cdf598::vf84 at 0x1408e20ec, through class_141cdf598::vf85 (vf85_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cdf598::vf81 at 0x1408e5805, through class_141cdf598::vf85 (vf85_DumpTempAllocsToFile)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x280_64, f0x328_64, f0x330_32, f0x448_64, f0x450_32 */

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e0340_1; /* likely: accessed elsewhere (types.h) */

struct s_140531010_0; /* likely: accessed elsewhere (types.h) */

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e38e0 class_141cdf598__vf85 (1176 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf85(struct class_141cdf598 *this)
{
    uint32_t v1, v12, v43;
    void *v2, *v9;
    uint64_t v3, v4, v5, v11, v16;
    int32_t v6;
    struct s_140906ef0_0 *v7;
    struct s_1408e0340_1 *v8;
    float v10, v13, v14;
    struct s_140531010_0 *v15;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t local_138;
    uint32_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    if (this->f0x450_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)this->f0x448_64;
        v3 = (int64_t)(int32_t)v1 * 56;
        v4 = v3 + (uint64_t)v2;
        v5 = *(uint64_u *)(v4 + 8);
        if (v5 == 0) {
            v6 = 0xffffffff;
        } else {
            v7 = (struct s_140906ef0_0 *)this->f0x280_64;
            if (v7 == NULL) {
                v6 = 0xffffffff;
            } else {
                v6 = (uint32_t)sub_140906ef0(v7, v5);
            }
        }
        v8 = *(ptr_u *)v4;
        if (v8 == NULL) goto continue_b17;
        if (v6 == -1 || v6 >= (int32_t)this->f0x330_32) goto continue_b17;
        v9 = (void *)(v4 + 40);
        v10 = *(float_u *)v9;
        if (f32_unordered(v10, 0.0f)) {
            v11 = *(uint64_u *)v9;
            v12 = *(uint32_u *)(v4 + 48);
        } else if (f32_lessgreater(v10, 0.0f)) {
            v11 = *(uint64_u *)v9;
            v12 = *(uint32_u *)(v4 + 48);
        } else {
            v13 = *(float_u *)(v4 + 44);
            if (f32_unordered(v13, 0.0f)) {
                v11 = *(uint64_u *)v9;
                v12 = *(uint32_u *)(v4 + 48);
            } else if (f32_lessgreater(v13, 0.0f)) {
                v11 = *(uint64_u *)v9;
                v12 = *(uint32_u *)(v4 + 48);
            } else {
                v14 = *(float_u *)(v4 + 48);
                if (f32_unordered(v14, 0.0f)) {
                    v11 = *(uint64_u *)v9;
                    v12 = *(uint32_u *)(v4 + 48);
                } else if (f32_lessgreater(v14, 0.0f)) {
                    v11 = *(uint64_u *)v9;
                    v12 = *(uint32_u *)(v4 + 48);
                } else {
                    v11 = 0x3f8000003f800000;
                    v12 = 0x3f800000;
                }
            }
        }
        local_138 = v11;
        local_130 = v12;
        v15 = (struct s_140531010_0 *)sub_140531010(local_e8, &local_138, v2 + 28 + v3, v2 + 16 + v3);
        v16 = ((int64_t)v6 << 5) + this->f0x328_64;
        v17 = *(uint128_u *)v16;
        v18 = *(uint128_u *)(v16 + 16);
        v19 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
        v20 = ((v18 ^ *(uint128_u *)&g_1424ff830) & *(uint128_u *)&g_1424ff840) ^ *(uint128_u *)&g_1424ff830;
        v21 = v_fmul32x4(v_fadd32x4(v17, v17), v19);
        v22 = v_fmul32x4(v21, v17);
        v23 = v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 6, 4), v_shuffle32x4(v17, v17, 0, 1, 4, 4));
        v24 = v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 4), v_shuffle32x4(v17, v17, 3, 3, 7, 7));
        v25 = v_fadd32x4(v24, v23);
        v26 = v_fsub32x4(v23, v24);
        v27 = *(uint128_u *)v15;
        v28 = v_fsub32x4(v19, v_fadd32x4(v_shuffle32x4(v22, v22, 2, 2, 5, 4), v_shuffle32x4(v22, v22, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff840;
        v29 = v_shuffle32x4(v_shuffle32x4(v25, v28, 0, 0, 4, 4), v_shuffle32x4(v26, v28, 2, 0, 7, 4), 2, 0, 4, 6);
        v30 = v_shuffle32x4(v_shuffle32x4(v26, v28, 0, 0, 5, 4), v_shuffle32x4(v25, v28, 1, 0, 7, 4), 0, 2, 4, 6);
        v31 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 0, 5, 4), v28, 0, 2, 6, 7);
        v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v30), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v29)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v31)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v20));
        v33 = *(uint128_u *)((void *)v15 + 16);
        v34 = *(uint128_u *)((void *)this + 224);
        v35 = *(uint128_u *)((void *)this + 208);
        v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v30), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v29)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v31)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v20));
        v37 = *(uint128_u *)((void *)v15 + 32);
        v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v30), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v29)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v31)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v20));
        v39 = *(uint128_u *)((void *)v15 + 48);
        v40 = *(uint128_u *)((void *)this + 240);
        v41 = *(uint128_u *)((void *)this + 256);
        v42 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v30), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v29)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v31)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v20));
        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v41));
        local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v41));
        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v41));
        local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v41));
        sub_1408e0340(this, v8);
        sub_1406055a0(*(uint64_u *)v4, this->f0x88_64, this->f0x90_64, &local_128, 0) /* likely */;
    continue_b17:
        v43 = v1 + 1;
        v1 = v43;
    } while (v1 < this->f0x450_32);
    return;
}
