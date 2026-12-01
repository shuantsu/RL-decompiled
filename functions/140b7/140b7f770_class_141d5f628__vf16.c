/* class_141d5f628::vf16 @ 0x140b7f770
 * name: class_141d5f628::vf16 (vtable); C name class_141d5f628__vf16
 * 1666 bytes, 27 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7f962 sub_140375a70
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_141d5f628 (slot 16, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 16 of 0x141d5f628 vtable_141d5f628 [code]
 * interface:
 *   signature: void class_141d5f628__vf16(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xf4_32, f0x128_64 */

// 0x140b7f770 class_141d5f628__vf16 (1666 bytes)
// likely: that there is no result (heuristic)
void class_141d5f628__vf16(struct class_141d5f628 *this)
{
    int32_t v1, v2, v3, v4, v5, v77, v84, v85;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v10;
    uint64_t v23;
    void *v24, *v25, *v26, *v28, *v30, *v34, *v37, *v39, *v42, *v53, *v54, *v55, *v57, *v59, *v63, *v66,
        *v68, *v71;
    float v27, v29, v31, v32, v33, v35, v36, v38, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v56, v58, v60, v61, v62, v64, v65, v67, v69, v70, v72, v73, v74, v75, v76, v78, v79, v80,
        v81, v82, v83;
    uint8_t local_b8[16];

    v1 = this->f0xf0_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        if (v2 < 1) {
            v4 = v2;
            goto continue_b23;
        }
        v5 = 0;
        do {
            v6 = *(uint128_u *)((void *)this + 48);
            v7 = *(uint128_u *)((void *)this + 32);
            v8 = *(uint128_u *)((void *)this + 64);
            v9 = *(uint128_u *)((void *)this + 80);
            v10 = this->f0xf4_32;
            v11 = v_fmul32x4(0, v6);
            *(uint32_u *)&local_b8[8] = 0;
            v12 = v_fmul32x4(0, v8);
            *(uint32_u *)&local_b8[12] = 0x3f800000;
            v13 = v_fmul32x4(0, v7);
            v14 = v_fmul32x4(0, v9);
            v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), v11), v12), v14);
            v16 = insert128(*(uint128_u *)local_b8, (uint32_t)v_sitof32x4((uint128_t)(v10 * v5)), 0, 32);
            v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v13, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6)), v12), v14);
            v18 = insert128(v_shuffle32x4(v16, v16, 1, 0, 6, 7), (uint32_t)v_sitof32x4((uint128_t)(v10 * v3)), 0, 32);
            v19 = v_shuffle32x4(v18, v18, 1, 0, 6, 7);
            v20 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v13, v11), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8)), v14);
            *(uint128_u *)local_b8 = v19;
            v21 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v9));
            v22 = sub_140375a70(0, v17, v20, v21);
            v23 = (int64_t)(int32_t)(v3 * this->f0xf0_32 + v5) * 320 + this->f0x128_64;
            *(uint128_u *)v23 = v15;
            *(uint128_u *)(v23 + 16) = v17;
            *(uint128_u *)(v23 + 32) = v20;
            *(uint128_u *)(v23 + 48) = v21;
            *(uint128_u *)(v23 + 64) = v22;
            *(uint128_u *)(v23 + 80) = __clobbered_xmm1;
            *(uint128_u *)(v23 + 96) = __clobbered_xmm2;
            *(uint128_u *)(v23 + 112) = __clobbered_xmm3;
            v24 = (void *)(v23 + 192);
            *(uint128_u *)v24 = v22;
            v25 = (void *)(v23 + 208);
            *(uint128_u *)v25 = __clobbered_xmm1;
            v26 = (void *)(v23 + 224);
            *(uint128_u *)v26 = __clobbered_xmm2;
            *(uint128_u *)(v23 + 240) = __clobbered_xmm3;
            v27 = *(float_u *)v24;
            v28 = (void *)(v23 + 196);
            v29 = *(float_u *)v28;
            v30 = (void *)(v23 + 200);
            v31 = *(float_u *)v30;
            v32 = *(float_u *)v25;
            v33 = *(float_u *)v26;
            v34 = (void *)(v23 + 212);
            v35 = *(float_u *)v34;
            v36 = v27 * v27 + v29 * v29 + v31 * v31;
            v37 = (void *)(v23 + 216);
            v38 = *(float_u *)v37;
            v39 = (void *)(v23 + 228);
            v40 = *(float_u *)v39;
            v41 = v32 * v32 + v35 * v35 + v38 * v38;
            v42 = (void *)(v23 + 232);
            v43 = *(float_u *)v42;
            v44 = v33 * v33 + v40 * v40 + v43 * v43;
            if (!(v36 - 1e-8f >= 0.0f)) {
                v45 = 1.0f;
            } else {
                v45 = 1.0f / f32_sqrt(v36);
            }
            if (!(v41 - 1e-8f >= 0.0f)) {
                v46 = 1.0f;
            } else {
                v46 = 1.0f / f32_sqrt(v41);
            }
            if (!(v44 - 1e-8f >= 0.0f)) {
                v47 = 1.0f;
            } else {
                v47 = 1.0f / f32_sqrt(v44);
            }
            v48 = v45 * *(float_u *)v28;
            v49 = v45 * *(float_u *)v30;
            *(float_u *)v34 = v46 * *(float_u *)v34;
            v50 = v47 * *(float_u *)v39;
            *(float_u *)v28 = v48;
            v51 = v46 * *(float_u *)v37;
            *(float_u *)v25 = v46 * *(float_u *)v25;
            v52 = v47 * *(float_u *)v42;
            *(float_u *)v26 = v47 * *(float_u *)v26;
            *(float_u *)v37 = v51;
            *(float_u *)v24 = v27 * v45;
            *(float_u *)v39 = v50;
            *(float_u *)v42 = v52;
            *(float_u *)v30 = v49;
            v53 = (void *)(v23 + 128);
            *(uint128_u *)v53 = v15;
            v54 = (void *)(v23 + 144);
            *(uint128_u *)v54 = v17;
            v55 = (void *)(v23 + 160);
            *(uint128_u *)v55 = v20;
            *(uint128_u *)(v23 + 176) = v21;
            v56 = *(float_u *)v53;
            v57 = (void *)(v23 + 132);
            v58 = *(float_u *)v57;
            v59 = (void *)(v23 + 136);
            v60 = *(float_u *)v59;
            v61 = *(float_u *)v54;
            v62 = *(float_u *)v55;
            v63 = (void *)(v23 + 148);
            v64 = *(float_u *)v63;
            v65 = v56 * v56 + v58 * v58 + v60 * v60;
            v66 = (void *)(v23 + 152);
            v67 = *(float_u *)v66;
            v68 = (void *)(v23 + 164);
            v69 = *(float_u *)v68;
            v70 = v61 * v61 + v64 * v64 + v67 * v67;
            v71 = (void *)(v23 + 168);
            v72 = *(float_u *)v71;
            v73 = v62 * v62 + v69 * v69 + v72 * v72;
            if (!(v65 - 1e-8f >= 0.0f)) {
                v74 = 1.0f;
            } else {
                v74 = 1.0f / f32_sqrt(v65);
            }
            if (!(v70 - 1e-8f >= 0.0f)) {
                v75 = 1.0f;
            } else {
                v75 = 1.0f / f32_sqrt(v70);
            }
            if (!(v73 - 1e-8f >= 0.0f)) {
                v76 = 1.0f;
            } else {
                v76 = 1.0f / f32_sqrt(v73);
            }
            v77 = v5 + 1;
            v78 = v75 * *(float_u *)v63;
            *(float_u *)v57 = v74 * *(float_u *)v57;
            v79 = v75 * *(float_u *)v54;
            v80 = v75 * *(float_u *)v66;
            *(float_u *)v63 = v78;
            v81 = v76 * *(float_u *)v68;
            *(float_u *)v54 = v79;
            v82 = v76 * *(float_u *)v55;
            v83 = v74 * *(float_u *)v59;
            *(float_u *)v71 = v76 * *(float_u *)v71;
            *(float_u *)v55 = v82;
            *(float_u *)v53 = v56 * v74;
            *(float_u *)v59 = v83;
            *(float_u *)v66 = v80;
            *(float_u *)v68 = v81;
            v84 = this->f0xf0_32;
            v5 = v77;
        } while (v5 < v84);
        v4 = v84;
    continue_b23:
        v85 = v3 + 1;
        v2 = v4;
        v3 = v85;
    } while (v3 < v2);
    return;
}
