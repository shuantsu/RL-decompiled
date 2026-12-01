/* class_141d33298::vf79 @ 0x140ad1480
 * name: class_141d33298::vf79 (vtable); C name class_141d33298__vf79
 * 1410 bytes, 30 blocks, 335 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad14b9 sub_1402edaa0
 *   0x140ad14ca sub_1402eda50
 *   0x140ad18b9 sub_1402f0880
 *   0x140ad18e4 sub_1402f0540
 *   0x140ad1983 sub_1402f0880
 *   0x140ad19ab sub_1402f0540
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d33298 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d33298 vtable_141d33298 [code]
 * interface:
 *   signature: void class_141d33298__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d33298; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_140ad1480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    union { uint32_t f0x134_32; float f0x134_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1480_1) == 312, "");

struct s_1402edaa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad1480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1480_32) == 32, "");

struct s_140ad1480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1480_33) == 32, "");

struct s_140ad1480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1480_34) == 193, "");

struct s_140ad1480_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1480_35) == 12, "");

struct s_140ad1480_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1480_36) == 12, "");

// 0x140ad1480 class_141d33298__vf79 (1410 bytes)
// likely: that there is no result (heuristic)
void class_141d33298__vf79(struct class_141d33298 *this, struct s_140ad1480_1 *a2)
{
    struct s_1402edaa0_0 *v1;
    struct s_140ad1480_32 *v2;
    struct s_140ad1480_33 *v3;
    void *v4, *v7, *v10, *v15, *v17, *v18, *v20, *v28, *v30, *v31, *v33, *v35, *v38, *v40, *v42, *v53,
        *v54, *v61, *v67, *v70, *v71, *v83, *v84, *v91, *v97;
    int32_t v5, v36, v47, v51, v52, v60, v64, v65, v77, v81, v82, v90, v94, v95;
    uint32_t v6, v37, v44, v48, v50, v59, v62, v63, v74, v78, v80, v89, v92, v93;
    int64_t v8, v22, v39, v69;
    uint64_t v9, v12, v23, v25;
    struct s_140ad1480_36 *v11;
    float v13, v16, v19, v21, v26, v29, v32, v34, v41, v45, v46, v49, v55, v56, v57, v66, v73, v75, v76,
        v79, v85, v86, v87, v96;
    uint128_t v14, v27, v68, v98;
    struct s_140ad1480_35 *v24;
    uint8_t v43, v58, v72, v88;
    uint64_t local_88;
    uint64_t local_78;
    uint8_t local_70[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    v1 = (void *)this + 112;
    local_78 = (uint64_t)v1;
    local_88 = sub_1402edaa0(v1);
    v2 = (struct s_140ad1480_32 *)sub_1402eda50((void *)this + 152);
    v3 = (struct s_140ad1480_33 *)local_88;
    if (v3 == NULL || v2 == NULL) {
        v4 = (void *)a2->f0x58_64;
        v5 = a2->f0x124_32 - 1;
        v6 = a2->f0x120_32;
        v7 = (void *)a2->f0x60_64;
        if ((this->f0xc0_8 & 1) == 0) {
            if (v5 < 0) {
                return;
            }
            v8 = v5;
            do {
                v9 = *(uint16_u *)(v7 + (v8 << 1)) * v6 + (uint64_t)v4;
                if ((*(uint8_t *)(v9 + 92) & 1) == 0) {
                    v10 = (void *)(v9 + 12);
                    v11 = (struct s_140ad1480_36 *)sub_1402f0880(v1, local_70, *(uint32_u *)v10, a2->f0x10_64, 0, 0) /* likely */;
                    v12 = v11->f0x0_64;
                    v13 = v11->f0x8_f32;
                    v14 = sub_1402f0540(shadow_0 + 152, *(uint32_u *)v10, a2->f0x10_64, 0);
                    v15 = (void *)(v9 + 108);
                    v16 = as_f32((uint32_t)v14) * *(float_u *)v15;
                    v17 = (void *)(v9 + 96);
                    v18 = (void *)(v9 + 100);
                    v19 = as_f32((uint32_t)(v12 >> 32)) * *(float_u *)v18;
                    *(float_u *)v17 = as_f32((uint32_t)v12) * *(float_u *)v17;
                    v20 = (void *)(v9 + 104);
                    v21 = v13 * *(float_u *)v20;
                    v1 = (struct s_1402edaa0_0 *)local_78;
                    *(float_u *)v18 = v19;
                    *(float_u *)v15 = v16;
                    *(float_u *)v20 = v21;
                }
                v8 = v8 - 1;
            } while (v8 > -1);
        } else {
            if (v5 < 0) {
                return;
            }
            v22 = v5;
            do {
                v23 = *(uint16_u *)(v7 + (v22 << 1)) * v6 + (uint64_t)v4;
                if ((*(uint8_t *)(v23 + 92) & 1) == 0) {
                    v24 = (struct s_140ad1480_35 *)sub_1402f0880(v1, local_70, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
                    v25 = v24->f0x0_64;
                    v26 = v24->f0x8_f32;
                    v27 = sub_1402f0540(shadow_0 + 152, a2->f0x134_32, a2->f0x10_64, 0);
                    v28 = (void *)(v23 + 108);
                    v29 = as_f32((uint32_t)v27) * *(float_u *)v28;
                    v30 = (void *)(v23 + 96);
                    v31 = (void *)(v23 + 100);
                    v32 = as_f32((uint32_t)(v25 >> 32)) * *(float_u *)v31;
                    *(float_u *)v30 = as_f32((uint32_t)v25) * *(float_u *)v30;
                    v33 = (void *)(v23 + 104);
                    v34 = v26 * *(float_u *)v33;
                    v1 = (struct s_1402edaa0_0 *)local_78;
                    *(float_u *)v31 = v32;
                    *(float_u *)v28 = v29;
                    *(float_u *)v33 = v34;
                }
                v22 = v22 - 1;
            } while (v22 > -1);
        }
    } else {
        v35 = (void *)a2->f0x58_64;
        v36 = a2->f0x124_32 - 1;
        v37 = a2->f0x120_32;
        v38 = (void *)a2->f0x60_64;
        if ((*(uint8_t *)(shadow_0 + 192) & 1) == 0) {
            if (v36 < 0) {
                return;
            }
            v39 = v36;
            do {
                v40 = v35 + *(uint16_u *)(v38 + (v39 << 1)) * v37;
                if ((*(uint8_t *)(v40 + 92) & 1) == 0) {
                    v41 = *(float_u *)(v40 + 12);
                    v42 = (void *)v3->f0x8_64;
                    v43 = v3->f0x3_8;
                    v44 = v3->f0x10_32 - v43;
                    v45 = f32_max_x86((v41 - v3->f0x1c_f32) * v3->f0x18_f32, 0.0f);
                    v46 = f32_max_x86((v41 - v2->f0x1c_f32) * v2->f0x18_f32, 0.0f);
                    v47 = f32_to_i32_trunc(v45);
                    v48 = v47 * (uint32_t)v43 + 2;
                    v49 = v45 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v47));
                    v50 = v48 + (uint64_t)v43;
                    v51 = v44 - v48;
                    v52 = v44 - v50;
                    v53 = (void *)v2->f0x8_64;
                    v54 = v42 + ((int64_t)(int32_t)(((v51 >> 31) & v51) + v48) << 2);
                    v55 = *(float_u *)(v54 + 8);
                    v56 = *(float_u *)v54;
                    v57 = *(float_u *)(v54 + 4);
                    v58 = v2->f0x3_8;
                    v59 = v2->f0x10_32 - v58;
                    v60 = f32_to_i32_trunc(v46);
                    v61 = v42 + ((int64_t)(int32_t)(((v52 >> 31) & v52) + v50) << 2);
                    v62 = v60 * (uint32_t)v58 + 2;
                    v63 = v58 + (uint64_t)v62;
                    v64 = v59 - v62;
                    v65 = v59 - v63;
                    v66 = *(float_u *)(v53 + ((int64_t)(int32_t)(((v64 >> 31) & v64) + v62) << 2));
                    v3 = (struct s_140ad1480_33 *)local_88;
                    v67 = v40 + 96;
                    v68 = v_fmul32x4(((uint128_t)(((uint64_t)as_u32((v46 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v60))) * (*(float_u *)(v53 + ((int64_t)(int32_t)(((v65 >> 31) & v65) + v63) << 2)) - v66) + v66) << 32) | as_u32((*(float_u *)(v61 + 8) - v55) * v49 + v55)) << 64) | (((uint64_t)as_u32((*(float_u *)(v61 + 4) - v57) * v49 + v57) << 32) | as_u32((*(float_u *)v61 - v56) * v49 + v56)), *(uint128_u *)v67);
                    *(uint128_u *)v67 = v68;
                }
                v39 = v39 - 1;
            } while (v39 > -1);
        } else {
            if (v36 < 0) {
                return;
            }
            v69 = v36;
            do {
                v70 = v35 + *(uint16_u *)(v38 + (v69 << 1)) * v37;
                if ((*(uint8_t *)(v70 + 92) & 1) == 0) {
                    v71 = (void *)v3->f0x8_64;
                    v72 = v3->f0x3_8;
                    v73 = a2->f0x134_f32;
                    v74 = v3->f0x10_32 - v72;
                    v75 = f32_max_x86((v73 - v3->f0x1c_f32) * v3->f0x18_f32, 0.0f);
                    v76 = f32_max_x86((v73 - v2->f0x1c_f32) * v2->f0x18_f32, 0.0f);
                    v77 = f32_to_i32_trunc(v75);
                    v78 = v77 * (uint32_t)v72 + 2;
                    v79 = v75 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v77));
                    v80 = v78 + (uint64_t)v72;
                    v81 = v74 - v78;
                    v82 = v74 - v80;
                    v83 = (void *)v2->f0x8_64;
                    v84 = v71 + ((int64_t)(int32_t)(((v81 >> 31) & v81) + v78) << 2);
                    v85 = *(float_u *)(v84 + 8);
                    v86 = *(float_u *)v84;
                    v87 = *(float_u *)(v84 + 4);
                    v88 = v2->f0x3_8;
                    v89 = v2->f0x10_32 - v88;
                    v90 = f32_to_i32_trunc(v76);
                    v91 = v71 + ((int64_t)(int32_t)(((v82 >> 31) & v82) + v80) << 2);
                    v92 = v90 * (uint32_t)v88 + 2;
                    v93 = v92 + (uint64_t)v88;
                    v94 = v89 - v92;
                    v95 = v89 - v93;
                    v96 = *(float_u *)(v83 + ((int64_t)(int32_t)(((v94 >> 31) & v94) + v92) << 2));
                    v3 = (struct s_140ad1480_33 *)local_88;
                    v97 = v70 + 96;
                    v98 = v_fmul32x4(((uint128_t)(((uint64_t)as_u32((v76 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v90))) * (*(float_u *)(v83 + ((int64_t)(int32_t)(((v95 >> 31) & v95) + v93) << 2)) - v96) + v96) << 32) | as_u32((*(float_u *)(v91 + 8) - v85) * v79 + v85)) << 64) | (((uint64_t)as_u32((*(float_u *)(v91 + 4) - v87) * v79 + v87) << 32) | as_u32((*(float_u *)v91 - v86) * v79 + v86)), *(uint128_u *)v97);
                    *(uint128_u *)v97 = v98;
                }
                v69 = v69 - 1;
            } while (v69 > -1);
        }
    }
    return;
}
