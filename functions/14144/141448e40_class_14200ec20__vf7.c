/* class_14200ec20::vf7 @ 0x141448e40
 * name: class_14200ec20::vf7 (vtable); C name class_14200ec20__vf7
 * 1354 bytes, 44 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141449095 (indirect)
 *   0x1414490a1 (indirect)
 *   0x1414490ce (indirect)
 *   0x1414490d9 (indirect)
 *   0x1414490e8 (indirect)
 *   0x141449110 (indirect)
 *   0x141449128 (indirect)
 *   0x141449134 (indirect)
 *   0x141449158 (indirect)
 *   0x1414491a0 (indirect)
 *   0x1414491b5 (indirect)
 *   0x1414491c6 (indirect)
 *   0x141449208 (indirect)
 *   0x14144923c (indirect)
 *   0x141449262 (indirect)
 *   0x14144930b sub_14144bf90
 *   0x14144932f (indirect)
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_14200ec20 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ec20 vtable_14200ec20 [code]
 * interface:
 *   signature: void class_14200ec20__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141448e40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141448e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_2) == 24, "");

struct class_14200ec20; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_64, f0x38_32, f0x3c_32, f0x40_8 */

struct s_141448e40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_32) == 8, "");

struct s_141448e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141448e40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_33) == 24, "");

struct s_141448e40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_34) == 8, "");

struct s_141448e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141448e40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_35) == 24, "");

struct s_141448e40_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_36) == 8, "");

struct s_141448e40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_37) == 16, "");

struct s_141448e40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_38) == 16, "");

struct s_141448e40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_39) == 73, "");

struct s_141448e40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448e40_40) == 73, "");

// 0x141448e40 class_14200ec20__vf7 (1354 bytes)
// likely: that there is no result (heuristic)
void class_14200ec20__vf7(struct class_14200ec20 *this, uint64_t a2, struct s_141448e40_2 *a3, void *a4)
{
    struct s_141448e40_32 *v1;
    int32_t v2, v3, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v29, v30, v31, v33, v34,
        v35, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48, v64, v71, v73, v87, v88;
    struct s_141448e40_34 *v4, *v36;
    uint32_t v6, v8, v24, v28, v39, v40, v61, v62, v63, v65, v72, v77, v78, v82, v85;
    uint64_t v17, v25, v26, v27, v49, v53, v56, v66, v69, v74, v75, v81;
    bool v20, v23;
    void *v21, *v50, *v51, *v52, *v54, *v55, *v57, *v58, *v59, *v60, *v67, *v68, *v70, *v76, *v79, *v80,
        *v86;
    struct s_141448e40_33 *v22;
    struct s_141448e40_36 *v32;
    uint8_t v83, v84;
    uint8_t local_138[4];
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[4];
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[4];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint128_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint128_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint128_t local_60;

    v1 = (struct s_141448e40_32 *)a3->f0x10_64;
    *(ptr_u *)local_108 = a3;
    *(uint64_u *)local_110 = a2;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = *(ptr_u *)(*(uint64_u *)a4 + 16);
    v5 = this->f0x18_32;
    v6 = this->f0x28_32 - v5;
    v7 = this->f0x1c_32;
    v8 = this->f0x2c_32 - v7;
    *(uint32_u *)local_e8 = v6;
    v9 = v4->f0x4_32;
    v10 = v4->f0x0_32;
    *(uint32_u *)&local_e8[4] = v8;
    if (v9 < v7) {
        return;
    }
    v11 = this->f0x24_32;
    if (v11 < 0) {
        return;
    }
    v12 = this->f0x20_32;
    if (v12 < 0 || v10 < v5) {
        return;
    }
    *(uint64_u *)local_100 = 0;
    v13 = (v5 < 0 ? 0 : v5) + v6;
    v14 = (v10 > v12 ? v12 : v10) + v6;
    v15 = (v7 < 0 ? 0 : v7) + v8;
    v16 = (v9 > v11 ? v11 : v9) + v8;
    if (v16 < 0 || v3 < v15 || v2 < v13 || v14 < 0) {
        return;
    }
    v17 = this->f0x30_64;
    v18 = v13 > 0 ? v13 : 0;
    local_11c = v18;
    local_12c = v14 > v2 ? v2 : v14;
    v19 = v15 > 0 ? v15 : 0;
    local_124 = v19;
    local_120 = v16 > v3 ? v3 : v16;
    v20 = v17 != 0;
    if (v20) {
        v21 = a4 + 8;
    } else {
        v21 = a4;
    }
    v22 = *(ptr_u *)v21;
    v23 = v17 == 0;
    if (v23) {
        *(uint64_u *)local_f0 = *(uint64_u *)local_e8;
        v24 = *(uint32_u *)local_f0;
        local_134 = *(uint32_u *)&local_f0[4];
        local_130 = v24;
        v25 = v24;
        v26 = (uint32_t)v13;
        v27 = (uint32_t)v18;
        v28 = v19;
    } else {
        v29 = this->f0x3c_32;
        v30 = this->f0x38_32;
        v31 = v11 - this->f0x1c_32 + v29;
        v32 = *(ptr_u *)(*(uint64_u *)local_108 + 16);
        v33 = this->f0x20_32 - this->f0x18_32 + v30;
        v34 = v32->f0x0_32;
        v35 = v32->f0x4_32;
        v36 = (struct s_141448e40_34 *)v22->f0x10_64;
        v37 = v36->f0x4_32;
        v38 = v36->f0x0_32;
        local_130 = this->f0x28_32 - v30;
        local_134 = this->f0x2c_32 - v29;
        v39 = local_130;
        if (v37 < v29 || v31 < 0 || v33 < 0 || v38 < v30) {
            return;
        }
        v40 = local_134;
        v41 = v39 + (v30 < 0 ? *(uint32_u *)local_100 : (uint32_t)v30);
        v42 = local_130 + (v38 > v33 ? v33 : v38);
        v43 = (v29 < 0 ? 0 : v29) + v40;
        v44 = (v37 > v31 ? v31 : v37) + v40;
        if (v44 < 0 || v35 < v43 || v34 < v41 || v42 < 0) {
            return;
        }
        v45 = v41 > 0 ? v41 : 0;
        local_11c = v45;
        v46 = v42 > v34 ? v34 : v42;
        local_12c = v46;
        v47 = v43 > 0 ? v43 : 0;
        local_124 = v47;
        v48 = v44 > v35 ? v35 : v44;
        local_120 = v48;
        v25 = (uint32_t)v46;
        v26 = (uint32_t)v48;
        v27 = (uint32_t)v45;
        v28 = v47;
    }
    v49 = *(uint64_u *)local_110 + 8;
    v50 = *(ptr_u *)v49;
    v51 = (void *)VCALL(v50, 58)(v50, v25, v26, v27) /* likely */;
    v52 = (void *)VCALL(v51, 15)(v51) /* likely */;
    v53 = *(uint64_u *)local_108;
    local_d8 = 0;
    local_d0 = v53;
    local_c8 = 0;
    local_e0 = (uint64_t)v52;
    local_c0 = 0;
    VCALL(v52, 1)(v52, &local_e0) /* likely */;
    v54 = *(ptr_u *)v49;
    v55 = (void *)VCALL(v54, 58)(v54) /* likely */;
    v56 = *(uint64_u *)a4;
    v57 = (void *)VCALL(v55, 15)(v55) /* likely */;
    local_a0 = v56;
    local_b0 = (uint64_t)v57;
    local_a8 = 0;
    local_90 = 0;
    local_98 = 0;
    VCALL(v57, 1)(v57, &local_b0) /* likely */;
    if (!v20) {
        v22 = *(ptr_u *)a4;
    }
    v58 = *(ptr_u *)(*(uint64_u *)local_110 + 8);
    v59 = (void *)VCALL(v58, 58)(v58) /* likely */;
    v60 = (void *)VCALL(v59, 15)(v59) /* likely */;
    local_78 = 0;
    local_80 = (uint64_t)v60;
    local_70 = (uint64_t)v22;
    local_68 = 0;
    local_60 = 0;
    VCALL(v60, 1)(v60, &local_80) /* likely */;
    if ((int32_t)v28 < (int32_t)local_120) {
        v61 = local_134;
        v62 = v61 - v8;
        v63 = -v61;
        v64 = local_12c;
        local_134 = v63;
        *(uint32_u *)local_108 = v62;
        v65 = v63;
        v66 = v62;
        do {
            v67 = (void *)local_e0;
            VCALL(v67, 2)(v67, &local_e0, v28) /* likely */;
            v68 = (void *)local_b0;
            v69 = v65 + v28;
            VCALL(v68, 2)(v68, &local_b0, (uint32_t)(v69 + v66)) /* likely */;
            v70 = (void *)local_80;
            VCALL(v70, 2)(v70, &local_80, v69) /* likely */;
            v71 = local_11c;
            if (v71 >= v64) goto continue_b37;
            v72 = local_130 - *(uint32_u *)local_e8;
            v73 = local_12c;
            v74 = -local_130;
            v75 = (uint32_t)v71;
            do {
                v76 = (void *)local_b0;
                v77 = v74 + v75;
                VCALL(v76, 5)(v76, local_138, &local_b0, v77 + v72) /* likely */;
                *(uint8_t *)&local_138[3] = *(uint8_t *)(this->f0x10_64 + 72) == 0 ? 255 : (uint32_t)*(uint8_t *)&local_138[3];
                if (v23) {
                    v78 = *(uint32_u *)local_138;
                } else {
                    v79 = (void *)local_80;
                    VCALL(v79, 5)(v79, &local_f8, &local_80, v77) /* likely */;
                    v78 = local_f8;
                }
                v80 = (void *)local_e0;
                *(uint32_u *)local_100 = v78;
                v81 = (uint32_t)v75;
                VCALL(v80, 5)(v80, local_118, &local_e0, v81) /* likely */;
                if (v23) {
                    v82 = 256;
                } else {
                    v82 = (uint32_t)*(uint8_t *)&local_100[3] + 1;
                }
                v83 = (uint8_t)((*(uint8_t *)&local_138[3] * v82) >> 8);
                if (this->f0x40_8 == 0) {
                    v84 = v83;
                } else {
                    v84 = f32_to_i64_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)&local_118[3])) / 255.0f * as_f32((uint32_t)v_sitof32x4((uint128_t)(255 - (uint32_t)v83))) + as_f32((uint32_t)v_sitof32x4((uint128_t)v83)));
                }
                v85 = *(uint8_t *)(this->f0x8_64 + 72) == 0 ? 255 : (uint32_t)v84;
                *(uint32_u *)local_128 = *(uint32_u *)local_138;
                *(uint32_u *)local_110 = *(uint32_u *)local_118;
                *(uint32_u *)local_128 = *(uint32_u *)sub_14144bf90(local_f0, local_110, local_128, as_f32((uint32_t)v_sitof32x4((uint128_t)v83)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v85)));
                v86 = (void *)local_e0;
                *(uint8_t *)&local_128[3] = v85;
                VCALL(v86, 3)(v86, &local_e0, v81, *(uint32_u *)local_128) /* likely */;
                v87 = (uint32_t)v75 + 1;
                v75 = (uint32_t)v87;
            } while (v87 < v73);
            v28 = local_124;
            v64 = local_12c;
        continue_b37:
            v65 = local_134;
            v88 = v28 + 1;
            v66 = *(uint32_u *)local_108;
            local_124 = v88;
            v28 = v88;
        } while ((int32_t)v28 < (int32_t)local_120);
    }
    return;
}
