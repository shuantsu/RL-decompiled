/* class_141d2e9e0::vf27 @ 0x140ab6d10
 * name: class_141d2e9e0::vf27 (vtable); C name class_141d2e9e0__vf27
 * 2081 bytes, 85 blocks, 552 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab6e3e sqrt (import)
 *   0x140ab6e75 (indirect)
 *   0x140ab6ea3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ab6f1f (indirect)
 *   0x140ab7043 (indirect)
 *   0x140ab7163 (indirect)
 *   0x140ab7188 (indirect)
 *   0x140ab7293 (indirect)
 *   0x140ab72b8 (indirect)
 *   0x140ab73c3 (indirect)
 *   0x140ab73df (indirect)
 *   0x140ab7409 (indirect)
 * structure: 40 ifs, 0 switches, 6 loops, 8 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d2e9e0 (slot 27, overrides class_141d30380::vf27) [likely]
 * vtable slots:
 *   slot 27 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf27(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf7 at 0x140ab7738, through class_141d2e9e0::vf27
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32, f0x128_32, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, f0x1d8_32, f0x1e0_64, … (20 in all) */

struct s_140ab6d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_32) == 180, "");

struct s_140ab6d10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ab6d10_34 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_33) == 97, "");

struct s_140ab6d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_34) == 632, "");

struct s_140ab6d10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ab6d10_36 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_35) == 97, "");

struct s_140ab6d10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_36) == 632, "");

struct s_140ab6d10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_37) == 97, "");

struct s_140ab6d10_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ab6d10_39 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_38) == 97, "");

struct s_140ab6d10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_39) == 632, "");

struct s_140ab6d10_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_40) == 97, "");

struct s_140ab6d10_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ab6d10_42 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_41) == 97, "");

struct s_140ab6d10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6d10_42) == 632, "");

// 0x140ab6d10 class_141d2e9e0__vf27 (2081 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf27(struct class_141d2e9e0 *this, float a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v5, v6, v9, v10, v11, v23, v25, v36, v42, v44, v55, v63, v74, v82, v93, v100;
    float v2, v3, v4;
    uint32_t v7, v18, v19, v26, v27, v28, v29, v30, v31, v32, v34, v41, v45, v46, v47, v48, v49, v50,
        v51, v53, v60, v64, v65, v66, v67, v68, v69, v70, v72, v79, v83, v84, v85, v86, v87, v88, v89,
        v91, v98;
    uint64_t v8, v15, v16, v21, v22, v33, v38, v39, v40, v52, v57, v58, v59, v71, v76, v77, v78, v90,
        v95, v96, v97;
    uint128_t v12, v13, v20;
    double v14;
    struct s_140ab6d10_32 *v17;
    struct s_140ab6d10_33 *v24;
    void *v35, *v37, *v54, *v56, *v73, *v75, *v92, *v94, *v99;
    struct s_140ab6d10_35 *v43;
    struct s_140ab6d10_37 *v61;
    struct s_140ab6d10_38 *v62;
    struct s_140ab6d10_40 *v80;
    struct s_140ab6d10_41 *v81;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = a3 * as_f32((uint32_t)a4) + a2;
    v4 = 1.0f / a3;
    v5 = (int32_t)f32_to_i32_nearest(v3 + v3 - 0.5f) >> 1;
    v6 = v5 < v1 ? v1 : v5;
    v7 = this->f0x124_32;
    if (v7 != 0) {
        v8 = (uint32_t)v6;
    } else {
        v8 = (uint32_t)(v6 == 0 ? 1 : v6);
    }
    v9 = this->f0x278_32;
    v10 = (int32_t)(v7 + v8) <= v9 ? (uint32_t)v8 : v9 - v7;
    v11 = v10 + v7;
    if (v11 >= (int32_t)this->f0x128_32) {
        v12 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)v11));
        if (0.0 > as_f64((uint64_t)v12)) {
            sqrt((uint32_t)v9, v8, v7, /*out xmm0*/ &v13) /* likely */;
            v14 = as_f64((uint64_t)v13);
        } else {
            v14 = as_f64((uint64_t)v_fsqrt64x2(v12));
        }
        v15 = (uint64_t)this->vt->vf6;
        if (!(0.25f > as_f32((uint32_t)a4))) {
            v16 = 0;
        } else {
            v16 = 1;
        }
        if ((uint32_t)((fn_t)v15)(this, f32_to_i32_trunc((float)v14) + 1 + v11, v16) /* likely */ != 1) {
            return;
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v17 = (struct s_140ab6d10_32 *)this->f0x20_64;
    if (v10 >= 1) {
        v18 = 0;
        do {
            v19 = *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1));
            v20 = insert128(0x3f800000, as_u32(v4 * a2 + as_f32((uint32_t)a4) - v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)v18)) * v4), 0, 32);
            v21 = (int32_t)(v19 * this->f0x120_32) + this->f0x58_64;
            this->vt->vf30(this, v21) /* likely */;
            if ((int32_t)v17->f0xb0_32 >= 1) {
                v22 = 0;
                v23 = 0;
                do {
                    v24 = *(ptr_u *)(v22 + v17->f0xa8_64);
                    if ((v24->f0x60_8 & 0x40) == 0) goto continue_b30;
                    v25 = this->f0xb0_32;
                    if (v25 != 0) {
                        v26 = (0x9e3779b9 - (uint32_t)(uint64_t)v24) ^ ((uint32_t)(uint64_t)v24 << 8);
                        v27 = -(uint32_t)(v26 + (uint64_t)v24) ^ (v26 >> 13);
                        v28 = ((uint32_t)(uint64_t)v24 - v27 - v26) ^ (v27 >> 12);
                        v29 = (v26 - v28 - v27) ^ (v28 << 16);
                        v30 = (v27 - v29 - v28) ^ (v29 >> 5);
                        v31 = (v28 - v30 - v29) ^ (v30 >> 3);
                        v32 = (v31 << 10) ^ (v29 - v31 - v30);
                        v33 = this->f0xa8_64;
                        v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)this + 160 : 0) | v33) + ((((int32_t)(v30 - v32 - v31) ^ ((uint64_t)v32 >> 15)) & ((int64_t)v25 - 1)) << 2));
                        v35 = (void *)this->f0x68_64;
                        v36 = v34;
                        while (v36 != -1) {
                            v37 = v35 + (int64_t)v36 * 24;
                            if (*(uint64_u *)v37 != (uint64_t)v24) goto continue_140ab7025;
                            v38 = v37 == NULL ? 0 : (uint64_t)v37 + 8;
                            v39 = *(uint64_u *)(v24->f0x0_64 + 624);
                            if (v38 == 0) goto L_b28;
                            v40 = *(uint32_u *)v38;
                            goto L_b29;
                        continue_140ab7025:
                            v41 = *(uint32_u *)(v37 + 16);
                            v36 = v41;
                        }
                    }
                    v39 = *(uint64_u *)(v24->f0x0_64 + 624);
                L_b28:
                    v40 = 0;
                L_b29:
                    ((fn_t)v39)(v24, this, v40, v39) /* likely */;
                continue_b30:
                    v42 = v23 + 1;
                    v22 = v22 + 8;
                    v23 = v42;
                } while (v23 < (int32_t)v17->f0xb0_32);
            }
            v43 = (struct s_140ab6d10_35 *)this->f0x1b8_64;
            if (v43 != NULL && (v43->f0x60_8 & 0x40) != 0) {
                v44 = this->f0xb0_32;
                if (v44 != 0) {
                    v45 = (0x9e3779b9 - (uint32_t)(uint64_t)v43) ^ ((uint32_t)(uint64_t)v43 << 8);
                    v46 = -(uint32_t)(v45 + (uint64_t)v43) ^ (v45 >> 13);
                    v47 = ((uint32_t)(uint64_t)v43 - v46 - v45) ^ (v46 >> 12);
                    v48 = (v45 - v47 - v46) ^ (v47 << 16);
                    v49 = (v46 - v48 - v47) ^ (v48 >> 5);
                    v50 = (v47 - v49 - v48) ^ (v49 >> 3);
                    v51 = (v50 << 10) ^ (v48 - v50 - v49);
                    v52 = this->f0xa8_64;
                    v53 = *(uint32_u *)(((v52 == 0 ? (uint64_t)this + 160 : 0) | v52) + ((((int32_t)(v49 - v51 - v50) ^ ((uint64_t)v51 >> 15)) & ((int64_t)v44 - 1)) << 2));
                    v54 = (void *)this->f0x68_64;
                    v55 = v53;
                    while (v55 != -1) {
                        v56 = v54 + (int64_t)v55 * 24;
                        if (*(uint64_u *)v56 != (uint64_t)v43) goto continue_140ab7145;
                        v57 = v56 == NULL ? 0 : (uint64_t)v56 + 8;
                        v58 = *(uint64_u *)(v43->f0x0_64 + 624);
                        if (v57 == 0) goto L_b40;
                        v59 = *(uint32_u *)v57;
                        goto L_b41;
                    continue_140ab7145:
                        v60 = *(uint32_u *)(v56 + 16);
                        v55 = v60;
                    }
                }
                v58 = *(uint64_u *)(v43->f0x0_64 + 624);
            L_b40:
                v59 = 0;
            L_b41:
                ((fn_t)v58)(v43, this, v59, v58) /* likely */;
            }
            v61 = (struct s_140ab6d10_37 *)this->f0x1d0_64;
            if (v61 != NULL && (v61->f0x60_8 & 0x40) != 0) {
                VCALL(v61, 78)(v61, this, this->f0x1d8_32, a4) /* likely */;
            }
            v62 = (struct s_140ab6d10_38 *)this->f0x1c0_64;
            if (v62 != NULL && (v62->f0x60_8 & 0x40) != 0) {
                v63 = this->f0xb0_32;
                if (v63 != 0) {
                    v64 = (0x9e3779b9 - (uint32_t)(uint64_t)v62) ^ ((uint32_t)(uint64_t)v62 << 8);
                    v65 = -(uint32_t)((uint64_t)v62 + v64) ^ (v64 >> 13);
                    v66 = ((uint32_t)(uint64_t)v62 - v65 - v64) ^ (v65 >> 12);
                    v67 = (v64 - v66 - v65) ^ (v66 << 16);
                    v68 = (v65 - v67 - v66) ^ (v67 >> 5);
                    v69 = (v66 - v68 - v67) ^ (v68 >> 3);
                    v70 = (v69 << 10) ^ (v67 - v69 - v68);
                    v71 = this->f0xa8_64;
                    v72 = *(uint32_u *)(((v71 == 0 ? (uint64_t)this + 160 : 0) | v71) + ((((int32_t)(v68 - v70 - v69) ^ ((uint64_t)v70 >> 15)) & ((int64_t)v63 - 1)) << 2));
                    v73 = (void *)this->f0x68_64;
                    v74 = v72;
                    while (v74 != -1) {
                        v75 = v73 + (int64_t)v74 * 24;
                        if (*(uint64_u *)v75 != (uint64_t)v62) goto continue_140ab7275;
                        v76 = v75 == NULL ? 0 : (uint64_t)v75 + 8;
                        v77 = *(uint64_u *)(v62->f0x0_64 + 624);
                        if (v76 == 0) goto L_b53;
                        v78 = *(uint32_u *)v76;
                        goto L_b54;
                    continue_140ab7275:
                        v79 = *(uint32_u *)(v75 + 16);
                        v74 = v79;
                    }
                }
                v77 = *(uint64_u *)(v62->f0x0_64 + 624);
            L_b53:
                v78 = 0;
            L_b54:
                ((fn_t)v77)(v62, this, v78, v77) /* likely */;
            }
            v80 = (struct s_140ab6d10_40 *)this->f0x1e0_64;
            if (v80 != NULL && (v80->f0x60_8 & 0x40) != 0) {
                VCALL(v80, 78)(v80, this, this->f0x1e8_32, a4) /* likely */;
            }
            v81 = (struct s_140ab6d10_41 *)this->f0x1c8_64;
            if (v81 != NULL && (v81->f0x60_8 & 0x40) != 0) {
                v82 = this->f0xb0_32;
                if (v82 != 0) {
                    v83 = (0x9e3779b9 - (uint32_t)(uint64_t)v81) ^ ((uint32_t)(uint64_t)v81 << 8);
                    v84 = -(uint32_t)((uint64_t)v81 + v83) ^ (v83 >> 13);
                    v85 = ((uint32_t)(uint64_t)v81 - v84 - v83) ^ (v84 >> 12);
                    v86 = (v83 - v85 - v84) ^ (v85 << 16);
                    v87 = (v84 - v86 - v85) ^ (v86 >> 5);
                    v88 = (v85 - v87 - v86) ^ (v87 >> 3);
                    v89 = (v88 << 10) ^ (v86 - v88 - v87);
                    v90 = this->f0xa8_64;
                    v91 = *(uint32_u *)(((v90 == 0 ? (uint64_t)this + 160 : 0) | v90) + ((((int32_t)(v87 - v89 - v88) ^ ((uint64_t)v89 >> 15)) & ((int64_t)v82 - 1)) << 2));
                    v92 = (void *)this->f0x68_64;
                    v93 = v91;
                    while (v93 != -1) {
                        v94 = v92 + (int64_t)v93 * 24;
                        if (*(uint64_u *)v94 != (uint64_t)v81) goto continue_140ab73a5;
                        v95 = v94 == NULL ? 0 : (uint64_t)v94 + 8;
                        v96 = *(uint64_u *)(v81->f0x0_64 + 624);
                        if (v95 == 0) goto L_b66;
                        v97 = *(uint32_u *)v95;
                        goto L_b67;
                    continue_140ab73a5:
                        v98 = *(uint32_u *)(v94 + 16);
                        v93 = v98;
                    }
                }
                v96 = *(uint64_u *)(v81->f0x0_64 + 624);
            L_b66:
                v97 = 0;
            L_b67:
                ((fn_t)v96)(v81, this, v97, v96) /* likely */;
            }
            v99 = (void *)v17->f0x80_64;
            if (v99 != NULL) {
                VCALL(v99, 78)(v99, this, this->f0x28_32, v20) /* likely */;
            }
            v100 = v18 + 1;
            this->vt->vf32(this, v21, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v100)) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10))), 0, 32), v20) /* likely */;
            this->f0x124_32 = this->f0x124_32 + 1;
            this->f0x254_32 = v19;
            v18 = v100;
        } while ((int32_t)v18 < v10);
    }
    if ((int32_t)this->f0x25c_32 >= 1) {
        this->f0x25c_32 = 0;
    }
    return;
}
