/* class_141e69688::vf85 @ 0x140e6c670
 * name: class_141e69688::vf85 (vtable); C name class_141e69688__vf85
 * 1194 bytes, 16 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6ca91 sub_1406055a0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 * class: class_141e69688 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141e69688 vtable_141e69688 [code]
 * interface:
 *   signature: void class_141e69688__vf85(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69688; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x168_64, f0x170_32 */

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e6c670 class_141e69688__vf85 (1194 bytes)
// likely: that there is no result (heuristic)
void class_141e69688__vf85(struct class_141e69688 *this)
{
    uint32_t v1, v27, v31, v33, v53;
    uint64_t v2, v6, v10, v12, v13, v15, v16, v17, v18, v19, v51, v52;
    struct s_1406055a0_0 *v3;
    void *v4;
    float v5, v7, v8, v9, v11, v14, v20, v21, v22, v23, v24, v25, v26, v28;
    uint128_t v29, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (this->f0x170_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (int64_t)(int32_t)v1 * 56 + this->f0x168_64;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b12;
        v4 = (void *)(v2 + 40);
        v5 = *(float_u *)v4;
        if (f32_unordered(v5, 0.0f)) {
            v6 = *(uint64_u *)v4;
            v7 = *(float_u *)(v2 + 48);
            *(uint64_u *)local_108 = v6;
            v8 = *(float_u *)local_108;
            v9 = as_f32((uint32_t)(v6 >> 32));
        } else if (f32_lessgreater(v5, 0.0f)) {
            v10 = *(uint64_u *)v4;
            v7 = *(float_u *)(v2 + 48);
            *(uint64_u *)local_108 = v10;
            v8 = *(float_u *)local_108;
            v9 = as_f32((uint32_t)(v10 >> 32));
        } else {
            v11 = *(float_u *)(v2 + 44);
            if (f32_unordered(v11, 0.0f)) {
                v12 = *(uint64_u *)v4;
                v7 = *(float_u *)(v2 + 48);
                *(uint64_u *)local_108 = v12;
                v8 = *(float_u *)local_108;
                v9 = as_f32((uint32_t)(v12 >> 32));
            } else if (f32_lessgreater(v11, 0.0f)) {
                v13 = *(uint64_u *)v4;
                v7 = *(float_u *)(v2 + 48);
                *(uint64_u *)local_108 = v13;
                v8 = *(float_u *)local_108;
                v9 = as_f32((uint32_t)(v13 >> 32));
            } else {
                v14 = *(float_u *)(v2 + 48);
                if (f32_unordered(v14, 0.0f)) {
                    v15 = *(uint64_u *)v4;
                    v7 = *(float_u *)(v2 + 48);
                    *(uint64_u *)local_108 = v15;
                    v8 = *(float_u *)local_108;
                    v9 = as_f32((uint32_t)(v15 >> 32));
                } else if (f32_lessgreater(v14, 0.0f)) {
                    v16 = *(uint64_u *)v4;
                    v7 = *(float_u *)(v2 + 48);
                    *(uint64_u *)local_108 = v16;
                    v8 = *(float_u *)local_108;
                    v9 = as_f32((uint32_t)(v16 >> 32));
                } else {
                    v8 = 1.0f;
                    v9 = 1.0f;
                    v7 = 1.0f;
                }
            }
        }
        v17 = *(int32_u *)(v2 + 36);
        v18 = *(int32_u *)(v2 + 28);
        v19 = *(int32_u *)(v2 + 32);
        *(uint32_u *)&local_148[12] = 0;
        *(uint32_u *)&local_138[12] = 0;
        *(uint32_u *)&local_128[12] = 0;
        *(uint32_u *)&local_118[12] = 0x3f800000;
        v20 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v17 >> 2) & 0x3fff) << 2));
        v21 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v18 >> 2) & 0x3fff) << 2));
        v22 = v21 * v20;
        v23 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v19 >> 2) & 0x3fff) << 2));
        v24 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v17 + 0x4000) >> 2) & 0x3fff) << 2));
        v25 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v18 + 0x4000) >> 2) & 0x3fff) << 2));
        v26 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v19 + 0x4000) >> 2) & 0x3fff) << 2));
        v27 = *(uint32_u *)(v2 + 16);
        v28 = v24 * v21;
        shadow_2 = as_u32(v25 * v24 * v7);
        v29 = *(uint128_u *)((void *)this + 288);
        v30 = insert128(*(uint128_u *)local_148, as_u32(v26 * v25 * v8), 0, 32);
        v31 = *(uint32_u *)(v2 + 20);
        v32 = *(uint128_u *)((void *)this + 304);
        shadow_0 = as_u32((v26 * v20 - v28 * v23) * v7);
        v33 = *(uint32_u *)(v2 + 24);
        v34 = insert128(v_shuffle32x4(v30, v30, 1, 0, 6, 7), as_u32(v25 * v23 * v8), 0, 32);
        v35 = *(uint128_u *)((void *)this + 320);
        v36 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), as_u32(v21 * v8), 0, 32);
        v37 = *(uint128_u *)((void *)this + 336);
        v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        *(uint128_u *)local_148 = v38;
        v39 = insert128(*(uint128_u *)local_138, as_u32((v22 * v26 - v24 * v23) * v9), 0, 32);
        v40 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), as_u32((v26 * v24 + v22 * v23) * v9), 0, 32);
        v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(as_f32(as_u32(v20) ^ 0x80000000) * v25 * v9), 0, 32);
        local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v29), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v32)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v37));
        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        *(uint128_u *)local_138 = v42;
        v43 = insert128(*(uint128_u *)local_128, as_u32(as_f32(as_u32(v28 * v26 + v23 * v20) ^ 0x80000000) * v7), 0, 32);
        v44 = insert128(v_shuffle32x4(v43, v43, 1, 0, 6, 7), shadow_0, 0, 32);
        v45 = insert128(v_shuffle32x4(v44, v44, 2, 1, 4, 7), shadow_2, 0, 32);
        local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v29), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v32)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v37));
        v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        *(uint128_u *)local_128 = v46;
        v47 = insert128(*(uint128_u *)local_118, v27, 0, 32);
        v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), v31, 0, 32);
        local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v29), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v32)), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v37));
        v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), v33, 0, 32);
        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        *(uint128_u *)local_118 = v50;
        v51 = this->f0x90_64;
        v52 = this->f0x88_64;
        local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), v29), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v32)), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v37));
        sub_1406055a0(v3, v52, v51, &local_f8, 0) /* likely */;
    continue_b12:
        v53 = v1 + 1;
        v1 = v53;
    } while (v1 < this->f0x170_32);
    return;
}
