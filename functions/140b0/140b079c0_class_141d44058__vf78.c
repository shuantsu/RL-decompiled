/* class_141d44058::vf78 @ 0x140b079c0
 * name: class_141d44058::vf78 (vtable); C name class_141d44058__vf78
 * 2160 bytes, 73 blocks, 491 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b079ec (indirect)
 *   0x140b07b03 (indirect)
 *   0x140b07b9f sub_1402f0540
 *   0x140b07d5c sub_140382150
 *   0x140b07d77 sub_14036c3a0
 *   0x140b07f97 sub_140382150
 *   0x140b07fb2 sub_14036c3a0
 *   0x140b081bd sub_1402f0540
 *   0x140b081d6 sub_1402f0540
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d44058 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d44058 vtable_141d44058 [code]
 * interface:
 *   signature: void class_141d44058__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b079c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b079c0_33 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[144];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64; /* struct s_140b079c0_50 * */
    uint64_t f0x1d0_64; /* struct s_140b079c0_42 * */
    uint8_t _pad_0x1d8[8];
    uint64_t f0x1e0_64; /* struct s_140b079c0_47 * */
    uint8_t _pad_0x1e8[120];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_1) == 612, "");

struct class_141d44058; /* likely: a class, its layout is in types.h; fields used here: f0x71_8, f0x88_32 */

struct s_140b079c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b079c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_32) == 16, "");

struct s_140b079c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[36];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_33) == 268, "");

struct s_140b079c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_34) == 12, "");

struct s_140b079c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_35) == 24, "");

struct s_140b079c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_36) == 28, "");

struct s_140b079c0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_37) == 40, "");

struct s_140b079c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_38) == 52, "");

struct s_140b079c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_39) == 56, "");

struct s_140b079c0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[12];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_40) == 32, "");

struct s_140b079c0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_41) == 12, "");

struct s_140b079c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_42) == 212, "");

struct s_140b079c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_43) == 24, "");

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b079c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_44) == 28, "");

struct s_140b079c0_45 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[12];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_45) == 32, "");

struct s_140b079c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_46) == 40, "");

struct s_140b079c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_47) == 212, "");

struct s_140b079c0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_48) == 52, "");

struct s_140b079c0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_49) == 56, "");

struct s_140b079c0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[191];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_50) == 308, "");

struct s_140b079c0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b079c0_51) == 60, "");

// 0x140b079c0 class_141d44058__vf78 (2160 bytes)
// likely: that there is no result (heuristic)
void class_141d44058__vf78(struct class_141d44058 *this, struct s_140b079c0_1 *a2, uint32_t a3)
{
    struct s_140b079c0_32 *v1;
    struct s_140b079c0_33 *v2;
    void *v3, *v4;
    struct s_140b079c0_34 *v5;
    uint32_t v6, v7, v9, v10, v30, v32, v64, v66, v90, v92, v93;
    struct s_140b079c0_35 *v8;
    uint128_t v11, v16, v40, v41, v42, v43, v74, v75, v76, v77, v95, v96, v97, v98;
    float v12, v13, v14, v15, v17, v18, v20, v21, v26, v27, v28, v33, v34, v35, v37, v38, v39, v44, v45,
        v46, v47, v48, v49, v52, v53, v54, v58, v59, v60, v61, v62, v67, v68, v69, v71, v72, v73, v78,
        v79, v80, v81, v82, v83, v86, v87, v88;
    struct s_140b079c0_37 *v19;
    struct s_140b079c0_38 *v22;
    struct s_140b079c0_40 *v23;
    uint8_t v24, v51, v57, v85;
    struct s_140b079c0_41 *v25;
    struct s_140b079c0_42 *v29;
    struct s_140b079c0_43 *v31;
    struct s_14036c3a0_0 *v36;
    struct s_140b079c0_44 *v50;
    struct s_140b079c0_45 *v55;
    struct s_140b079c0_46 *v56;
    struct s_140b079c0_47 *v63;
    struct s_140b079c0_48 *v65;
    struct s_14036c3a0_0 *v70;
    struct s_140b079c0_49 *v84;
    struct s_140b079c0_50 *v89;
    uint64_t v91;
    int64_t v94;
    uint8_t local_148[8];
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[64];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b079c0_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fb2a8) {
        v1 = (struct s_140b079c0_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_140b079c0_33 *)a2->f0x10_64;
    v3 = (void *)(uint64_t)this->vt;
    v4 = (void *)(*(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64);
    local_138 = 0;
    local_f0 = 0;
    local_f8 = 0;
    local_100 = 0;
    local_108 = 0;
    local_110 = 0;
    local_120 = 0;
    local_118 = 0;
    local_130 = 0;
    local_128 = 0;
    shadow_1 = a3;
    ((struct class_141d44058_vtbl *)v3)->vf114(this, a2, v4, &shadow_1, &local_138, &local_f0, &local_f8, &local_100, &local_108, &local_110, &local_120, &local_118, &local_130, &local_128) /* likely */;
    if (a2->f0x1b8_64 == 0) {
        v5 = (struct s_140b079c0_34 *)local_138;
        v6 = v2->f0x104_32;
        v7 = v2->f0x108_32;
        v5->f0x0_32 = v2->f0x100_32;
        v5->f0x4_32 = v6;
        v5->f0x8_32 = v7;
        v8 = (struct s_140b079c0_35 *)local_138;
        v9 = v2->f0xd4_32;
        v10 = v2->f0xd8_32;
        v8->f0xc_32 = v2->f0xd0_32;
        v8->f0x10_32 = v9;
        v8->f0x14_32 = v10;
        *(uint32_u *)(local_138 + 24) = 0x3f800000;
    }
    if (a2->f0x1c0_64 == 0 && a2->f0x260_32 == 0) {
        v11 = sub_1402f0540((void *)this + 160, *(uint32_u *)(v4 + 12), v2, 0);
        v12 = v2->f0xd0_f32;
        v13 = v2->f0xd4_f32;
        v14 = v2->f0xd8_f32;
        v15 = v13 * v13 + v12 * v12 + v14 * v14;
        if (!(v15 > 1e-8f)) {
            v16 = (uint128_t)as_u32(v12);
            v17 = v13;
        } else {
            v18 = 1.0f / f32_sqrt(v15);
            v16 = (uint128_t)as_u32(v12 * v18);
            v17 = v13 * v18;
            v14 = v14 * v18;
        }
        v19 = (struct s_140b079c0_37 *)local_138;
        v20 = v17 * as_f32((uint32_t)v11) + v19->f0x4_f32;
        v21 = v14 * as_f32((uint32_t)v11) + v19->f0x8_f32;
        v19->f0x1c_f32 = as_f32((uint32_t)v16) * as_f32((uint32_t)v11) + v19->f0x0_f32;
        v19->f0x20_f32 = v20;
        v19->f0x24_f32 = v21;
        v22 = (struct s_140b079c0_38 *)local_138;
        v22->f0x28_32 = v16 ^ 0x80000000;
        v22->f0x2c_32 = as_u32(v17) ^ 0x80000000;
        v22->f0x30_32 = as_u32(v14) ^ 0x80000000;
        *(uint32_u *)(local_138 + 52) = 0x3f800000;
    }
    v23 = (struct s_140b079c0_40 *)local_130;
    if (v23 != NULL) {
        v24 = v23->f0x0_32;
        if ((v24 & 1) != 0) {
            v25 = (struct s_140b079c0_41 *)local_138;
            v26 = v23->f0x4_f32;
            v27 = v25->f0x0_f32;
            if ((v24 & 2) != 0) {
                v25->f0x0_f32 = v26 * v27;
                v25->f0x4_f32 = v23->f0x8_f32 * v25->f0x4_f32;
                v28 = v23->f0xc_f32 * v25->f0x8_f32;
            } else {
                v25->f0x0_f32 = v26 + v27;
                v25->f0x4_f32 = v23->f0x8_f32 + v25->f0x4_f32;
                v28 = v23->f0xc_f32 + v25->f0x8_f32;
            }
            v25->f0x8_f32 = v28;
            v23 = (struct s_140b079c0_40 *)local_130;
        }
        v29 = (struct s_140b079c0_42 *)a2->f0x1d0_64;
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v30 = v29->f0xd0_32 & 1;
        }
        v31 = (struct s_140b079c0_43 *)local_138;
        if ((v23->f0x0_8 & 4) != 0) {
            v32 = v23->f0x18_32;
            *(uint64_u *)local_148 = v23->f0x10_64;
            local_140 = v32;
            if (v30 != 0) {
                v33 = *(float_u *)local_148;
                v34 = *(float_u *)&local_148[4];
                v35 = as_f32(local_140);
            } else {
                *(uint64_u *)local_148 = 0x3f800000;
                local_140 = 0;
                sub_140382150(local_e8, local_148, (void *)v31 + 12);
                *(uint64_u *)local_148 = 0;
                local_140 = 0;
                v36 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_d8, local_e8, local_148);
                v37 = v23->f0x10_f32;
                v38 = v23->f0x14_f32;
                v39 = v23->f0x18_f32;
                v40 = *(uint128_u *)v36;
                v41 = *(uint128_u *)((void *)v36 + 16);
                v42 = *(uint128_u *)((void *)v36 + 32);
                v43 = *(uint128_u *)((void *)v36 + 48);
                v33 = as_f32((uint32_t)v41) * v38 + as_f32((uint32_t)v40) * v37 + as_f32((uint32_t)v42) * v39 + as_f32((uint32_t)v43) * 0.0f;
                v34 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 5, 5)) * v38 + as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 5, 5)) * v37 + as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 5, 5)) * v39 + as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 5, 5)) * 0.0f;
                v35 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 2, 2, 6, 6)) * v38 + as_f32((uint32_t)v_shuffle32x4(v40, v40, 2, 2, 6, 6)) * v37 + as_f32((uint32_t)v_shuffle32x4(v42, v42, 2, 2, 6, 6)) * v39 + as_f32((uint32_t)v_shuffle32x4(v43, v43, 2, 2, 6, 6)) * 0.0f;
            }
            v44 = v31->f0xc_f32;
            v45 = v31->f0x10_f32;
            v46 = v31->f0x14_f32;
            if ((v23->f0x0_8 & 8) != 0) {
                v47 = v44 * v33;
                v48 = v45 * v34;
                v49 = v46 * v35;
            } else {
                v47 = v44 + v33;
                v48 = v45 + v34;
                v49 = v46 + v35;
            }
            v31->f0xc_f32 = v47;
            v31->f0x10_f32 = v48;
            v31->f0x14_f32 = v49;
            v23 = (struct s_140b079c0_40 *)local_130;
        }
        v50 = (struct s_140b079c0_44 *)local_138;
        v51 = v23->f0x0_32;
        if ((v51 & 0x10) != 0) {
            v52 = v50->f0x18_f32;
            v53 = v23->f0x1c_f32;
            if ((v51 & 0x20) != 0) {
                v54 = v53 * v52;
            } else {
                v54 = v53 + v52;
            }
            v50->f0x18_f32 = v54;
        }
    }
    v55 = (struct s_140b079c0_45 *)local_128;
    if (v55 != NULL) {
        v56 = (struct s_140b079c0_46 *)local_138;
        v57 = v55->f0x0_32;
        if ((v57 & 1) != 0) {
            v58 = v56->f0x1c_f32;
            v59 = v55->f0x4_f32;
            if ((v57 & 2) != 0) {
                v60 = v56->f0x24_f32;
                v56->f0x1c_f32 = v59 * v58;
                v56->f0x20_f32 = v55->f0x8_f32 * v56->f0x20_f32;
                v61 = v60 * v55->f0xc_f32;
            } else {
                v62 = v56->f0x24_f32;
                v56->f0x1c_f32 = v59 + v58;
                v56->f0x20_f32 = v55->f0x8_f32 + v56->f0x20_f32;
                v61 = v62 + v55->f0xc_f32;
            }
            v56->f0x24_f32 = v61;
            v55 = (struct s_140b079c0_45 *)local_128;
        }
        v63 = (struct s_140b079c0_47 *)a2->f0x1e0_64;
        if (v63 == NULL) {
            v64 = 0;
        } else {
            v64 = v63->f0xd0_32 & 1;
        }
        v65 = (struct s_140b079c0_48 *)local_138;
        if ((v55->f0x0_8 & 4) != 0) {
            v66 = v55->f0x18_32;
            *(uint64_u *)local_148 = v55->f0x10_64;
            local_140 = v66;
            if (v64 != 0) {
                v67 = *(float_u *)local_148;
                v68 = *(float_u *)&local_148[4];
                v69 = as_f32(local_140);
            } else {
                *(uint64_u *)local_148 = 0x3f800000;
                local_140 = 0;
                sub_140382150(local_e8, local_148, (void *)v65 + 40);
                *(uint64_u *)local_148 = 0;
                local_140 = 0;
                v70 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_d8, local_e8, local_148);
                v71 = v55->f0x10_f32;
                v72 = v55->f0x14_f32;
                v73 = v55->f0x18_f32;
                v74 = *(uint128_u *)v70;
                v75 = *(uint128_u *)((void *)v70 + 16);
                v76 = *(uint128_u *)((void *)v70 + 32);
                v77 = *(uint128_u *)((void *)v70 + 48);
                v67 = as_f32((uint32_t)v75) * v72 + as_f32((uint32_t)v74) * v71 + as_f32((uint32_t)v76) * v73 + as_f32((uint32_t)v77) * 0.0f;
                v68 = as_f32((uint32_t)v_shuffle32x4(v75, v75, 1, 1, 5, 5)) * v72 + as_f32((uint32_t)v_shuffle32x4(v74, v74, 1, 1, 5, 5)) * v71 + as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 5, 5)) * v73 + as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 5, 5)) * 0.0f;
                v69 = as_f32((uint32_t)v_shuffle32x4(v75, v75, 2, 2, 6, 6)) * v72 + as_f32((uint32_t)v_shuffle32x4(v74, v74, 2, 2, 6, 6)) * v71 + as_f32((uint32_t)v_shuffle32x4(v76, v76, 2, 2, 6, 6)) * v73 + as_f32((uint32_t)v_shuffle32x4(v77, v77, 2, 2, 6, 6)) * 0.0f;
            }
            v78 = v65->f0x28_f32;
            v79 = v65->f0x2c_f32;
            v80 = v65->f0x30_f32;
            if ((v55->f0x0_8 & 8) != 0) {
                v81 = v78 * v67;
                v82 = v79 * v68;
                v83 = v80 * v69;
            } else {
                v81 = v78 + v67;
                v82 = v79 + v68;
                v83 = v80 + v69;
            }
            v65->f0x28_f32 = v81;
            v65->f0x2c_f32 = v82;
            v65->f0x30_f32 = v83;
            v55 = (struct s_140b079c0_45 *)local_128;
        }
        v84 = (struct s_140b079c0_49 *)local_138;
        v85 = v55->f0x0_32;
        if ((v85 & 0x10) != 0) {
            v86 = v84->f0x34_f32;
            v87 = v55->f0x1c_f32;
            if ((v85 & 0x20) != 0) {
                v88 = v87 * v86;
            } else {
                v88 = v87 + v86;
            }
            v84->f0x34_f32 = v88;
        }
    }
    if (this->f0x71_8 == 0) {
        return;
    }
    v89 = (struct s_140b079c0_50 *)a2->f0x1c8_64;
    if (v89 == NULL || (v89->f0x70_8 & 1) == 0) {
        v90 = this->f0x88_32;
        if (v90 == 0) {
            v91 = 2;
        } else {
            v91 = v90 + 1;
        }
    } else {
        v92 = v89->f0x130_32;
        v91 = (((uint32_t)(*(int32_u *)(local_138 + 56) >> 12) & 0xfff) + 1) * (v92 != 0 ? v92 : 1);
    }
    if ((int32_t)v91 >= 1) {
        v93 = 0;
        v94 = 0;
        do {
            v95 = v_sitof32x4((uint128_t)v93);
            v96 = insert128(v95, as_u32(as_f32((uint32_t)v95) * (1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v91 - 1))))), 0, 32);
            v97 = sub_1402f0540((void *)this + 200, v96, v2, 0);
            v98 = sub_1402f0540((void *)this + 240, v96, v2, 0);
            *(float_u *)(local_120 + (v94 << 2)) = as_f32((uint32_t)v97) * as_f32((uint32_t)v98);
            v94 = v94 + 1;
            v93 = v93 + 1;
        } while (v94 < (int32_t)v91);
    }
    return;
}
