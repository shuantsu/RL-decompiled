/* class_141edd6a0::vf137 @ 0x140ebefa0
 * name: class_141edd6a0::vf137 (vtable); C name class_141edd6a0__vf137
 * 1931 bytes, 35 blocks, 418 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebf09e sub_14082cd40
 *   0x140ebf0b3 sub_14036c520
 *   0x140ebf307 sub_14036c520
 *   0x140ebf517 sub_14038b0e0
 *   0x140ebf629 sub_14027f9b0
 *   0x140ebf6da sub_1402718d0
 *   0x140ebf6e6 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423e7980 g_1423e7980 arg
 *   0x142515720 g_142515720 read 8
 * class: class_141edd6a0 (slot 137, overrides class_141c20438::vf137) [likely]
 * vtable slots:
 *   slot 137 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: f32@xmm0 class_141edd6a0__vf137(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf136 at 0x14082aa78, through class_141b7eaa0::vf137 (vf137_DumpTempAllocsToFile)
 */
struct s_140ebefa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebefa0_1) == 12, "");

struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_64, f0xa4_32, f0xf8_8, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x800_64 */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140ebefa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebefa0_32) == 496, "");

struct s_140ebefa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebefa0_33) == 496, "");

struct s_140ebefa0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebefa0_34) == 16, "");

struct s_140ebefa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140ebefa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebefa0_35) == 328, "");

struct s_140ebefa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140ebefa0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebefa0_36) == 72, "");

struct s_140ebefa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[164];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[48];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[52];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebefa0_37) == 384, "");

// 0x140ebefa0 class_141edd6a0__vf137 (1931 bytes)
// likely: the result (heuristic)
float class_141edd6a0__vf137(struct class_141edd6a0 *this, struct s_140ebefa0_1 *a2, struct s_14036c520_1 *a3, float a4)
{
    float v1, v2, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v46, v47, v48, v49, v52, v53, v54, v55, v56, v58, v59,
        v60, v61, v64, v65, v66, v67, v68;
    uint32_t v3, v57, v69, v70, v71, v72;
    uint64_t v5, v19, v20, v21, v22, v23, v24, v40, v41, v42, v43, v44, v45;
    struct s_140ebefa0_32 *v6;
    bool v18, v39;
    struct s_140ebefa0_33 *v50;
    struct s_140ebefa0_34 *v51;
    struct s_140ebefa0_36 *v62;
    struct s_140ebefa0_37 *v63;
    uint8_t local_198[48];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_98[16];

    v1 = a2->f0x0_f32;
    v2 = this->f0x98_f32;
    v3 = this->f0xa4_32;
    *(uint64_u *)local_118 = this->f0x90_64;
    v4 = v1 - *(float_u *)local_118;
    v5 = this->f0x9c_64;
    local_100 = v3;
    v6 = *(ptr_u *)&g_142515720;
    local_110 = as_u32(v2);
    local_108 = v5;
    v7 = v6->f0x1ec_f32;
    local_128 = as_u32(v4 * v7 + *(float_u *)local_118);
    local_124 = as_u32((a2->f0x4_f32 - *(float_u *)&local_118[4]) * v7 + *(float_u *)&local_118[4]);
    local_120 = as_u32((a2->f0x8_f32 - v2) * v7 + v2);
    sub_14082cd40(this, &local_108, a3, local_118, a2, a4);
    sub_14036c520(&local_168, &local_108, &g_1423e7980);
    v8 = *(float_u *)&g_1422b4bec;
    v9 = *(float_u *)&g_1422b4be8;
    v10 = *(float_u *)&g_1422b4be4;
    v11 = *(float_u *)&g_1422b4be0;
    v12 = as_f32(local_140);
    v13 = as_f32(local_148);
    v14 = as_f32(local_150);
    v15 = as_f32(local_154);
    v16 = as_f32(local_164);
    if (!(0.0001f > as_f32(local_168 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v16) & 0x7fffffff)) || !(0.0001f > as_f32(local_160 & 0x7fffffff)) || !(0.0001f > as_f32(local_158 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v15) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v14) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v13) & 0x7fffffff)) || !(0.0001f > as_f32(local_144 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v12) & 0x7fffffff))) {
        v17 = v15 + as_f32(local_168) + v12;
        if (!(v17 > 0.0f)) {
            v18 = v15 > as_f32(local_168);
            v19 = v12 > *(float_u *)(local_198 + (uint64_t)v18 * 20 + 48) ? 2 : (uint32_t)v18;
            v20 = v19 << 2;
            v21 = *(int32_u *)(g_141b62688 + v20);
            v22 = v21 << 2;
            v23 = *(int32_u *)(g_141b62688 + v22);
            v24 = v23 << 2;
            v25 = 1.0f / f32_sqrt(*(float_u *)(local_198 + v19 * 20 + 48) - *(float_u *)(local_198 + v21 * 20 + 48) - *(float_u *)(local_198 + v23 * 20 + 48) + 1.0f);
            v26 = v25 * 0.5f;
            *(float_u *)(local_98 + v20 - 64) = 0.5f / v25;
            local_cc = as_u32((*(float_u *)(local_198 + ((v23 + v22) << 2) + 48) - *(float_u *)(local_198 + ((v21 + v24) << 2) + 48)) * v26);
            *(float_u *)(local_98 + v22 - 64) = (*(float_u *)(local_198 + ((v21 + v20) << 2) + 48) + *(float_u *)(local_198 + ((v19 + v22) << 2) + 48)) * v26;
            *(float_u *)(local_98 + v24 - 64) = (*(float_u *)(local_198 + ((v23 + v20) << 2) + 48) + *(float_u *)(local_198 + ((v19 + v24) << 2) + 48)) * v26;
            v27 = as_f32(local_d8);
            v28 = as_f32(local_d4);
            v29 = as_f32(local_d0);
            v30 = as_f32(local_cc);
        } else {
            v31 = 1.0f / f32_sqrt(v17 + 1.0f);
            v32 = v31 * 0.5f;
            v27 = (v14 - as_f32(local_144)) * v32;
            v28 = (v13 - as_f32(local_160)) * v32;
            v29 = (v16 - as_f32(local_158)) * v32;
            v30 = 0.5f / v31;
        }
    } else {
        v27 = v11;
        v28 = v10;
        v29 = v9;
        v30 = v8;
    }
    local_e8 = as_u32(v27);
    local_e4 = as_u32(v28);
    local_e0 = as_u32(v29);
    local_dc = as_u32(v30);
    sub_14036c520(&local_168, a3, &g_1423e7980);
    v33 = as_f32(local_168);
    v34 = as_f32(local_140);
    v35 = as_f32(local_144);
    v36 = as_f32(local_148);
    v37 = as_f32(local_154);
    if (!(0.0001f > as_f32(as_u32(v33) & 0x7fffffff)) || !(0.0001f > as_f32(local_164 & 0x7fffffff)) || !(0.0001f > as_f32(local_160 & 0x7fffffff)) || !(0.0001f > as_f32(local_158 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v37) & 0x7fffffff)) || !(0.0001f > as_f32(local_150 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v36) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v35) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v34) & 0x7fffffff))) {
        v38 = v37 + v33 + v34;
        if (!(v38 > 0.0f)) {
            v39 = v37 > v33;
            v40 = v34 > *(float_u *)(local_198 + (uint64_t)v39 * 20 + 48) ? 2 : (uint32_t)v39;
            v41 = v40 << 2;
            v42 = *(int32_u *)(g_141b62688 + v41);
            v43 = v42 << 2;
            v44 = *(int32_u *)(g_141b62688 + v43);
            v45 = v44 << 2;
            v46 = 1.0f / f32_sqrt(*(float_u *)(local_198 + v40 * 20 + 48) - *(float_u *)(local_198 + v42 * 20 + 48) - *(float_u *)(local_198 + v44 * 20 + 48) + 1.0f);
            v47 = v46 * 0.5f;
            *(float_u *)(local_98 + v41 - 64) = 0.5f / v46;
            local_cc = as_u32((*(float_u *)(local_198 + ((v44 + v43) << 2) + 48) - *(float_u *)(local_198 + ((v42 + v45) << 2) + 48)) * v47);
            *(float_u *)(local_98 + v43 - 64) = (*(float_u *)(local_198 + ((v40 + v43) << 2) + 48) + *(float_u *)(local_198 + ((v42 + v41) << 2) + 48)) * v47;
            *(float_u *)(local_98 + v45 - 64) = (*(float_u *)(local_198 + ((v40 + v45) << 2) + 48) + *(float_u *)(local_198 + ((v44 + v41) << 2) + 48)) * v47;
            v11 = as_f32(local_d8);
            v10 = as_f32(local_d4);
            v9 = as_f32(local_d0);
            v8 = as_f32(local_cc);
        } else {
            v48 = 1.0f / f32_sqrt(v38 + 1.0f);
            v49 = v48 * 0.5f;
            v11 = (as_f32(local_150) - v35) * v49;
            v10 = (v36 - as_f32(local_160)) * v49;
            v9 = (as_f32(local_164) - as_f32(local_158)) * v49;
            v8 = 0.5f / v48;
        }
    }
    v50 = *(ptr_u *)&g_142515720;
    local_f8 = as_u32(v11);
    local_f4 = as_u32(v10);
    local_f0 = as_u32(v9);
    local_ec = as_u32(v8);
    v51 = (struct s_140ebefa0_34 *)sub_14038b0e0(&local_d8, &local_e8, &local_f8, v50->f0x1ec_32);
    v52 = v51->f0x0_f32;
    v53 = v51->f0x4_f32;
    v54 = v51->f0x8_f32;
    v55 = v51->f0xc_f32;
    v56 = v53 * v53 + v52 * v52 + v54 * v54 + v55 * v55;
    if (!(v56 > 1e-8f)) {
        v57 = *(uint32_u *)&g_1422b4be0;
        v58 = *(float_u *)&g_1422b4be4;
        v59 = *(float_u *)&g_1422b4be8;
        v60 = *(float_u *)&g_1422b4bec;
    } else {
        v61 = 1.0f / f32_sqrt(v56);
        v57 = as_u32(v61 * v52);
        v58 = v61 * v53;
        v59 = v61 * v54;
        v60 = v61 * v55;
    }
    v62 = *(ptr_u *)(this->f0x800_64 + 320);
    if (v62 == NULL) {
        return as_f32(v57);
    }
    v63 = (struct s_140ebefa0_37 *)v62->f0x40_64;
    if (v63 == NULL) {
        return as_f32(v57);
    }
    v64 = as_f32(local_124) * 0.02f;
    v63->f0x40_f32 = as_f32(local_128) * 0.02f;
    v65 = as_f32(local_120);
    v63->f0x44_f32 = v64;
    v63->f0x48_f32 = v65 * 0.02f;
    v63->f0x4c_32 = 0;
    local_d8 = v57;
    local_d4 = as_u32(v58);
    local_d0 = as_u32(v59);
    local_cc = as_u32(v60);
    sub_14027f9b0((void *)v63 + 16, &local_d8);
    v66 = this->f0x1a8_f32;
    v67 = this->f0x1ac_f32;
    v68 = this->f0x1b0_f32;
    v63->f0x128_32 = v63->f0x128_32 + 1;
    v63->f0x160_f32 = v66 * 0.02f;
    v63->f0x164_f32 = v67 * 0.02f;
    v63->f0x168_f32 = v68 * 0.02f;
    v63->f0x16c_32 = 0;
    v69 = this->f0x1c0_32;
    v70 = this->f0x1c4_32;
    v71 = this->f0x1c8_32;
    v63->f0x128_32 = v63->f0x128_32 + 1;
    v63->f0x170_32 = v69;
    v63->f0x174_32 = v70;
    v63->f0x178_32 = v71;
    v63->f0x17c_32 = 0;
    v72 = v63->f0xf4_32;
    if ((v72 == 2 || v72 == 5) && (this->f0xf8_8 & 2) == 0) {
        sub_1402718d0(v63, 1);
        v57 = v69;
    } else {
        v57 = v69;
    }
    return as_f32(v57);
}
