/* class_141ed9a88::vf142 @ 0x140f7d090
 * name: class_141ed9a88::vf142 (vtable); C name class_141ed9a88__vf142
 * 3080 bytes, 29 blocks, 602 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7d18f sub_14038b0e0
 *   0x140f7d38f sub_1402c4ef0
 *   0x140f7d3d2 sub_1402790d0
 *   0x140f7d446 sub_14038b0e0
 *   0x140f7d693 sinf (import)
 *   0x140f7d6c5 cosf (import)
 *   0x140f7d7ef sub_140372420
 *   0x140f7d7fd sub_1403886e0
 *   0x140f7d883 sub_140735830
 *   0x140f7d893 sub_1405e1590
 *   0x140f7d89b sub_1405ad9e0
 *   0x140f7d8be sub_14036c520
 *   0x140f7d8d4 sub_14036c520
 *   0x140f7d8eb sub_140375a70
 *   0x140f7da66 sub_14036c520
 *   0x140f7da79 sub_14036c520
 *   0x140f7dbd6 sub_1403886e0
 *   0x140f7dc2e sub_140735830
 *   0x140f7dc58 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4,16
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515720 g_142515720 read 8
 *   0x1425164e0 g_1425164e0 read 16
 *   0x1425166e0 g_1425166e0 read 16
 *   0x142516770 g_142516770 read 16
 * class: class_141ed9a88 (slot 142, overrides class_141b7eaa0::vf142; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 142 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 142 of 0x141eda310 vtable_141eda310 [code]
 *   slot 142 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 142 of 0x141edb440 vtable_141edb440 [code]
 *   slot 142 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 142 of 0x141edc570 vtable_141edc570 [code]
 *   slot 142 of 0x141edce08 vtable_141edce08 [code]
 *   slot 142 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141ed9a88__vf142(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408307dc, through class_141b7eaa0::vf142
 * virtual caller (likely): class_141c20438::vf244 at 0x1408380c7, through class_141c20438::vf142
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0x9c_64, f0xa4_32, f0xf8_32, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x580_32, f0x584_32, f0x58c_32, … (45 in all) */

struct s_140f7d090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_32) == 496, "");

struct s_140f7d090_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_33) == 16, "");

struct s_140f7d090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_34) == 496, "");

struct s_140f7d090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_35) == 496, "");

struct s_140f7d090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_36) == 429, "");

struct s_140f7d090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_37) == 476, "");

struct s_140f7d090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_38) == 496, "");

struct s_140f7d090_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_39) == 16, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140f7d090_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7d090_40) == 156, "");

struct s_1403886e0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f7d090 class_141ed9a88__vf142 (3080 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf142(struct class_141ed9a88 *this, uint128_t a2)
{
    float v1, v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v40, v41, v42, v43, v44, v46, v47, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v73, v82, v83,
        v84, v89, v90, v91, v92, v93, v94, v95, v96, v97, v106, v107, v112, v113;
    void *v2, *v35;
    struct s_140f7d090_32 *v7;
    struct s_140f7d090_33 *v13;
    uint128_t v32, v33, v34, v37, v38, v39, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v88, v98,
        v99, v100, v101, v102, v103, v104, v105, v108;
    struct s_140f7d090_37 *v36;
    struct s_140f7d090_38 *v45;
    struct s_140f7d090_39 *v48;
    uint64_t v68, v81, v86;
    struct s_140737860_0 *v85;
    struct s_140f7d090_40 *v87, *v110;
    struct s_1403886e0_1 *v109;
    struct s_140737860_0 *v111;
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint8_t local_200[24];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    this->f0xf8_32 = this->f0xf8_32 | 0x8000;
    v1 = this->f0x5b0_f32;
    v2 = (void *)this + 1504;
    v3 = this->f0x5b8_f32;
    v4 = this->f0x5b4_f32;
    v5 = this->f0x5f0_f32 - v1;
    v6 = this->f0x5f4_f32 - v4;
    v7 = *(ptr_u *)&g_142515720;
    v8 = this->f0x5f8_f32 - v3;
    local_208 = a2;
    v9 = v7->f0x1ec_f32;
    v10 = v5 * v9 + v1;
    v11 = v6 * v9 + v4;
    v12 = v8 * v9 + v3;
    local_218 = as_u32(v10);
    local_214 = as_u32(v11);
    local_210 = as_u32(v12);
    v13 = (struct s_140f7d090_33 *)sub_14038b0e0(local_228, (void *)this + 1440, v2, v9);
    v14 = v13->f0x0_f32;
    v15 = v13->f0x4_f32;
    v16 = v13->f0x8_f32;
    v17 = v13->f0xc_f32;
    v18 = v15 * v15 + v14 * v14 + v16 * v16 + v17 * v17;
    if (!(v18 > 1e-8f)) {
        *(uint128_u *)local_248 = *(uint128_u *)&g_1422b4be0;
    } else {
        v19 = 1.0f / f32_sqrt(v18);
        *(float_u *)local_248 = v14 * v19;
        *(float_u *)&local_248[4] = v15 * v19;
        *(float_u *)&local_248[8] = v16 * v19;
        *(float_u *)&local_248[12] = v17 * v19;
    }
    v20 = this->f0x5c0_f32;
    v21 = this->f0x5bc_f32;
    v22 = this->f0x5c4_f32;
    v23 = *(float_u *)(*(uint64_u *)&g_142515720 + 492);
    v24 = (this->f0x600_f32 - v20) * v23 + v20;
    v25 = (this->f0x604_f32 - v22) * v23 + v22;
    this->f0x1a8_f32 = (this->f0x5fc_f32 - v21) * v23 + v21;
    this->f0x1ac_f32 = v24;
    this->f0x1b0_f32 = v25;
    v26 = this->f0x5cc_f32;
    v27 = this->f0x5c8_f32;
    v28 = this->f0x5d0_f32;
    v29 = *(float_u *)(*(uint64_u *)&g_142515720 + 492);
    v30 = (this->f0x60c_f32 - v26) * v29 + v26;
    v31 = (this->f0x610_f32 - v28) * v29 + v28;
    this->f0x1c0_f32 = (this->f0x608_f32 - v27) * v29 + v27;
    this->f0x1c4_f32 = v30;
    this->f0x1c8_f32 = v31;
    if ((*(uint8_t *)(this->f0x798_64 + 428) & 0x40) == 0) {
        v32 = (uint128_t)as_u32(v28);
        v33 = (uint128_t)as_u32(v31);
        v34 = (uint128_t)as_u32(v29);
    } else {
        v35 = (void *)this->f0x790_64;
        if (v35 == NULL) {
            v32 = (uint128_t)as_u32(v28);
            v33 = (uint128_t)as_u32(v31);
            v34 = (uint128_t)as_u32(v29);
        } else {
            v36 = *(ptr_u *)&g_142515720;
            v37 = *(uint128_u *)(v35 + 16);
            *(uint128_u *)local_e8 = *(uint128_u *)(v35 + 32);
            v38 = *(uint128_u *)(v35 + 64);
            *(uint128_u *)local_f8 = v37;
            v39 = *(uint128_u *)(v35 + 48);
            *(uint128_u *)local_c8 = v38;
            *(uint128_u *)local_d8 = v39;
            sub_1402c4ef0(v35, insert128(0x3f800000, as_u32(1.0f / v36->f0x1d8_f32), 0, 32), local_f8);
            v40 = *(float_u *)local_c8 * 50.0f;
            v41 = *(float_u *)&local_c8[4] * 50.0f;
            v42 = *(float_u *)&local_c8[8] * 50.0f;
            sub_1402790d0(local_f8, local_228);
            v43 = this->f0x5f4_f32;
            v44 = this->f0x5f8_f32;
            v45 = *(ptr_u *)&g_142515720;
            *(uint128_u *)local_238 = *(uint128_u *)local_228;
            v46 = this->f0x5f0_f32;
            v47 = v45->f0x1ec_f32;
            v11 = (v41 - v43) * v47 + v43;
            v12 = (v42 - v44) * v47 + v44;
            v10 = (v40 - v46) * v47 + v46;
            v48 = (struct s_140f7d090_39 *)sub_14038b0e0(local_228, v2, local_238, v47);
            v49 = v48->f0x0_f32;
            v50 = v48->f0x4_f32;
            v51 = v48->f0x8_f32;
            v52 = v48->f0xc_f32;
            v53 = v50 * v50 + v49 * v49 + v51 * v51 + v52 * v52;
            if (!(v53 > 1e-8f)) {
                v54 = *(float_u *)&g_1422b4be0;
                v32 = *(uint32_u *)&g_1422b4be4;
                v34 = *(uint32_u *)&g_1422b4be8;
                v33 = *(uint32_u *)&g_1422b4bec;
            } else {
                v55 = 1.0f / f32_sqrt(v53);
                v54 = v55 * v49;
                v32 = insert128(0x3f800000, as_u32(v55 * v50), 0, 32);
                v34 = insert128(0x3f800000, as_u32(v55 * v51), 0, 32);
                v33 = insert128(0x3f800000, as_u32(v55 * v52), 0, 32);
            }
            *(float_u *)local_248 = v54;
            *(uint32_u *)&local_248[4] = v32;
            *(uint32_u *)&local_248[8] = v34;
            *(uint32_u *)&local_248[12] = v33;
            local_218 = as_u32(v10);
            local_214 = as_u32(v11);
            local_210 = as_u32(v12);
        }
    }
    if (this->f0x768_64 == 0) {
        v56 = this->f0x6c8_f32;
        if (!f32_unordered(v56, 0.0f) && !f32_lessgreater(v56, 0.0f)) {
            v57 = this->f0x6cc_f32;
            if (!f32_unordered(v57, 0.0f) && !f32_lessgreater(v57, 0.0f)) {
                v58 = this->f0x6d0_f32;
                if (!f32_unordered(v58, 0.0f) && !f32_lessgreater(v58, 0.0f)) goto L_b19;
            }
        }
        v59 = this->f0x6cc_f32;
        v60 = this->f0x6d0_f32;
        v61 = f32_min_x86(as_f32((uint32_t)a2) * this->f0x580_f32, 1.0f);
        v32 = insert128(a2, as_u32(v61), 0, 32);
        v62 = v56 - v61 * v56;
        v63 = v59 - v59 * v61;
        this->f0x6c8_f32 = v62;
        v10 = v10 + v62;
        v11 = v11 + v63;
        this->f0x6cc_f32 = v63;
        v64 = v60 - v60 * v61;
        v65 = v63 * v63;
        local_218 = as_u32(v10);
        local_214 = as_u32(v11);
        v12 = v12 + v64;
        this->f0x6d0_f32 = v64;
        v66 = v64 * v64;
        local_210 = as_u32(v12);
        if (!(0.1f > v62 * v62 + v65 + v66)) {
            v33 = (uint128_t)as_u32(v65);
            v34 = (uint128_t)as_u32(v66);
        } else {
            this->f0x6c8_64 = *(uint64_u *)&g_1423e7980;
            this->f0x6d0_32 = *(uint32_u *)&g_1423e7988;
            v33 = (uint128_t)as_u32(v65);
            v34 = (uint128_t)as_u32(v66);
        }
    L_b19:
        v67 = this->f0x6d4_f32;
        if (f32_unordered(v67, 0.0f) || f32_lessgreater(v67, 0.0f)) {
            v68 = this->f0x6d8_64;
            v69 = v67 - f32_min_x86(as_f32((uint32_t)a2) * this->f0x584_f32, 1.0f) * v67;
            this->f0x6d4_f32 = v69;
            v70 = (uint128_t)as_u32(v69 * 0.5f);
            v71 = sinf(v70, v32, v33, v34) /* likely */;
            *(uint64_u *)local_228 = v68;
            v72 = insert128((uint128_t)v68, as_u32(as_f32((uint32_t)v68) * as_f32((uint32_t)v71)), 0, 32);
            v73 = as_f32((uint32_t)v71) * this->f0x6e0_f32;
            v74 = cosf(v70) /* likely */;
            v75 = *(uint128_u *)local_248;
            v76 = insert128(v_shuffle32x4(v72, v72, 1, 0, 6, 7), as_u32(as_f32((uint32_t)(v68 >> 32)) * as_f32((uint32_t)v71)), 0, 32);
            v77 = insert128(v_shuffle32x4(v76, v76, 2, 1, 4, 7), as_u32(v73), 0, 32);
            v78 = insert128(v_shuffle32x4(v77, v77, 3, 1, 6, 4), (uint32_t)v74, 0, 32);
            v79 = v_shuffle32x4(v78, v78, 1, 2, 7, 4);
            *(uint128_u *)local_228 = v79;
            v80 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_shuffle32x4(v79, v79, 0, 0, 4, 4)), *(uint128_u *)&g_1425164e0), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v75)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 2, 3, 4, 5), v_shuffle32x4(v79, v79, 1, 1, 5, 5)), *(uint128_u *)&g_142516770)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_shuffle32x4(v79, v79, 2, 2, 6, 6)), *(uint128_u *)&g_1425166e0));
            *(uint32_u *)local_248 = v80;
            *(uint32_u *)&local_248[4] = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
            *(uint32_u *)&local_248[8] = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
            *(uint32_u *)&local_248[12] = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
            if (0.001f > as_f32(as_u32(v69) & 0x7fffffff)) {
                this->f0x6d4_32 = 0;
            }
        }
        local_188 = 0;
        local_1a8 = 0;
        local_198 = 0;
        local_178 = 0;
        local_168 = 0;
        local_180 = 0x3f800000;
        local_17c = 0xffffffff;
        local_158 = 0;
        local_150 = 0;
        local_148 = 0xffffffff;
        local_144 = 0;
        *(uint64_u *)local_238 = 0;
        *(uint32_u *)&local_238[8] = 0;
        sub_140372420(&local_138, local_248, local_238);
        sub_1403886e0(&local_138, local_200);
        v81 = this->f0x90_64;
        v82 = v10 - this->f0x90_f32;
        v83 = v11 - this->f0x94_f32;
        v84 = v12 - this->f0x98_f32;
        v85 = *(ptr_u *)&g_1424ffc98;
        *(uint32_u *)&local_248[8] = this->f0x98_32;
        *(uint32_u *)&local_228[8] = this->f0xa4_32;
        *(uint64_u *)local_248 = v81;
        v86 = this->f0x9c_64;
        *(float_u *)local_238 = v82;
        *(float_u *)&local_238[4] = v83;
        *(float_u *)&local_238[8] = v84;
        *(uint64_u *)local_228 = v86;
        sub_140735830(v85, this, local_238, local_200, 0, &local_1a8);
        sub_1405e1590(this, 0, 1);
        sub_1405ad9e0(this);
        v87 = (struct s_140f7d090_40 *)this->f0x760_64;
        if (v87 != NULL) {
            sub_14036c520(&local_1e8, local_228, local_248);
            sub_14036c520(local_f8, local_200, &local_218);
            v88 = sub_140375a70(0, local_1d8, local_1c8, local_1b8);
            v89 = v87->f0x94_f32;
            v90 = v87->f0x90_f32;
            v91 = v87->f0x98_f32;
            v92 = v89 * as_f32((uint32_t)__clobbered_xmm1) + v90 * as_f32((uint32_t)v88) + v91 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3);
            v93 = v89 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v90 * as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 5, 5)) + v91 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
            v94 = v89 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v90 * as_f32((uint32_t)v_shuffle32x4(v88, v88, 2, 2, 6, 6)) + v91 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
            v95 = v93 * *(float_u *)local_e8 + v92 * *(float_u *)local_f8 + v94 * *(float_u *)local_d8 + *(float_u *)local_c8;
            v96 = v93 * *(float_u *)&local_e8[4] + v92 * *(float_u *)&local_f8[4] + v94 * *(float_u *)&local_d8[4] + *(float_u *)&local_c8[4];
            v97 = v93 * *(float_u *)&local_e8[8] + v92 * *(float_u *)&local_f8[8] + v94 * *(float_u *)&local_d8[8] + *(float_u *)&local_c8[8];
            sub_14036c520(local_f8, (void *)this + 1872, (void *)this + 1856);
            sub_14036c520(&local_1e8, local_200, &local_218);
            v98 = *(uint128_u *)local_f8;
            v99 = local_1e8;
            v100 = local_1d8;
            v101 = local_1c8;
            v102 = local_1b8;
            v103 = *(uint128_u *)local_e8;
            local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v100), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 4, 4), v99)), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v101)), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v102));
            v104 = *(uint128_u *)local_d8;
            local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v100), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 4, 4), v99)), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v101)), v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), v102));
            v105 = *(uint128_u *)local_c8;
            v106 = as_f32(local_208) * this->f0x58c_f32;
            local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v100), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 4, 4), v99)), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v101)), v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v102));
            v107 = f32_min_x86(v106, 1.0f);
            v108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v100), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 4, 4), v99)), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v101)), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v102));
            local_108 = v108;
            v109 = (struct s_1403886e0_1 *)sub_1403886e0(&local_138, local_228);
            v110 = (struct s_140f7d090_40 *)this->f0x760_64;
            v111 = *(ptr_u *)&g_1424ffc98;
            v112 = (as_f32((uint32_t)v_shuffle32x4(v108, v108, 1, 1, 5, 5)) - v96) * v107 + v96 - v110->f0x94_f32;
            v113 = (as_f32((uint32_t)v108) - v95) * v107 + v95 - v110->f0x90_f32;
            *(float_u *)&local_238[8] = (as_f32((uint32_t)v_shuffle32x4(v108, v108, 2, 2, 6, 6)) - v97) * v107 + v97 - v110->f0x98_f32;
            *(float_u *)&local_238[4] = v112;
            *(float_u *)local_238 = v113;
            sub_140735830(v111, v110, local_238, v109, 3, &local_1a8);
        }
    } else {
        this->f0x6c8_64 = *(uint64_u *)&g_1423e7980;
        this->f0x6d0_32 = *(uint32_u *)&g_1423e7988;
        this->f0x6d4_32 = 0;
    }
    return;
}
