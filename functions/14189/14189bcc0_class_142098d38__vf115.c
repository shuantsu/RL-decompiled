/* class_142098d38::vf115 @ 0x14189bcc0
 * name: class_142098d38::vf115 (vtable); C name class_142098d38__vf115
 * 4985 bytes, 64 blocks, 931 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189bd2a sub_141872260
 *   0x14189bd35 class_142093a48::vf115
 *   0x14189bdea sub_141893f30
 *   0x14189be09 sub_1417bdbe0
 *   0x14189be45 sub_1417bdbe0
 *   0x14189beff sub_141893f30
 *   0x14189bf1e sub_1417bdbe0
 *   0x14189bf5a sub_1417bdbe0
 *   0x14189c060 sub_14180a950
 *   0x14189c081 sub_14180a950
 *   0x14189c0a2 sub_14180a950
 *   0x14189c0c4 sub_14180a950
 *   0x14189c0e5 sub_14180a950
 *   0x14189c106 sub_14180a950
 *   0x14189c125 sub_14180a360
 *   0x14189c165 sub_1417bdbe0
 *   0x14189c197 sub_1417bdbe0
 *   0x14189c1cb sub_1417bdbe0
 *   0x14189c214 sub_14180a950
 *   0x14189c236 sub_14180a950
 *   0x14189c258 sub_14180a950
 *   0x14189c381 sub_141893d40
 *   0x14189c3c5 sub_1417bdbe0
 *   0x14189c3e9 sub_1409618e0
 *   0x14189c439 sub_141893d40
 *   0x14189c47d sub_1417bdbe0
 *   0x14189c4a1 sub_1409618e0
 *   0x14189c4e7 sub_1409c4930
 *   0x14189c533 sub_1417ead80
 *   0x14189c57d sub_1417bdbe0
 *   0x14189c590 sub_1409618e0
 *   0x14189c70e sub_14180a360
 *   0x14189c790 sub_14180a360
 *   0x14189c813 sub_14180a360
 *   0x14189c925 sub_14180ae20
 *   0x14189c993 sub_14180ae20
 *   0x14189ca0e sub_14180ae20
 *   0x14189caee sub_1409618e0
 *   0x14189cafa sub_1409c4930
 *   0x14189cb8b sub_14189f3d0
 *   0x14189ccbd sub_14189f640
 *   0x14189cde1 sub_14189f3d0
 *   0x14189cead sub_14189f640
 *   0x14189cfc9 sub_14189f640
 * structure: 22 ifs, 1 switches, 0 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac0c g_14255ac0c read 4
 *   0x14255ac14 g_14255ac14 read 4
 * class: class_142098d38 (slot 115, overrides class_142093a48::vf115) [likely]
 * vtable slots:
 *   slot 115 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf115(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_32, … (38 in all) */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct s_14189bcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_32) == 296, "");

struct s_14189bcc0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_33) == 12, "");

struct s_14189bcc0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_34) == 12, "");

struct s_14189bcc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_35) == 312, "");

struct s_14189bcc0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_36) == 12, "");

struct s_14189bcc0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_37) == 12, "");

struct s_14189bcc0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_38) == 12, "");

struct s_14189bcc0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_39) == 12, "");

struct s_14189bcc0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_40) == 12, "");

struct s_141893d40_1; /* likely: accessed elsewhere (types.h) */

struct s_14189bcc0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_41) == 12, "");

struct s_14189bcc0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_42) == 16, "");

struct s_14189bcc0_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_43) == 12, "");

struct s_14189bcc0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_44) == 16, "");

struct s_14189bcc0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_45) == 12, "");

struct s_14189bcc0_46 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189bcc0_46) == 16, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

// 0x14189bcc0 class_142098d38__vf115 (4985 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf115(struct class_142098d38 *this, struct s_14180ae20_0 *a2)
{
    struct s_14189bcc0_32 *v1, *v30;
    void *v2, *v13, *v25;
    struct s_14189bcc0_33 *v3;
    float v4, v5, v6, v8, v9, v10, v15, v16, v17, v19, v20, v21, v23, v29, v31, v32, v33, v35, v36, v37,
        v43, v44, v45, v56, v57, v58, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78,
        v79, v80, v81, v82, v83, v85, v86, v87, v94, v95, v109, v112, v122, v125;
    struct s_14189bcc0_34 *v7;
    uint32_t v11, v22, v39, v41, v47, v48, v49, v50, v52, v54, v61, v67, v77, v84, v88, v93, v96, v97,
        v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v110, v111, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v123, v124, v126;
    struct s_14189bcc0_35 *v12, *v34;
    struct s_14189bcc0_36 *v14;
    struct s_14189bcc0_37 *v18;
    bool v24, v103;
    struct s_14189bcc0_38 *v26;
    struct s_14189bcc0_39 *v27;
    struct s_14189bcc0_40 *v28;
    struct s_141893d40_1 *v38;
    uint128_t v40, v53, v89, v90, v91, v92, v127;
    struct s_14189bcc0_41 *v42;
    struct s_14189bcc0_42 *v46;
    struct s_141893d40_1 *v51;
    struct s_14189bcc0_43 *v55;
    struct s_14189bcc0_44 *v59;
    struct s_14189bcc0_45 *v60;
    struct s_14189bcc0_46 *v62;
    uint8_t v63;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1b8[32];
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[28];
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_120[16];
    uint8_t local_110[8];
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint128_t local_f0;
    uint128_t local_e0;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (((uint8_t)(this->f0x38_32 >> 9) & 1) == 0) {
        return;
    }
    sub_141872260(this);
    class_142093a48__vf115();
    if (f32_lessgreater(*(float_u *)&g_14255ac0c, 0.0f)) {
        v1 = (struct s_14189bcc0_32 *)this->f0x160_64;
        if (v1 != NULL) {
            sub_141893f30(v1, (void *)this + 264, &local_170);
            v2 = (void *)(this->f0x160_64 + 296);
            v3 = (struct s_14189bcc0_33 *)sub_1417bdbe0(v2, &local_1d8, (void *)this + 240);
            v4 = v3->f0x0_f32;
            *(float_u *)local_1b8 = v4;
            v5 = v3->f0x4_f32;
            *(float_u *)&local_1b8[4] = v5;
            v6 = v3->f0x8_f32;
            *(float_u *)&local_1b8[8] = v6;
            v7 = (struct s_14189bcc0_34 *)sub_1417bdbe0(v2, &local_1d8, (void *)this + 192);
            v8 = v7->f0x0_f32;
            *(float_u *)local_148 = v8;
            v9 = v7->f0x4_f32;
            *(float_u *)&local_148[4] = v9;
            v10 = v7->f0x8_f32;
        } else {
            v11 = this->f0x10c_32;
            v4 = this->f0xf0_f32;
            v5 = this->f0xf4_f32;
            v6 = this->f0xf8_f32;
            v8 = this->f0xc0_f32;
            v9 = this->f0xc4_f32;
            v10 = this->f0xc8_f32;
            local_170 = this->f0x108_32;
            local_168 = this->f0x110_32;
            local_16c = v11;
            *(float_u *)local_1b8 = v4;
            *(float_u *)&local_1b8[4] = v5;
            *(float_u *)&local_1b8[8] = v6;
            *(float_u *)local_148 = v8;
            *(float_u *)&local_148[4] = v9;
        }
        v12 = (struct s_14189bcc0_35 *)this->f0x168_64;
        *(float_u *)&local_148[8] = v10;
        if (v12 != NULL) {
            sub_141893f30(v12, (void *)this + 276, &local_164);
            v13 = (void *)(this->f0x168_64 + 296);
            v14 = (struct s_14189bcc0_36 *)sub_1417bdbe0(v13, &local_1d8, (void *)this + 252);
            v15 = v14->f0x0_f32;
            *(float_u *)&local_1b8[12] = v15;
            v16 = v14->f0x4_f32;
            *(float_u *)&local_1b8[16] = v16;
            v17 = v14->f0x8_f32;
            *(float_u *)&local_1b8[20] = v17;
            v18 = (struct s_14189bcc0_37 *)sub_1417bdbe0(v13, &local_1d8, (void *)this + 204);
            v6 = *(float_u *)&local_1b8[8];
            v5 = *(float_u *)&local_1b8[4];
            v4 = *(float_u *)local_1b8;
            v19 = v18->f0x0_f32;
            v10 = *(float_u *)&local_148[8];
            v9 = *(float_u *)&local_148[4];
            v8 = *(float_u *)local_148;
            *(float_u *)&local_148[12] = v19;
            v20 = v18->f0x4_f32;
            *(float_u *)&local_148[16] = v20;
            v21 = v18->f0x8_f32;
        } else {
            v22 = this->f0x118_32;
            v15 = this->f0xfc_f32;
            v16 = this->f0x100_f32;
            v17 = this->f0x104_f32;
            v19 = this->f0xcc_f32;
            v20 = this->f0xd0_f32;
            v21 = this->f0xd4_f32;
            local_164 = this->f0x114_32;
            local_15c = this->f0x11c_32;
            local_160 = v22;
            *(float_u *)&local_1b8[12] = v15;
            *(float_u *)&local_1b8[16] = v16;
            *(float_u *)&local_1b8[20] = v17;
            *(float_u *)&local_148[12] = v19;
            *(float_u *)&local_148[16] = v20;
        }
        *(float_u *)&local_148[20] = v21;
        *(float_u *)local_120 = v5 * v10 - v6 * v9;
        *(float_u *)&local_120[4] = v8 * v6 - v4 * v10;
        *(float_u *)&local_120[8] = v4 * v9 - v8 * v5;
        v23 = *(float_u *)&g_14255abc4 * *(float_u *)&g_14255ac0c;
        *(float_u *)&local_120[12] = v16 * v21 - v17 * v20;
        *(float_u *)local_110 = v19 * v17 - v15 * v21;
        *(float_u *)&local_110[4] = v15 * v20 - v19 * v16;
        sub_14180a950(a2, &local_170, local_1b8, 1.0f, v23, 0x902020);
        sub_14180a950(a2, &local_170, local_148, 1.0f, v23, 0x209020);
        sub_14180a950(a2, &local_170, local_120, 1.0f, v23, 0x202090);
        sub_14180a950(a2, &local_164, &local_1b8[12], 1.0f, v23, 0xe05050);
        sub_14180a950(a2, &local_164, &local_148[12], 1.0f, v23, 0x50e050);
        sub_14180a950(a2, &local_164, &local_120[12], 1.0f, v23, 0x5050e0);
        if ((this->f0x294_8 & 2) == 0) {
            sub_14180a360(a2, &local_170, &local_164, 0xffff00);
        }
        if ((this->f0x294_8 & 1) == 0) {
            if ((this->f0x208_8 & 1) != 0) {
                v24 = 0;
            } else {
                v24 = (this->f0x218_8 & 1) == 0;
            }
        } else {
            v24 = (this->f0x228_32 & 1) == 0;
        }
        if (!v24) {
            v25 = (void *)this + 580;
            v26 = (struct s_14189bcc0_38 *)sub_1417bdbe0(v25, &local_1d8, local_1b8);
            local_188 = v26->f0x0_32;
            local_184 = v26->f0x4_32;
            local_180 = v26->f0x8_32;
            v27 = (struct s_14189bcc0_39 *)sub_1417bdbe0(v25, &local_1d8, local_148);
            local_1c8 = v27->f0x0_32;
            local_1c4 = v27->f0x4_32;
            local_1c0 = v27->f0x8_32;
            v28 = (struct s_14189bcc0_40 *)sub_1417bdbe0(v25, &local_100, local_120);
            v29 = v23 * 0.6666667f;
            local_1d8 = v28->f0x0_32;
            local_1d4 = v28->f0x4_32;
            local_1d0 = v28->f0x8_32;
            sub_14180a950(a2, &local_170, &local_188, 1.0f, v29, 0xf06060);
            sub_14180a950(a2, &local_170, &local_1c8, 1.0f, v29, 0x60f060);
            sub_14180a950(a2, &local_170, &local_1d8, 1.0f, v29, 0x6060f0);
        }
    }
    if (!f32_lessgreater(*(float_u *)&g_14255ac14, 0.0f)) {
        return;
    }
    v30 = (struct s_14189bcc0_32 *)this->f0x160_64;
    if (v30 == NULL) {
        *(uint64_u *)&local_148[16] = 0;
        *(uint128_u *)local_148 = 0;
        *(uint32_u *)&local_148[24] = 0x3f800000;
        v31 = *(float_u *)local_148;
        v32 = *(float_u *)&local_148[4];
        v33 = *(float_u *)&local_148[8];
    } else {
        v31 = v30->f0x11c_f32;
        v32 = v30->f0x120_f32;
        v33 = v30->f0x124_f32;
        *(uint128_u *)&local_148[12] = *(uint128_u *)((void *)v30 + 296);
        *(float_u *)local_148 = v31;
        *(float_u *)&local_148[4] = v32;
        *(float_u *)&local_148[8] = v33;
    }
    v34 = (struct s_14189bcc0_35 *)this->f0x168_64;
    if (v34 == NULL) {
        *(uint64_u *)local_110 = 0;
        *(uint128_u *)local_120 = 0;
        local_108 = 0x3f800000;
        v35 = *(float_u *)local_120;
        v36 = *(float_u *)&local_120[4];
        v37 = *(float_u *)&local_120[8];
    } else {
        v35 = v34->f0x11c_f32;
        *(float_u *)local_120 = v35;
        v36 = v34->f0x120_f32;
        *(float_u *)&local_120[4] = v36;
        v37 = v34->f0x124_f32;
        *(float_u *)&local_120[8] = v37;
        *(uint32_u *)&local_120[12] = v34->f0x128_32;
        *(uint32_u *)local_110 = v34->f0x12c_32;
        *(uint32_u *)&local_110[4] = v34->f0x130_32;
        local_108 = v34->f0x134_32;
    }
    v38 = (struct s_141893d40_1 *)sub_141893d40(this, &local_1d8, 0);
    v39 = this->f0x108_32;
    *(uint32_u *)&local_1b8[4] = this->f0x10c_32;
    v40 = *(uint128_u *)v38;
    *(uint32_u *)local_1b8 = v39;
    v41 = this->f0x110_32;
    *(uint128_u *)&local_1b8[12] = v40;
    *(uint32_u *)&local_1b8[8] = v41;
    v42 = (struct s_14189bcc0_41 *)sub_1417bdbe0(&local_148[12], &local_100, local_1b8);
    v43 = v31 + v42->f0x0_f32;
    v44 = v32 + v42->f0x4_f32;
    v45 = v33 + v42->f0x8_f32;
    v46 = (struct s_14189bcc0_42 *)sub_1409618e0(&local_148[12], &local_1c8, &local_1b8[12]);
    *(float_u *)local_148 = v43;
    *(float_u *)&local_148[4] = v44;
    *(float_u *)&local_148[8] = v45;
    v47 = v46->f0x0_32;
    v48 = v46->f0x4_32;
    v49 = v46->f0x8_32;
    v50 = v46->f0xc_32;
    *(uint32_u *)&local_148[12] = v47;
    *(uint32_u *)&local_148[16] = v48;
    *(uint32_u *)&local_148[20] = v49;
    *(uint32_u *)&local_148[24] = v50;
    v51 = (struct s_141893d40_1 *)sub_141893d40(this, &local_1d8, 1);
    v52 = this->f0x114_32;
    *(uint32_u *)&local_1b8[4] = this->f0x118_32;
    v53 = *(uint128_u *)v51;
    *(uint32_u *)local_1b8 = v52;
    v54 = this->f0x11c_32;
    *(uint128_u *)&local_1b8[12] = v53;
    *(uint32_u *)&local_1b8[8] = v54;
    v55 = (struct s_14189bcc0_43 *)sub_1417bdbe0(&local_120[12], &local_100, local_1b8);
    v56 = v35 + v55->f0x0_f32;
    v57 = v36 + v55->f0x4_f32;
    v58 = v37 + v55->f0x8_f32;
    v59 = (struct s_14189bcc0_44 *)sub_1409618e0(&local_120[12], &local_1c8, &local_1b8[12]);
    *(float_u *)local_120 = v56;
    *(float_u *)&local_120[4] = v57;
    *(float_u *)&local_120[8] = v58;
    *(uint32_u *)&local_120[12] = v59->f0x0_32;
    *(uint32_u *)local_110 = v59->f0x4_32;
    *(uint32_u *)&local_110[4] = v59->f0x8_32;
    local_108 = v59->f0xc_32;
    sub_1409c4930(&local_170, &local_148[12]);
    local_1d8 = as_u32(v43) ^ 0x80000000;
    local_1d0 = as_u32(v45) ^ 0x80000000;
    local_1d4 = as_u32(v44) ^ 0x80000000;
    v60 = (struct s_14189bcc0_45 *)sub_1417ead80(&local_148[12], &local_100, &local_1d8);
    *(uint32_u *)&local_1b8[12] = v47 ^ 0x80000000;
    *(uint32_u *)&local_1b8[16] = v48 ^ 0x80000000;
    *(uint32_u *)&local_1b8[20] = v49 ^ 0x80000000;
    v61 = v60->f0x4_32;
    *(uint32_u *)local_1b8 = v60->f0x0_32;
    *(uint32_u *)&local_1b8[8] = v60->f0x8_32;
    *(uint32_u *)&local_1b8[4] = v61;
    *(uint32_u *)&local_1b8[24] = v50;
    sub_1417bdbe0(&local_1b8[12], &local_1d8, local_120);
    v62 = (struct s_14189bcc0_46 *)sub_1409618e0(&local_1b8[12], &local_1c8, &local_120[12]);
    v63 = this->f0x299_8;
    v64 = as_f32(local_150);
    v65 = v62->f0x0_f32;
    v66 = v62->f0x4_f32;
    v67 = v62->f0x8_32;
    v68 = v62->f0xc_f32;
    v69 = as_f32(local_154);
    v70 = as_f32(local_15c);
    v71 = as_f32(local_160);
    v72 = as_f32(local_168);
    v73 = as_f32(local_16c);
    *(uint64_u *)local_1b8 = 0x3f800000;
    *(uint64_u *)&local_1b8[8] = 0;
    local_198 = 0x3f800000;
    *(uint64_u *)&local_1b8[16] = 0x3f800000;
    *(uint64_u *)&local_1b8[24] = 0;
    v74 = *(float_u *)&g_14255ac14 * *(float_u *)&g_14255abc4;
    local_190 = as_u32(v65);
    shadow_0 = as_u32(v66);
    local_178 = as_u32(v74);
    shadow_2 = v67;
    shadow_3 = as_u32(v68);
    if (v63 == 0) {
        v75 = as_f32(v67);
    } else {
        v76 = this->f0x188_f32;
        v77 = (uint32_t)((uint64_t)(this->f0x170_32 == 1) - 1) + ((this->f0x178_32 == 1 ? (uint32_t)100 : 0) + (this->f0x174_32 == 1 ? (uint32_t)10 : 0));
        if (v77 > 110) {
            v75 = as_f32(v67);
        } else {
            switch ((int64_t)(int32_t)v77) {
            case 0:
                v78 = as_f32(local_170) * v76;
                v79 = as_f32(local_164) * v76;
                v80 = as_f32(local_158) * v76;
                local_1d8 = as_u32(v78 + v43);
                local_1d4 = as_u32(v79 + v44);
                local_1c8 = as_u32(v43 - v78);
                local_1c4 = as_u32(v44 - v79);
                local_1d0 = as_u32(v80 + v45);
                local_1c0 = as_u32(v45 - v80);
                sub_14180a360(a2, &local_1c8, &local_1d8, 0xff0000);
                v65 = as_f32(local_190);
                v68 = as_f32(shadow_3);
                v75 = as_f32(shadow_2);
                break;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108:
                v75 = as_f32(v67);
                break;
            case 9:
                v81 = v73 * v76;
                v82 = v71 * v76;
                v83 = v69 * v76;
                local_1d8 = as_u32(v81 + v43);
                local_1d4 = as_u32(v82 + v44);
                local_1c8 = as_u32(v43 - v81);
                local_1c4 = as_u32(v44 - v82);
                local_1d0 = as_u32(v83 + v45);
                local_1c0 = as_u32(v45 - v83);
                sub_14180a360(a2, &local_1c8, &local_1d8, 0xff0000);
                v65 = as_f32(local_190);
                v68 = as_f32(shadow_3);
                v75 = as_f32(shadow_2);
                break;
            case 10:
                v84 = local_198;
                *(uint32_u *)local_1b8 = local_170;
                *(uint32_u *)&local_1b8[12] = local_164;
                *(uint32_u *)&local_1b8[24] = local_158;
                *(float_u *)&local_1b8[4] = v73;
                *(float_u *)&local_1b8[16] = v71;
                *(float_u *)&local_1b8[28] = v69;
                local_d0 = v84;
                goto L_b34;
            case 99:
                v85 = v72 * v76;
                v86 = v70 * v76;
                v87 = v64 * v76;
                local_1d8 = as_u32(v85 + v43);
                local_1d4 = as_u32(v86 + v44);
                local_1c8 = as_u32(v43 - v85);
                local_1c4 = as_u32(v44 - v86);
                local_1d0 = as_u32(v87 + v45);
                local_1c0 = as_u32(v45 - v87);
                sub_14180a360(a2, &local_1c8, &local_1d8, 0xff0000);
                v65 = as_f32(local_190);
                v68 = as_f32(shadow_3);
                v75 = as_f32(shadow_2);
                break;
            case 100:
                *(uint32_u *)local_1b8 = local_170;
                *(uint32_u *)&local_1b8[12] = local_164;
                *(uint32_u *)&local_1b8[24] = local_158;
                goto L_14189c86d;
            case 109:
                *(float_u *)local_1b8 = v73;
                *(float_u *)&local_1b8[12] = v71;
                *(float_u *)&local_1b8[24] = v69;
                goto L_14189c86d;
            case 110:
                v88 = local_198;
                *(uint32_u *)local_1b8 = local_170;
                *(uint32_u *)&local_1b8[12] = local_164;
                *(uint32_u *)&local_1b8[24] = local_158;
                *(float_u *)&local_1b8[4] = v73;
                v89 = *(uint128_u *)local_1b8;
                *(float_u *)&local_1b8[16] = v71;
                *(float_u *)&local_1b8[28] = v69;
                v90 = *(uint128_u *)&local_1b8[16];
                local_d0 = v88;
                local_f0 = v89;
                local_e0 = v90;
                local_cc = as_u32(v43);
                local_c8 = as_u32(v44);
                local_c4 = as_u32(v45);
                sub_14180ae20(a2, 20, &local_f0, 0xff0000, v76, 0);
                *(float_u *)local_1b8 = v73;
                *(float_u *)&local_1b8[12] = v71;
                *(float_u *)&local_1b8[24] = v69;
                *(float_u *)&local_1b8[4] = v72;
                v91 = *(uint128_u *)local_1b8;
                *(float_u *)&local_1b8[16] = v70;
                *(float_u *)&local_1b8[28] = v64;
                v92 = *(uint128_u *)&local_1b8[16];
                local_d0 = v88;
                local_f0 = v91;
                local_e0 = v92;
                local_cc = as_u32(v43);
                local_c8 = as_u32(v44);
                local_c4 = as_u32(v45);
                sub_14180ae20(a2, 20, &local_f0, 0xff0000, v76, 0);
                *(uint32_u *)local_1b8 = local_170;
                *(uint32_u *)&local_1b8[12] = local_164;
                *(uint32_u *)&local_1b8[24] = local_158;
                *(float_u *)&local_1b8[4] = v72;
                *(float_u *)&local_1b8[16] = v70;
                *(float_u *)&local_1b8[28] = v64;
                local_d0 = v88;
                goto L_b34;
            default:
                __unreachable();
            }
        }
    L_b36:
        v66 = as_f32(shadow_0);
    }
    if (this->f0x298_8 == 0) {
        return;
    }
    if (this->f0x17c_32 != 1) {
        v93 = local_178;
    } else {
        local_100 = as_u32(v65);
        local_fc = as_u32(v66);
        local_f8 = as_u32(v75);
        local_f4 = as_u32(v68);
        v94 = f32_sqrt(v68 * v68 + v65 * v65);
        if (f32_lessgreater(v94, 0.0f)) {
            local_100 = 0;
            v95 = 1.0f / v94;
            local_f4 = as_u32(v94);
            local_fc = as_u32((v75 * v65 - v68 * v66) * v95) ^ 0x80000000;
            local_f8 = as_u32((v68 * v75 + v66 * v65) * v95);
        }
        sub_1409c4930(local_148, sub_1409618e0(&local_148[12], &local_1d8, &local_100));
        v96 = *(uint32_u *)&local_148[20];
        v93 = local_178;
        local_1d8 = *(uint32_u *)&local_148[8];
        v97 = local_128;
        local_1d4 = v96;
        v98 = *(uint32_u *)&local_148[4];
        local_1d0 = v97;
        v99 = *(uint32_u *)&local_148[16];
        local_1c8 = v98;
        v100 = local_12c;
        local_1c4 = v99;
        v101 = this->f0x1c8_32;
        local_1c0 = v100;
        sub_14189f3d0(a2, local_120, &local_1c8, &local_1d8, this->f0x1b8_32, v101, v93, 0xff0000, 20);
    }
    v102 = this->f0x180_32;
    v103 = v102 != 1;
    if (!v103) {
        if (this->f0x184_32 == 0) {
            local_1c8 = local_170;
            local_1c4 = local_164;
            local_1c0 = local_158;
            v104 = this->f0x198_32;
            local_1d8 = as_u32(v72);
            local_1d4 = as_u32(v70);
            local_1d0 = as_u32(v64);
            goto L_b53;
        }
        if (!v103 && this->f0x184_32 == 2) {
            v105 = this->f0x198_32;
            v106 = local_170;
            v107 = local_164;
            v108 = local_158;
            local_1d8 = as_u32(v73);
            local_1d4 = as_u32(v71);
            v109 = 1.5707964f - as_f32(v105 & 0x7fffffff);
            local_1d0 = as_u32(v69);
            v110 = local_178;
            local_1c8 = v106;
            local_1c4 = v107;
            local_1c0 = v108;
            local_188 = as_u32(v72);
            local_184 = as_u32(v70);
            local_180 = as_u32(v64);
            sub_14189f640(a2, local_120, &local_188, &local_1c8, &local_1d8, v109, v109, v110, 0xff0000, 20);
            local_1d8 = local_16c;
            local_1d4 = as_u32(v71);
            local_188 = as_u32(v72) ^ 0x80000000;
            local_184 = as_u32(v70) ^ 0x80000000;
            v111 = this->f0x198_32;
            local_180 = as_u32(v64) ^ 0x80000000;
            local_1d0 = as_u32(v69);
            local_1c8 = v106;
            local_1c4 = v107;
            local_1c0 = v108;
            v112 = 1.5707964f;
            goto L_b49;
        }
    }
    if (v102 == 0 && this->f0x184_32 == 1) {
        local_1c8 = local_170;
        local_1c4 = local_164;
        local_1c0 = local_158;
        v104 = this->f0x1a8_32;
        local_1d8 = as_u32(v73);
        local_1d4 = as_u32(v71);
        local_1d0 = as_u32(v69);
        goto L_b53;
    }
    if (v102 != 2 || this->f0x184_32 != 1) {
        if (v103 || this->f0x184_32 != v102) {
            return;
        }
        v113 = local_170;
        v114 = (uint128_t)this->f0x198_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v115 = (uint128_t)this->f0x1a8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_1e0 = 20;
        local_1e8 = 0xff0000;
        local_188 = v113;
        v116 = local_164;
        local_1f0 = v93;
        local_184 = v116;
        v117 = local_158;
        local_1f8 = v114;
        local_180 = v117;
        local_1d8 = as_u32(v72);
        local_1d4 = as_u32(v70);
        local_1d0 = as_u32(v64);
        local_1c8 = as_u32(v73);
        local_1c4 = as_u32(v71);
        local_1c0 = as_u32(v69);
        local_200 = v115;
        goto L_b60;
    }
    v118 = this->f0x1a8_32;
    v119 = local_170;
    v120 = local_164;
    v121 = local_158;
    local_188 = as_u32(v73);
    local_1d8 = v119;
    v122 = 1.5707964f - as_f32(v118 & 0x7fffffff);
    local_1d4 = v120;
    v123 = local_178;
    local_1d0 = v121;
    local_1c8 = as_u32(v72);
    local_1c4 = as_u32(v70);
    local_1c0 = as_u32(v64);
    local_184 = as_u32(v71);
    local_180 = as_u32(v69);
    sub_14189f640(a2, local_120, &local_188, &local_1c8, &local_1d8, v122, v122, v123, 0xff0000, 20);
    v124 = local_16c;
    local_1d8 = v119;
    local_188 = v124 ^ 0x80000000;
    v111 = this->f0x1a8_32;
    local_1d4 = v120;
    local_1d0 = v121;
    local_1c8 = as_u32(v72);
    local_1c4 = as_u32(v70);
    local_1c0 = as_u32(v64);
    local_184 = as_u32(v71) ^ 0x80000000;
    local_180 = as_u32(v69) ^ 0x80000000;
    v112 = 1.5707964f;
L_b49:
    local_1e0 = 20;
    v125 = v112 - as_f32(v111 & 0x7fffffff);
    v126 = local_178;
    local_1e8 = 0xff0000;
    local_1f0 = v126;
    local_1f8 = as_u32(v125);
    local_200 = as_u32(v125);
L_b60:
    sub_14189f640(a2, local_120, &local_188, &local_1c8, &local_1d8, local_200, local_1f8, local_1f0, local_1e8, local_1e0);
    return;
L_b53:
    sub_14189f3d0(a2, local_120, &local_1c8, &local_1d8, v104 ^ 0x80000000, v104, v93, 0xff0000, 20);
    return;
L_14189c86d:
    local_d0 = local_198;
    *(float_u *)&local_1b8[4] = v72;
    *(float_u *)&local_1b8[16] = v70;
    *(float_u *)&local_1b8[28] = v64;
L_b34:
    v127 = *(uint128_u *)&local_1b8[16];
    local_f0 = *(uint128_u *)local_1b8;
    local_e0 = v127;
    local_cc = as_u32(v43);
    local_c8 = as_u32(v44);
    local_c4 = as_u32(v45);
    sub_14180ae20(a2, 20, &local_f0, 0xff0000, v76, 0);
    v65 = as_f32(local_190);
    v68 = as_f32(shadow_3);
    v75 = as_f32(shadow_2);
    goto L_b36;
}
