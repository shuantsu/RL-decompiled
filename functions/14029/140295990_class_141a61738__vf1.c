/* class_141a61738::vf1 @ 0x140295990
 * name: class_141a61738::vf1 (vtable); C name class_141a61738__vf1
 * 3131 bytes, 33 blocks, 670 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140295a4e sub_14027a650
 *   0x140295aec sub_14027a650
 *   0x140295e00 (indirect)
 *   0x1402960aa sub_1402a8980
 *   0x1402961ad (indirect)
 *   0x14029620c sqrtf (import)
 *   0x140296246 (indirect)
 *   0x140296270 sinf (import)
 *   0x1402962ae sqrtf (import)
 *   0x1402962d3 cosf (import)
 *   0x140296306 sqrtf (import)
 *   0x14029634a sinf (import)
 *   0x140296364 cosf (import)
 *   0x1402964d9 sub_14028c7d0
 *   0x1402965a9 sub_1402adb30
 *   0x1402965b5 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 15 loads from read-only memory folded
 * globals:
 *   0x1422ac008 g_1422ac008 read 4
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141a61738 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61738 vtable_141a61738 [code]
 * interface:
 *   signature: void class_141a61738__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61738; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_8, f0x19_8, f0x1c_32, f0x20_32 */

struct s_140295990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140295990_33 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140295990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_1) == 32, "");

struct s_140295990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140295990_43 * */
    uint64_t f0x10_64; /* struct s_140295990_44 * */
    uint64_t f0x18_64; /* struct s_140295990_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_32) == 32, "");

struct s_140295990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_33) == 12, "");

struct s_140295990_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_34) == 60, "");

struct s_140295990_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_35) == 44, "");

struct s_140295990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140295990_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_36) == 32, "");

struct s_140295990_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_37) == 44, "");

struct s_140295990_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_38) == 60, "");

struct s_140295990_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140295990_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_39) == 32, "");

struct s_140295990_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_40) == 1124, "");

struct s_140295990_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_41) == 60, "");

struct s_140295990_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_42) == 40, "");

struct s_140295990_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_43) == 1124, "");

struct s_140295990_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_44) == 24, "");

struct s_140295990_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295990_45) == 24, "");

struct s_1402adb30_1; /* likely: accessed elsewhere (types.h) */

// 0x140295990 class_141a61738__vf1 (3131 bytes)
// likely: that there is no result (heuristic)
void class_141a61738__vf1(struct class_141a61738 *this, struct s_140295990_1 *a2, struct s_140295990_1 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140295990_32 *v1;
    bool v2;
    struct s_140295990_1 *v3, *v4;
    uint64_t v5, v82, v135;
    struct s_140295990_33 *v6;
    struct s_140295990_34 *v7, *v24;
    struct s_140295990_35 *v8;
    struct s_140295990_37 *v9;
    uint32_t v10, v21, v22, v25, v30, v41, v44, v45;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v42, v43, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v84, v85, v86, v87, v88, v89, v90, v91, v93, v95, v96, v98, v99, v102, v104, v105,
        v106, v111, v112, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131;
    struct s_140295990_38 *v23;
    void *v50, *v100;
    struct s_140295990_40 *v81;
    struct s_140295990_41 *v83, *v97;
    uint128_t v92, v101, v103, v107, v114;
    struct s_140295990_42 *v94;
    int32_t v108, v109, v110, v132, v133;
    struct s_140295990_43 *v134;
    struct s_1402adb30_1 *v136, *v137;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[64];

    v1 = (struct s_140295990_32 *)a5;
    if (this->f0x10_64 == 0) {
        return;
    }
    v2 = this->f0x19_8 != 0;
    v3 = v2 ? a2 : a3;
    v4 = v2 ? a3 : a2;
    v5 = v3->f0x8_64;
    v6 = (struct s_140295990_33 *)v4->f0x8_64;
    local_148 = (uint64_t)v3;
    v7 = (struct s_140295990_34 *)v4->f0x18_64;
    *(uint64_u *)local_158 = v5;
    v8 = (struct s_140295990_35 *)sub_14027a650(v7, local_128);
    v9 = *(ptr_u *)(local_148 + 24);
    v10 = v8->f0x28_32;
    v11 = v8->f0x4_f32;
    v12 = v8->f0x0_f32;
    v13 = v8->f0x8_f32;
    v14 = v8->f0x14_f32;
    v15 = v8->f0x10_f32;
    v16 = v8->f0x18_f32;
    v17 = v9->f0x14_f32;
    v18 = v9->f0x24_f32;
    v19 = v9->f0x10_f32;
    v20 = v9->f0x20_f32;
    local_198 = v8->f0x24_32;
    local_19c = v8->f0x20_32;
    local_1e8 = v9->f0x8_32;
    local_1a0 = v9->f0x28_32;
    local_160 = v9->f0x4_32;
    v21 = v9->f0x0_32;
    local_194 = v10;
    v22 = v9->f0x18_32;
    local_1e4 = v21;
    local_1a4 = v22;
    v23 = (struct s_140295990_38 *)sub_14027a650(v9, local_128);
    v24 = (struct s_140295990_34 *)v4->f0x18_64;
    v25 = v24->f0x34_32;
    v26 = v23->f0x4_f32;
    v27 = v24->f0x30_f32;
    v28 = v23->f0x8_f32;
    v29 = v24->f0x38_f32;
    local_1b4 = v23->f0x14_32;
    local_1b8 = v23->f0x10_32;
    local_1d4 = v23->f0x18_32;
    local_1a8 = v23->f0x24_32;
    local_1ac = v23->f0x20_32;
    v30 = v23->f0x28_32;
    local_1d8 = v25;
    v31 = v23->f0x0_f32;
    local_1dc = v30;
    v32 = v26 * as_f32(local_1d8);
    local_190 = as_u32(v31);
    local_188 = as_u32(v26);
    local_180 = as_u32(v28);
    v33 = v27 * as_f32(local_1b8);
    v34 = v29 * as_f32(local_1d4);
    local_168 = as_u32(v32 + v31 * v27 + v28 * v29 + v23->f0x30_f32);
    v35 = as_f32(local_1d8);
    v36 = v35 * as_f32(local_1a8) + as_f32(local_1ac) * v27;
    v37 = v33 + v35 * as_f32(local_1b4) + v34;
    local_170 = v24->f0x18_32;
    v38 = v12 * as_f32(local_1e4);
    v39 = v12 * as_f32(local_1e8);
    v40 = v36 + as_f32(local_1dc) * v29;
    v41 = v24->f0x28_32;
    v42 = v37 + v23->f0x34_f32;
    local_1b0 = v24->f0x8_32;
    v43 = v40 + v23->f0x38_f32;
    local_178 = v24->f0x14_32;
    local_18c = v24->f0x10_32;
    v44 = v24->f0x0_32;
    local_16c = v41;
    v45 = v24->f0x4_32;
    local_1e0 = v44;
    local_17c = v45;
    local_174 = v24->f0x24_32;
    local_184 = v24->f0x20_32;
    local_1d8 = as_u32(v43);
    local_164 = as_u32(v42);
    v46 = as_f32(local_160);
    v47 = as_f32(local_1a4);
    v48 = as_f32(local_1a0);
    v49 = as_f32(local_1e4);
    local_1c8 = as_u32((v38 + v11 * v19 + v20 * v13) * 0.0f + (v12 * v46 + v11 * v17 + v13 * v18) * 0.0f - (v39 + v11 * v47 + v13 * v48) * 1.0f);
    v50 = (void *)v6->f0x0_64;
    local_1bc = 0;
    v51 = as_f32(local_1e8);
    v52 = as_f32(local_19c);
    v53 = as_f32(local_198);
    v54 = as_f32(local_194);
    local_1c4 = as_u32((v49 * v15 + v19 * v14 + v20 * v16) * 0.0f + (v46 * v15 + v17 * v14 + v18 * v16) * 0.0f - (v51 * v15 + v47 * v14 + v48 * v16) * 1.0f);
    local_1c0 = as_u32((v49 * v52 + v19 * v53 + v20 * v54) * 0.0f + (v46 * v52 + v17 * v53 + v18 * v54) * 0.0f - (v51 * v52 + v47 * v53 + v48 * v54) * 1.0f);
    VTCALL(v50, 16)(v6, &local_138, &local_1c8, 0.0) /* likely */;
    v55 = as_f32(local_190);
    v56 = as_f32(local_188);
    v57 = as_f32(local_18c);
    v58 = as_f32(local_184);
    v59 = as_f32(local_180);
    v60 = as_f32(local_17c);
    v61 = as_f32(local_178);
    v62 = as_f32(local_138);
    v63 = as_f32(local_174);
    v64 = as_f32(local_134);
    v65 = as_f32(local_170);
    v66 = as_f32(local_16c);
    v67 = as_f32(local_1b8);
    v68 = as_f32(local_1b4);
    v69 = as_f32(local_1e0) * v67;
    local_1e4 = as_u32((as_f32(local_1e0) * v55 + v57 * v56 + v58 * v59) * v62 + (v60 * v55 + v61 * v56 + v63 * v59) * v64);
    v70 = as_f32(local_130);
    v71 = v58 * as_f32(local_1d4);
    local_1e4 = as_u32(as_f32(local_1e4) + (as_f32(local_1b0) * v55 + v65 * v56 + v66 * v59) * v70 + as_f32(local_168));
    v72 = v63 * as_f32(local_1d4);
    local_1e8 = as_u32((v69 + v57 * v68 + v71) * v62);
    v73 = v66 * as_f32(local_1d4);
    v74 = as_f32(local_1b0);
    v75 = as_f32(local_1e0);
    local_1e8 = as_u32(as_f32(local_1e8) + (v61 * v68 + v60 * v67 + v72) * v64);
    v76 = as_f32(local_1ac);
    v77 = as_f32(local_1a8);
    v78 = as_f32(local_1dc);
    v79 = as_f32(local_1e8) + (v74 * v67 + v65 * v68 + v73) * v70 + as_f32(local_164);
    v80 = as_f32(local_1e4);
    v81 = (struct s_140295990_40 *)this->f0x10_64;
    v82 = local_148 + 24;
    v83 = *(ptr_u *)v82;
    v84 = v79 * v83->f0x14_f32;
    v85 = v79 * v83->f0x24_f32;
    v86 = v79 * v83->f0x4_f32 + v80 * v83->f0x0_f32;
    v87 = v83->f0x8_f32;
    v88 = v80 * v83->f0x10_f32;
    local_1e0 = as_u32((v75 * v76 + v57 * v77 + v58 * v78) * v62 + (v60 * v76 + v61 * v77 + v63 * v78) * v64 + (v74 * v76 + v65 * v77 + v66 * v78) * v70 + as_f32(local_1d8));
    v89 = v86 + v87 * 0.0f + v83->f0x30_f32;
    v90 = v84 + v88 + v83->f0x18_f32 * 0.0f + v83->f0x34_f32;
    v91 = v85 + v80 * v83->f0x20_f32 + v83->f0x28_f32 * 0.0f + v83->f0x38_f32;
    v92 = sub_1402a8980(v81);
    v93 = as_f32(local_1e0);
    if (!(as_f32((uint32_t)v92) > v93)) {
        v1->f0x8_64 = this->f0x10_64;
    } else {
        v94 = *(ptr_u *)local_158;
        v95 = as_f32((uint32_t)v92) + v94->f0x20_f32;
        if (!(v80 >= as_f32((uint32_t)(insert128(v92, as_u32(v95), 0, 32) ^ 0x80000000)))) {
            v1->f0x8_64 = this->f0x10_64;
        } else {
            v96 = as_f32((uint32_t)v92) + v94->f0x24_f32;
            if (!(v79 >= as_f32((uint32_t)(insert128(v92, as_u32(v96), 0, 32) ^ 0x80000000)))) {
                v1->f0x8_64 = this->f0x10_64;
            } else if (!(v95 >= v80)) {
                v1->f0x8_64 = this->f0x10_64;
            } else if (!(v96 >= v79)) {
                v1->f0x8_64 = this->f0x10_64;
            } else {
                v1->f0x8_64 = this->f0x10_64;
                v97 = *(ptr_u *)v82;
                v98 = v97->f0x24_f32 * 0.0f + v97->f0x20_f32 * 0.0f + v97->f0x28_f32;
                v99 = v97->f0x4_f32 * 0.0f + v97->f0x0_f32 * 0.0f + v97->f0x8_f32;
                v100 = (void *)v1->f0x0_64;
                *(float_u *)&local_158[4] = v97->f0x14_f32 * 0.0f + v97->f0x10_f32 * 0.0f + v97->f0x18_f32;
                local_150 = as_u32(v98);
                local_1c8 = as_u32(v89);
                *(float_u *)local_158 = v99;
                local_1c4 = as_u32(v90);
                local_1c0 = as_u32(v91);
                local_14c = 0;
                local_1bc = 0;
                VTCALL(v100, 3)(v1, local_158, &local_1c8, v93) /* likely */;
            }
        }
    }
    if ((int32_t)v6->f0x8_32 <= 6) {
        if (*(int32_u *)(v1->f0x8_64 + 1120) < (int32_t)this->f0x20_32) {
            v101 = VCALL(v6, 4)(v6) /* likely */;
            v102 = *(float_u *)&g_1422ac008 / as_f32((uint32_t)v101);
            v103 = insert128(0x3ec90fdb, as_u32(f32_min_x86(0.3926991f, v102) * 0.5f), 0, 32);
            v104 = as_f32((uint32_t)sinf(v103, v102) /* likely */) / 1.0f;
            v105 = v104 * 0.0f;
            v106 = v104 * -1.0f;
            v107 = cosf(v103, 0.0, 1.0f) /* likely */;
            v108 = this->f0x1c_32;
            if (v108 >= 1) {
                local_1dc = 0x3f800000;
                v109 = v108;
                v110 = 0;
                v111 = 1.0f;
                do {
                    v112 = (float)v109;
                    v113 = (float)v110;
                    v114 = insert128(0x40c90fdb, as_u32(6.2831855f / v112 * v113 * 0.5f), 0, 32);
                    v115 = as_f32((uint32_t)sinf(v114, v112, v113) /* likely */) / v111;
                    v116 = v115 * 0.0f;
                    v117 = as_f32((uint32_t)cosf(v114) /* likely */);
                    v118 = as_f32(as_u32(v116) ^ 0x80000000);
                    v119 = as_f32((uint32_t)v107) * v118;
                    v120 = v105 * v118;
                    v121 = as_f32(as_u32(v115) ^ 0x80000000);
                    v122 = v117 * v105 + v119 + v120 - v106 * v121;
                    v123 = v105 * v121;
                    v124 = v117 * v106 + v119 + v123 - v120;
                    v125 = v106 * v118;
                    v126 = v117 * as_f32((uint32_t)v107) - v120 - v125 - v123;
                    v127 = v105 * v117 + as_f32((uint32_t)v107) * v121 + v125 - v120;
                    v128 = v116 * v127;
                    v129 = v116 * v126;
                    v130 = v116 * v122;
                    v131 = v116 * v124;
                    local_1c8 = as_u32(v117 * v122 + v129 + v115 * v124 - v128);
                    local_1c4 = as_u32(v117 * v124 + v129 + v128 - v115 * v122);
                    local_1bc = as_u32(v117 * v126 - v130 - v131 - v115 * v127);
                    local_1c0 = as_u32(v115 * v126 + v117 * v127 + v130 - v131);
                    sub_14028c7d0(this, &local_1c8, a2, a3, a4, v1);
                    v132 = this->f0x1c_32;
                    v133 = v110 + 1;
                    v109 = v132;
                    v110 = v133;
                    v111 = as_f32(local_1dc);
                } while (v110 < v109);
            }
        }
    }
    if (this->f0x18_8 == 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x10_64 + 1120) == 0) {
        return;
    }
    v134 = (struct s_140295990_43 *)v1->f0x8_64;
    if (v134->f0x460_32 == 0) {
        return;
    }
    v135 = *(uint64_u *)(v1->f0x10_64 + 16);
    v136 = (struct s_1402adb30_1 *)(*(uint64_u *)(v1->f0x18_64 + 16) + 16);
    if (v134->f0x450_64 == v135) {
        v137 = v136;
        v136 = (struct s_1402adb30_1 *)(v135 + 16);
    } else {
        v137 = (struct s_1402adb30_1 *)(v135 + 16);
    }
    sub_1402adb30(v134, v136, v137);
    return;
}
