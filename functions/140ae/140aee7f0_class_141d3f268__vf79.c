/* class_141d3f268::vf79 @ 0x140aee7f0
 * name: class_141d3f268::vf79 (vtable); C name class_141d3f268__vf79
 * 2673 bytes, 64 blocks, 528 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aee81e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aee9d6 sub_1402f0880
 *   0x140aeeb10 sub_1402f0880
 *   0x140aeebaf sub_1402f0880
 *   0x140aeec0c sub_140375a70
 *   0x140aeecb5 sub_1402f0880
 *   0x140aeedf3 sub_1402f0880
 *   0x140aeef30 sub_1402f0880
 *   0x140aeefdf sub_1402f0880
 *   0x140aef04e sub_140375a70
 *   0x140aef0f8 sub_1402f0880
 * structure: 36 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d3f268 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d3f268 vtable_141d3f268 [code]
 * interface:
 *   signature: void class_141d3f268__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aee7f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aee7f0_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140aee7f0_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_1) == 296, "");

struct class_141d3f268; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0xa0_8 */

struct s_140aee7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140aee7f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_32) == 112, "");

struct s_140aee7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140aee7f0_34 * */
    uint8_t _pad_0x98[56];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_33) == 584, "");

struct s_140aee7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_34) == 184, "");

struct s_140aee7f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_35) == 132, "");

struct s_140aee7f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_36) == 12, "");

struct s_140aee7f0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_37) == 12, "");

struct s_140aee7f0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_38) == 12, "");

struct s_140aee7f0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_39) == 12, "");

struct s_140aee7f0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_40) == 12, "");

struct s_140aee7f0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_41) == 12, "");

struct s_140aee7f0_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_42) == 12, "");

struct s_140aee7f0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_43) == 12, "");

// 0x140aee7f0 class_141d3f268__vf79 (2673 bytes)
// likely: that there is no result (heuristic)
void class_141d3f268__vf79(struct class_141d3f268 *this, struct s_140aee7f0_1 *a2)
{
    uint32_t v1, v13, v19, v42, v54, v84, v102, v111;
    struct s_140aee7f0_32 *v2;
    float v3, v4, v5, v7, v9, v10, v11, v12, v21, v22, v23, v24, v25, v26, v31, v32, v33, v34, v35, v38,
        v48, v51, v60, v63, v69, v70, v71, v72, v73, v75, v76, v77, v86, v87, v88, v89, v90, v95, v96,
        v97, v98, v99, v107, v108, v116, v117, v123, v124, v125;
    struct s_140aee7f0_33 *v6, *v15, *v67, *v80, *v121;
    struct s_140aee7f0_34 *v8;
    uint8_t v14;
    uint128_t v16, v81;
    void *v17, *v20, *v28, *v36, *v37, *v39, *v40, *v43, *v47, *v49, *v50, *v52, *v55, *v57, *v59, *v61,
        *v62, *v65, *v74, *v78, *v79, *v82, *v85, *v92, *v100, *v103, *v109, *v112;
    int32_t v18, v41, v53, v83, v101, v110;
    int64_t v27, v44, v56, v64, v91, v104, v113, v118;
    struct s_140aee7f0_43 *v29;
    uint64_t v30, v45, v68, v94, v105, v114, v119, v122;
    struct s_140aee7f0_42 *v46;
    struct s_140aee7f0_41 *v58;
    struct s_140aee7f0_40 *v66;
    struct s_140aee7f0_39 *v93;
    struct s_140aee7f0_38 *v106;
    struct s_140aee7f0_37 *v115;
    struct s_140aee7f0_36 *v120;
    uint8_t local_138[8];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = this->f0x70_32;
    v2 = (struct s_140aee7f0_32 *)a2->f0x20_64;
    if (((uint8_t)v1 & 2) == 0) {
        v3 = 1.0f;
        v4 = 1.0f;
        v5 = 1.0f;
    } else if (a2 == NULL) {
        v3 = 1.0f;
        v4 = 1.0f;
        v5 = 1.0f;
    } else {
        v6 = (struct s_140aee7f0_33 *)a2->f0x10_64;
        if (v6 == NULL) {
            v3 = 1.0f;
            v4 = 1.0f;
            v5 = 1.0f;
        } else {
            v7 = v6->f0x238_f32;
            v8 = (struct s_140aee7f0_34 *)v6->f0x90_64;
            v9 = v7 * v6->f0x23c_f32;
            v10 = v7 * v6->f0x240_f32;
            v11 = v7 * v6->f0x244_f32;
            if (v8 == NULL || (v6->f0x190_32 & 0x1000000) != 0) {
                v3 = v9;
                v4 = v10;
                v5 = v11;
            } else {
                v12 = v8->f0xa8_f32;
                v3 = v12 * v8->f0xac_f32 * v9;
                v4 = v12 * v8->f0xb0_f32 * v10;
                v5 = v12 * v8->f0xb4_f32 * v11;
            }
        }
    }
    v13 = v1 & 1;
    v14 = *(uint32_u *)(v2->f0x68_64 + 128);
    if ((this->f0xa0_8 & 1) == 0) {
        if ((v14 & 4) != 0) {
            if (v13 != 0) {
                v15 = (struct s_140aee7f0_33 *)a2->f0x10_64;
                v16 = sub_140375a70(0, *(uint128_u *)&v15->f0xe0_32, *(uint128_u *)&v15->f0xf0_32, *(uint128_u *)&v15->f0x100_32);
                v17 = (void *)a2->f0x58_64;
                v18 = a2->f0x124_32 - 1;
                v19 = a2->f0x120_32;
                v20 = (void *)a2->f0x60_64;
                *(uint128_u *)local_118 = v16;
                *(uint128_u *)local_108 = __clobbered_xmm1;
                *(uint128_u *)local_f8 = __clobbered_xmm2;
                *(uint128_u *)local_e8 = __clobbered_xmm3;
                if (v18 < 0) {
                    return;
                }
                v21 = *(float_u *)&local_e8[8];
                v22 = *(float_u *)&local_e8[4];
                v23 = *(float_u *)local_e8;
                v24 = *(float_u *)&local_f8[8];
                v25 = *(float_u *)&local_f8[4];
                v26 = *(float_u *)local_f8;
                v27 = v18;
                do {
                    v28 = v17 + *(uint16_u *)(v20 + (v27 << 1)) * v19;
                    if ((*(uint8_t *)(v28 + 92) & 1) == 0) {
                        v29 = (struct s_140aee7f0_43 *)sub_1402f0880((void *)this + 120, local_128, *(uint32_u *)(v28 + 12), a2->f0x10_64, 0, 0) /* likely */;
                        v30 = v29->f0x0_64;
                        v31 = v29->f0x8_f32;
                        v32 = as_f32((uint32_t)v30) * *(float_u *)local_118;
                        *(uint64_u *)local_138 = v30;
                        v33 = *(float_u *)&local_138[4];
                        v34 = as_f32((uint32_t)v30) * *(float_u *)&local_118[4];
                        v35 = as_f32((uint32_t)v30) * *(float_u *)&local_118[8];
                        v36 = v28 + 48;
                        *(float_u *)v36 = (v32 + v33 * *(float_u *)local_108 + v31 * v26 + v23 * 0.0f) * v3 * *(float_u *)v36;
                        v37 = v28 + 52;
                        v38 = (v35 + v33 * *(float_u *)&local_108[8] + v31 * v24 + v21 * 0.0f) * v5;
                        *(float_u *)v37 = (v33 * *(float_u *)&local_108[4] + v34 + v31 * v25 + v22 * 0.0f) * v4 * *(float_u *)v37;
                        v39 = v28 + 56;
                        *(float_u *)v39 = v38 * *(float_u *)v39;
                    }
                    v27 = v27 - 1;
                } while (v27 > -1);
            } else {
                v40 = (void *)a2->f0x58_64;
                v41 = a2->f0x124_32 - 1;
                v42 = a2->f0x120_32;
                v43 = (void *)a2->f0x60_64;
                if (v41 < 0) {
                    return;
                }
                v44 = v41;
                do {
                    v45 = *(uint16_u *)(v43 + (v44 << 1)) * v42 + (uint64_t)v40;
                    if ((*(uint8_t *)(v45 + 92) & 1) == 0) {
                        v46 = (struct s_140aee7f0_42 *)sub_1402f0880((void *)this + 120, local_128, *(uint32_u *)(v45 + 12), a2->f0x10_64, 0, 0) /* likely */;
                        v47 = (void *)(v45 + 52);
                        v48 = v4 * v46->f0x4_f32 * *(float_u *)v47;
                        v49 = (void *)(v45 + 48);
                        v50 = (void *)(v45 + 56);
                        v51 = v5 * v46->f0x8_f32 * *(float_u *)v50;
                        *(float_u *)v49 = v3 * v46->f0x0_f32 * *(float_u *)v49;
                        *(float_u *)v47 = v48;
                        *(float_u *)v50 = v51;
                    }
                    v44 = v44 - 1;
                } while (v44 > -1);
            }
        } else {
            v52 = (void *)a2->f0x58_64;
            v53 = a2->f0x124_32 - 1;
            v54 = a2->f0x120_32;
            v55 = (void *)a2->f0x60_64;
            if (v13 != 0) {
                if (v53 < 0) {
                    return;
                }
                v56 = v53;
                do {
                    v57 = v52 + *(uint16_u *)(v55 + (v56 << 1)) * v54;
                    if ((*(uint8_t *)(v57 + 92) & 1) == 0) {
                        v58 = (struct s_140aee7f0_41 *)sub_1402f0880((void *)this + 120, local_128, *(uint32_u *)(v57 + 12), a2->f0x10_64, 0, 0) /* likely */;
                        v59 = v57 + 52;
                        v60 = v4 * v58->f0x4_f32 * *(float_u *)v59;
                        v61 = v57 + 48;
                        v62 = v57 + 56;
                        v63 = v5 * v58->f0x8_f32 * *(float_u *)v62;
                        *(float_u *)v61 = v3 * v58->f0x0_f32 * *(float_u *)v61;
                        *(float_u *)v59 = v60;
                        *(float_u *)v62 = v63;
                    }
                    v56 = v56 - 1;
                } while (v56 > -1);
            } else {
                if (v53 < 0) {
                    return;
                }
                v64 = v53;
                do {
                    v65 = v52 + *(uint16_u *)(v55 + (v64 << 1)) * v54;
                    if ((*(uint8_t *)(v65 + 92) & 1) == 0) {
                        v66 = (struct s_140aee7f0_40 *)sub_1402f0880((void *)this + 120, local_128, *(uint32_u *)(v65 + 12), a2->f0x10_64, 0, 0) /* likely */;
                        v67 = (struct s_140aee7f0_33 *)a2->f0x10_64;
                        v68 = v66->f0x0_64;
                        v69 = v66->f0x8_f32;
                        v70 = as_f32((uint32_t)v68) * v67->f0xd4_f32;
                        v71 = v69 * v67->f0xf4_f32;
                        v72 = as_f32((uint32_t)v68) * v67->f0xd8_f32;
                        *(uint64_u *)local_138 = v68;
                        v73 = *(float_u *)&local_138[4];
                        v74 = v65 + 52;
                        v75 = v73 * v67->f0xe0_f32 + as_f32((uint32_t)v68) * v67->f0xd0_f32 + v69 * v67->f0xf0_f32;
                        v76 = v72 + v73 * v67->f0xe8_f32 + v69 * v67->f0xf8_f32 + v67->f0x108_f32 * 0.0f;
                        v77 = v67->f0x100_f32 * 0.0f;
                        *(float_u *)v74 = (v70 + v73 * v67->f0xe4_f32 + v71 + v67->f0x104_f32 * 0.0f) * v4 * *(float_u *)v74;
                        v78 = v65 + 56;
                        *(float_u *)v78 = v76 * v5 * *(float_u *)v78;
                        v79 = v65 + 48;
                        *(float_u *)v79 = (v75 + v77) * v3 * *(float_u *)v79;
                    }
                    v64 = v64 - 1;
                } while (v64 > -1);
            }
        }
    } else if ((v14 & 4) != 0) {
        if (v13 != 0) {
            v80 = (struct s_140aee7f0_33 *)a2->f0x10_64;
            v81 = sub_140375a70(0, *(uint128_u *)&v80->f0xe0_32, *(uint128_u *)&v80->f0xf0_32, *(uint128_u *)&v80->f0x100_32);
            v82 = (void *)a2->f0x58_64;
            v83 = a2->f0x124_32 - 1;
            v84 = a2->f0x120_32;
            v85 = (void *)a2->f0x60_64;
            *(uint128_u *)local_118 = v81;
            *(uint128_u *)local_108 = __clobbered_xmm1;
            *(uint128_u *)local_f8 = __clobbered_xmm2;
            *(uint128_u *)local_e8 = __clobbered_xmm3;
            if (v83 < 0) {
                return;
            }
            v86 = *(float_u *)&local_e8[8];
            v87 = *(float_u *)&local_e8[4];
            v88 = *(float_u *)local_e8;
            v89 = *(float_u *)&local_f8[8];
            v90 = *(float_u *)&local_f8[4];
            v91 = v83;
            do {
                v92 = v82 + *(uint16_u *)(v85 + (v91 << 1)) * v84;
                if ((*(uint8_t *)(v92 + 92) & 1) == 0) {
                    v93 = (struct s_140aee7f0_39 *)sub_1402f0880((void *)this + 120, local_128, *(uint32_u *)(v92 + 12), a2->f0x10_64, 0, 0) /* likely */;
                    v94 = v93->f0x0_64;
                    v95 = v93->f0x8_f32;
                    v96 = as_f32((uint32_t)v94) * *(float_u *)local_118;
                    v97 = v95 * *(float_u *)local_f8;
                    *(uint64_u *)local_138 = v94;
                    v98 = *(float_u *)&local_138[4];
                    v99 = (as_f32((uint32_t)v94) * *(float_u *)&local_118[8] + v98 * *(float_u *)&local_108[8] + v95 * v89 + v86 * 0.0f) * v5;
                    *(uint64_u *)(v92 + 48) = v_shuffle32x4(insert128((uint128_t)v94, as_u32((v96 + v98 * *(float_u *)local_108 + v97 + v88 * 0.0f) * v3), 0, 32), (uint128_t)as_u32((v98 * *(float_u *)&local_108[4] + as_f32((uint32_t)v94) * *(float_u *)&local_118[4] + v95 * v90 + v87 * 0.0f) * v4), 0, 4, 1, 5);
                    *(float_u *)(v92 + 56) = v99;
                }
                v91 = v91 - 1;
            } while (v91 > -1);
        } else {
            v100 = (void *)a2->f0x58_64;
            v101 = a2->f0x124_32 - 1;
            v102 = a2->f0x120_32;
            v103 = (void *)a2->f0x60_64;
            if (v101 < 0) {
                return;
            }
            v104 = v101;
            do {
                v105 = *(uint16_u *)(v103 + (v104 << 1)) * v102 + (uint64_t)v100;
                if ((*(uint8_t *)(v105 + 92) & 1) == 0) {
                    v106 = (struct s_140aee7f0_38 *)sub_1402f0880((void *)this + 120, local_128, *(uint32_u *)(v105 + 12), a2->f0x10_64, 0, 0) /* likely */;
                    v107 = v4 * v106->f0x4_f32;
                    v108 = v5 * v106->f0x8_f32;
                    *(float_u *)(v105 + 48) = v3 * v106->f0x0_f32;
                    *(float_u *)(v105 + 52) = v107;
                    *(float_u *)(v105 + 56) = v108;
                }
                v104 = v104 - 1;
            } while (v104 > -1);
        }
    } else {
        v109 = (void *)a2->f0x58_64;
        v110 = a2->f0x124_32 - 1;
        v111 = a2->f0x120_32;
        v112 = (void *)a2->f0x60_64;
        if (v13 != 0) {
            if (v110 < 0) {
                return;
            }
            v113 = v110;
            do {
                v114 = *(uint16_u *)(v112 + (v113 << 1)) * v111 + (uint64_t)v109;
                if ((*(uint8_t *)(v114 + 92) & 1) == 0) {
                    v115 = (struct s_140aee7f0_37 *)sub_1402f0880((void *)this + 120, local_128, *(uint32_u *)(v114 + 12), a2->f0x10_64, 0, 0) /* likely */;
                    v116 = v4 * v115->f0x4_f32;
                    v117 = v5 * v115->f0x8_f32;
                    *(float_u *)(v114 + 48) = v3 * v115->f0x0_f32;
                    *(float_u *)(v114 + 52) = v116;
                    *(float_u *)(v114 + 56) = v117;
                }
                v113 = v113 - 1;
            } while (v113 > -1);
        } else {
            if (v110 < 0) {
                return;
            }
            v118 = v110;
            do {
                v119 = *(uint16_u *)(v112 + (v118 << 1)) * v111 + (uint64_t)v109;
                if ((*(uint8_t *)(v119 + 92) & 1) == 0) {
                    v120 = (struct s_140aee7f0_36 *)sub_1402f0880((void *)this + 120, local_128, *(uint32_u *)(v119 + 12), a2->f0x10_64, 0, 0) /* likely */;
                    v121 = (struct s_140aee7f0_33 *)a2->f0x10_64;
                    v122 = v120->f0x0_64;
                    v123 = v120->f0x8_f32;
                    *(uint64_u *)local_138 = v122;
                    v124 = *(float_u *)local_138;
                    v125 = (v124 * v121->f0xd8_f32 + as_f32((uint32_t)(v122 >> 32)) * v121->f0xe8_f32 + v123 * v121->f0xf8_f32 + v121->f0x108_f32 * 0.0f) * v5;
                    *(uint64_u *)(v119 + 48) = v_shuffle32x4(insert128(((uint128_t)(uint32_t)(v122 >> 32) << 96) | (((uint128_t)(uint32_t)(v122 >> 32) << 64) | (((uint64_t)(uint32_t)(v122 >> 32) << 32) | (uint32_t)(v122 >> 32))), as_u32((as_f32((uint32_t)(v122 >> 32)) * v121->f0xe0_f32 + v124 * v121->f0xd0_f32 + v123 * v121->f0xf0_f32 + v121->f0x100_f32 * 0.0f) * v3), 0, 32), (uint128_t)as_u32((v124 * v121->f0xd4_f32 + as_f32((uint32_t)(v122 >> 32)) * v121->f0xe4_f32 + v123 * v121->f0xf4_f32 + v121->f0x104_f32 * 0.0f) * v4), 0, 4, 1, 5);
                    *(float_u *)(v119 + 56) = v125;
                }
                v118 = v118 - 1;
            } while (v118 > -1);
        }
    }
    return;
}
