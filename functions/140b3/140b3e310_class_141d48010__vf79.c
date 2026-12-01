/* class_141d48010::vf79 @ 0x140b3e310
 * name: class_141d48010::vf79 (vtable); C name class_141d48010__vf79
 * 1481 bytes, 33 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3e36f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3e3b5 sub_140375a70
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d48010 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d48010 vtable_141d48010 [code]
 * interface:
 *   signature: void class_141d48010__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3e310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b3e310_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e310_1) == 296, "");

struct class_141d48010; /* likely: a class, its layout is in types.h; fields used here: f0x70_8 */

struct s_140b3e310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3e310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e310_32) == 112, "");

struct s_140b3e310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e310_33) == 129, "");

// 0x140b3e310 class_141d48010__vf79 (1481 bytes)
// likely: that there is no result (heuristic)
void class_141d48010__vf79(struct class_141d48010 *this, struct s_140b3e310_1 *a2, uint32_t a3, float a4)
{
    uint64_t v1, v9, v10, v30, v32, v33, v46, v47, v60, v61, v74, v75, v88, v89;
    void *v2, *v4, *v7, *v15, *v17, *v19, *v20, *v21, *v23, *v25, *v28, *v31, *v34, *v36, *v38, *v39,
        *v40, *v43, *v44, *v45, *v48, *v50, *v52, *v53, *v54, *v57, *v58, *v59, *v62, *v64, *v66, *v67,
        *v68, *v71, *v72, *v73, *v76, *v78, *v80, *v81, *v82, *v85, *v86, *v87, *v90, *v91, *v92, *v93,
        *v95, *v97, *v98, *v100;
    uint128_t v3;
    int32_t v5, v26;
    uint32_t v6, v27;
    int64_t v8, v29;
    float v11, v12, v13, v14, v16, v18, v22, v24, v35, v37, v41, v42, v49, v51, v55, v56, v63, v65, v69,
        v70, v77, v79, v83, v84, v94, v96, v99, v101;

    if (a2 == NULL) {
        return;
    }
    v1 = a3;
    if ((int32_t)a2->f0x124_32 < 1) {
        return;
    }
    if (a2->f0x58_64 == 0) {
        return;
    }
    if (a2->f0x60_64 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((this->f0x70_8 & 1) != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
            v2 = (void *)a2->f0x10_64;
            v3 = sub_140375a70(0, *(uint128_u *)(v2 + 224), *(uint128_u *)(v2 + 240), *(uint128_u *)(v2 + 256));
            v4 = (void *)a2->f0x58_64;
            v5 = a2->f0x124_32 - 1;
            v6 = a2->f0x120_32;
            v7 = (void *)a2->f0x60_64;
            if (v5 < 0) {
                return;
            }
            v8 = v5;
            do {
                v9 = *(uint16_u *)(v7 + (v8 << 1)) * v6 + (uint64_t)v4;
                if ((*(uint8_t *)(v9 + 92) & 1) == 0) {
                    v10 = v1 + v9;
                    v11 = *(float_u *)(v10 + 4);
                    v12 = *(float_u *)v10;
                    v13 = *(float_u *)(v10 + 8);
                    v14 = (v11 * as_f32((uint32_t)__clobbered_xmm1) + v12 * as_f32((uint32_t)v3) + v13 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) * 0.0f) * a4;
                    v15 = (void *)(v9 + 48);
                    *(float_u *)v15 = v14 + *(float_u *)v15;
                    v16 = (v11 * as_f32((uint32_t)(__clobbered_xmm1 >> 32)) + v12 * as_f32((uint32_t)(v3 >> 32)) + v13 * as_f32((uint32_t)(__clobbered_xmm2 >> 32)) + as_f32((uint32_t)(__clobbered_xmm3 >> 32)) * 0.0f) * a4;
                    v17 = (void *)(v9 + 52);
                    *(float_u *)v17 = v16 + *(float_u *)v17;
                    v18 = (v11 * as_f32((uint32_t)(__clobbered_xmm1 >> 64)) + v12 * as_f32((uint32_t)(v3 >> 64)) + v13 * as_f32((uint32_t)(__clobbered_xmm2 >> 64)) + as_f32((uint32_t)(__clobbered_xmm3 >> 64)) * 0.0f) * a4;
                    v19 = (void *)(v9 + 56);
                    *(float_u *)v19 = v18 + *(float_u *)v19;
                    v20 = (void *)(v9 + 32);
                    v21 = (void *)(v9 + 36);
                    v22 = v16 + *(float_u *)v21;
                    v23 = (void *)(v9 + 40);
                    v24 = v18 + *(float_u *)v23;
                    *(float_u *)v20 = v14 + *(float_u *)v20;
                    *(float_u *)v21 = v22;
                    *(float_u *)v23 = v24;
                }
                v8 = v8 - 1;
            } while (v8 > -1);
            return;
        }
    }
    v25 = (void *)a2->f0x58_64;
    v26 = a2->f0x124_32 - 1;
    v27 = a2->f0x120_32;
    v28 = (void *)a2->f0x60_64;
    if (v26 < 0) {
        return;
    }
    if (v26 < 3) {
        v29 = v26;
    } else {
        v30 = (uint64_t)((int64_t)v26 + 1) >> 2;
        v29 = v26 + (-v30 << 2);
        v31 = v28 - 4 + ((int64_t)v26 << 1);
        do {
            v32 = *(uint16_u *)(v31 + 4) * v27 + (uint64_t)v25;
            if ((*(uint8_t *)(v32 + 92) & 1) == 0) {
                v33 = v1 + v32;
                v34 = (void *)(v33 + 4);
                v35 = a4 * *(float_u *)v34;
                v36 = (void *)(v33 + 8);
                v37 = a4 * *(float_u *)v36;
                v38 = (void *)(v32 + 48);
                *(float_u *)v38 = a4 * *(float_u *)v33 + *(float_u *)v38;
                v39 = (void *)(v32 + 52);
                *(float_u *)v39 = v35 + *(float_u *)v39;
                v40 = (void *)(v32 + 56);
                *(float_u *)v40 = v37 + *(float_u *)v40;
                v41 = a4 * *(float_u *)v34;
                v42 = a4 * *(float_u *)v36;
                v43 = (void *)(v32 + 32);
                *(float_u *)v43 = a4 * *(float_u *)v33 + *(float_u *)v43;
                v44 = (void *)(v32 + 36);
                *(float_u *)v44 = v41 + *(float_u *)v44;
                v45 = (void *)(v32 + 40);
                *(float_u *)v45 = v42 + *(float_u *)v45;
            }
            v46 = *(uint16_u *)(v31 + 2) * v27 + (uint64_t)v25;
            if ((*(uint8_t *)(v46 + 92) & 1) == 0) {
                v47 = v1 + v46;
                v48 = (void *)(v47 + 4);
                v49 = a4 * *(float_u *)v48;
                v50 = (void *)(v47 + 8);
                v51 = a4 * *(float_u *)v50;
                v52 = (void *)(v46 + 48);
                *(float_u *)v52 = a4 * *(float_u *)v47 + *(float_u *)v52;
                v53 = (void *)(v46 + 52);
                *(float_u *)v53 = v49 + *(float_u *)v53;
                v54 = (void *)(v46 + 56);
                *(float_u *)v54 = v51 + *(float_u *)v54;
                v55 = a4 * *(float_u *)v48;
                v56 = a4 * *(float_u *)v50;
                v57 = (void *)(v46 + 32);
                *(float_u *)v57 = a4 * *(float_u *)v47 + *(float_u *)v57;
                v58 = (void *)(v46 + 36);
                *(float_u *)v58 = v55 + *(float_u *)v58;
                v59 = (void *)(v46 + 40);
                *(float_u *)v59 = v56 + *(float_u *)v59;
            }
            v60 = *(uint16_u *)v31 * v27 + (uint64_t)v25;
            if ((*(uint8_t *)(v60 + 92) & 1) == 0) {
                v61 = v1 + v60;
                v62 = (void *)(v61 + 4);
                v63 = a4 * *(float_u *)v62;
                v64 = (void *)(v61 + 8);
                v65 = a4 * *(float_u *)v64;
                v66 = (void *)(v60 + 48);
                *(float_u *)v66 = a4 * *(float_u *)v61 + *(float_u *)v66;
                v67 = (void *)(v60 + 52);
                *(float_u *)v67 = v63 + *(float_u *)v67;
                v68 = (void *)(v60 + 56);
                *(float_u *)v68 = v65 + *(float_u *)v68;
                v69 = a4 * *(float_u *)v62;
                v70 = a4 * *(float_u *)v64;
                v71 = (void *)(v60 + 32);
                *(float_u *)v71 = a4 * *(float_u *)v61 + *(float_u *)v71;
                v72 = (void *)(v60 + 36);
                *(float_u *)v72 = v69 + *(float_u *)v72;
                v73 = (void *)(v60 + 40);
                *(float_u *)v73 = v70 + *(float_u *)v73;
            }
            v74 = *(uint16_u *)(v31 - 2) * v27 + (uint64_t)v25;
            if ((*(uint8_t *)(v74 + 92) & 1) == 0) {
                v75 = v1 + v74;
                v76 = (void *)(v75 + 4);
                v77 = a4 * *(float_u *)v76;
                v78 = (void *)(v75 + 8);
                v79 = a4 * *(float_u *)v78;
                v80 = (void *)(v74 + 48);
                *(float_u *)v80 = a4 * *(float_u *)v75 + *(float_u *)v80;
                v81 = (void *)(v74 + 52);
                *(float_u *)v81 = v77 + *(float_u *)v81;
                v82 = (void *)(v74 + 56);
                *(float_u *)v82 = v79 + *(float_u *)v82;
                v83 = a4 * *(float_u *)v76;
                v84 = a4 * *(float_u *)v78;
                v85 = (void *)(v74 + 32);
                *(float_u *)v85 = a4 * *(float_u *)v75 + *(float_u *)v85;
                v86 = (void *)(v74 + 36);
                *(float_u *)v86 = v83 + *(float_u *)v86;
                v87 = (void *)(v74 + 40);
                *(float_u *)v87 = v84 + *(float_u *)v87;
            }
            v31 = v31 - 8;
            v30 = v30 - 1;
        } while (v30 != 0);
        if (v29 < 0) {
            return;
        }
    }
    do {
        v88 = *(uint16_u *)(v28 + (v29 << 1)) * v27 + (uint64_t)v25;
        if ((*(uint8_t *)(v88 + 92) & 1) == 0) {
            v89 = v1 + v88;
            v90 = (void *)(v89 + 4);
            v91 = (void *)(v89 + 8);
            v92 = (void *)(v88 + 52);
            v93 = (void *)(v88 + 56);
            v94 = a4 * *(float_u *)v91 + *(float_u *)v93;
            v95 = (void *)(v88 + 48);
            v96 = a4 * *(float_u *)v89 + *(float_u *)v95;
            *(float_u *)v92 = a4 * *(float_u *)v90 + *(float_u *)v92;
            *(float_u *)v93 = v94;
            *(float_u *)v95 = v96;
            v97 = (void *)(v88 + 36);
            v98 = (void *)(v88 + 40);
            v99 = a4 * *(float_u *)v91 + *(float_u *)v98;
            v100 = (void *)(v88 + 32);
            v101 = a4 * *(float_u *)v89 + *(float_u *)v100;
            *(float_u *)v97 = a4 * *(float_u *)v90 + *(float_u *)v97;
            *(float_u *)v98 = v99;
            *(float_u *)v100 = v101;
        }
        v29 = v29 - 1;
    } while (v29 > -1);
    return;
}
