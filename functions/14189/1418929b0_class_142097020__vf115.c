/* class_142097020::vf115 @ 0x1418929b0
 * name: class_142097020::vf115 (vtable); C name class_142097020__vf115
 * 3275 bytes, 54 blocks, 625 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418929f3 sub_141872260
 *   0x1418929fe class_142093a48::vf115
 *   0x141892ade sub_141893f30
 *   0x141892b00 sub_1417bdbe0
 *   0x141892b31 sub_1417bdbe0
 *   0x141892b62 sub_1417bdbe0
 *   0x141892c40 sub_141893f30
 *   0x141892c62 sub_1417bdbe0
 *   0x141892c93 sub_1417bdbe0
 *   0x141892cc4 sub_1417bdbe0
 *   0x141892d13 sub_14180a950
 *   0x141892d35 sub_14180a950
 *   0x141892d57 sub_14180a950
 *   0x141892d79 sub_14180a950
 *   0x141892d9b sub_14180a950
 *   0x141892dbd sub_14180a950
 *   0x141892dd3 sub_14180a360
 *   0x141892e46 sub_141870370
 *   0x141892e5a sub_1418937d0
 *   0x141892ea6 sub_1417bdbe0
 *   0x141892ecf sub_1417bdbe0
 *   0x141892eff sub_1417bdbe0
 *   0x141892f89 sub_1417bdbe0
 *   0x141893081 cosf (import)
 *   0x14189308c sinf (import)
 *   0x141893151 sub_14180a360
 *   0x14189316d sub_14180a360
 *   0x1418931aa cosf (import)
 *   0x1418931b5 sinf (import)
 *   0x14189323c sub_14180a950
 *   0x14189325a sub_141870370
 *   0x14189327d sub_1417bdbe0
 *   0x1418932e6 sub_1417bdbe0
 *   0x14189333e sub_14176caa0
 *   0x1418933fc sub_14180a950
 *   0x14189344e acosf (import)
 *   0x141893453 tanf (import)
 *   0x141893492 cosf (import)
 *   0x1418934a2 sinf (import)
 *   0x1418935b2 sub_14180a360
 *   0x1418935df sub_14180a360
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac0c g_14255ac0c read 4
 *   0x14255ac14 g_14255ac14 read 4
 * class: class_142097020 (slot 115, overrides class_142093a48::vf115) [likely]
 * vtable slots:
 *   slot 115 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: void class_142097020__vf115(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, … (34 in all) */

struct s_141893f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1418929b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_32) == 12, "");

struct s_1418929b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_33) == 12, "");

struct s_1418929b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_34) == 12, "");

struct s_1418929b0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_35) == 12, "");

struct s_1418929b0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_36) == 12, "");

struct s_1418929b0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_37) == 12, "");

struct s_1418929b0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_38) == 12, "");

struct s_1418929b0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_39) == 12, "");

struct s_1418929b0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_40) == 12, "");

struct s_1418929b0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_41) == 12, "");

struct s_1418929b0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_42) == 12, "");

struct s_1418929b0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418929b0_43) == 12, "");

// 0x1418929b0 class_142097020__vf115 (3275 bytes)
// likely: that there is no result (heuristic)
void class_142097020__vf115(struct class_142097020 *this, void *a2)
{
    struct s_141893f30_0 *v1, *v37, *v81;
    void *v2, *v18, *v48;
    struct s_1418929b0_32 *v3;
    struct s_1418929b0_33 *v4;
    struct s_1418929b0_34 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v47, v60, v70, v71, v78, v79, v82, v83, v94, v107, v108, v109, v110;
    struct s_141893f30_0 *v17, *v77;
    struct s_1418929b0_35 *v19;
    struct s_1418929b0_36 *v20;
    struct s_1418929b0_37 *v21;
    float v33, v34, v35, v38, v40, v41, v42, v43, v44, v45, v46, v52, v53, v54, v56, v57, v58, v59, v61,
        v62, v65, v66, v67, v68, v74, v75, v76, v85, v86, v87, v88, v89, v90, v91, v92, v93, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106;
    uint128_t v36, v63, v64, v72, v73, v95;
    bool v39, v69;
    struct s_1418929b0_38 *v49;
    struct s_1418929b0_39 *v50;
    struct s_1418929b0_40 *v51;
    struct s_1418929b0_41 *v55;
    struct s_1418929b0_42 *v80;
    struct s_1418929b0_43 *v84;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (((uint8_t)(this->f0x38_32 >> 9) & 1) == 0) {
        return;
    }
    sub_141872260(this);
    class_142093a48__vf115();
    if (f32_lessgreater(*(float_u *)&g_14255ac0c, 0.0f)) {
        v1 = (struct s_141893f30_0 *)this->f0x160_64;
        if (v1 != NULL) {
            sub_141893f30(v1, (void *)this + 264, &local_178);
            v2 = (void *)(this->f0x160_64 + 296);
            v3 = (struct s_1418929b0_32 *)sub_1417bdbe0(v2, &local_1c0, (void *)this + 240);
            local_108 = v3->f0x0_32;
            local_104 = v3->f0x4_32;
            local_100 = v3->f0x8_32;
            v4 = (struct s_1418929b0_33 *)sub_1417bdbe0(v2, &local_1c0, (void *)this + 192);
            local_148 = v4->f0x0_32;
            local_144 = v4->f0x4_32;
            local_140 = v4->f0x8_32;
            v5 = (struct s_1418929b0_34 *)sub_1417bdbe0(v2, &local_1c0, (void *)this + 216);
            local_128 = v5->f0x0_32;
            local_124 = v5->f0x4_32;
            local_120 = v5->f0x8_32;
        } else {
            v6 = this->f0x10c_32;
            local_178 = this->f0x108_32;
            v7 = this->f0x110_32;
            local_174 = v6;
            v8 = this->f0xf0_32;
            local_170 = v7;
            v9 = this->f0xf4_32;
            local_108 = v8;
            v10 = this->f0xf8_32;
            local_104 = v9;
            v11 = this->f0xc0_32;
            local_100 = v10;
            v12 = this->f0xc4_32;
            local_148 = v11;
            v13 = this->f0xc8_32;
            local_144 = v12;
            v14 = this->f0xd8_32;
            local_140 = v13;
            v15 = this->f0xdc_32;
            local_128 = v14;
            v16 = this->f0xe0_32;
            local_124 = v15;
            local_120 = v16;
        }
        v17 = (struct s_141893f30_0 *)this->f0x168_64;
        if (v17 != NULL) {
            sub_141893f30(v17, (void *)this + 276, &local_16c);
            v18 = (void *)(this->f0x168_64 + 296);
            v19 = (struct s_1418929b0_35 *)sub_1417bdbe0(v18, &local_1c0, (void *)this + 252);
            local_fc = v19->f0x0_32;
            local_f8 = v19->f0x4_32;
            local_f4 = v19->f0x8_32;
            v20 = (struct s_1418929b0_36 *)sub_1417bdbe0(v18, &local_1c0, (void *)this + 204);
            local_13c = v20->f0x0_32;
            local_138 = v20->f0x4_32;
            local_134 = v20->f0x8_32;
            v21 = (struct s_1418929b0_37 *)sub_1417bdbe0(v18, &local_1c0, (void *)this + 228);
            local_11c = v21->f0x0_32;
            local_118 = v21->f0x4_32;
            local_114 = v21->f0x8_32;
        } else {
            v22 = this->f0x118_32;
            local_16c = this->f0x114_32;
            v23 = this->f0x11c_32;
            local_168 = v22;
            v24 = this->f0xfc_32;
            local_164 = v23;
            v25 = this->f0x100_32;
            local_fc = v24;
            v26 = this->f0x104_32;
            local_f8 = v25;
            v27 = this->f0xcc_32;
            local_f4 = v26;
            v28 = this->f0xd0_32;
            local_13c = v27;
            v29 = this->f0xd4_32;
            local_138 = v28;
            v30 = this->f0xe4_32;
            local_134 = v29;
            v31 = this->f0xe8_32;
            local_11c = v30;
            v32 = this->f0xec_32;
            local_118 = v31;
            local_114 = v32;
        }
        v33 = *(float_u *)&g_14255abc4 * *(float_u *)&g_14255ac0c;
        sub_14180a950(a2, &local_178, &local_148, 1.0f, v33, 0x902020);
        sub_14180a950(a2, &local_178, &local_128, 1.0f, v33, 0x209020);
        sub_14180a950(a2, &local_178, &local_108, 1.0f, v33, 0x202090);
        sub_14180a950(a2, &local_16c, &local_13c, 1.0f, v33, 0xe05050);
        sub_14180a950(a2, &local_16c, &local_11c, 1.0f, v33, 0x50e050);
        sub_14180a950(a2, &local_16c, &local_fc, 1.0f, v33, 0x5050e0);
        sub_14180a360(a2, &local_178, &local_16c, 0xffff00);
    }
    v34 = *(float_u *)&g_14255ac14;
    if (!f32_lessgreater(v34, 0.0f)) {
        return;
    }
    v35 = v34 * *(float_u *)&g_14255abc4;
    if ((this->f0x1d4_8 & 1) != 0) {
        sub_141870370(this, &local_1d8);
        sub_1418937d0(this, &local_1c0, &shadow_0, /*out xmm0*/ &v36);
        v37 = (struct s_141893f30_0 *)this->f0x160_64;
        v38 = this->f0x170_f32;
        local_1b0 = v36;
        local_188 = !(as_f32((uint32_t)v36) >= v38);
        local_184 = as_f32((uint32_t)v36) > this->f0x17c_f32;
        v39 = v37 == NULL;
        if (v39) {
            v40 = as_f32(this->f0xc0_32);
            v41 = this->f0xc4_f32;
            v42 = this->f0xc8_f32;
            v43 = this->f0xd8_f32;
            v44 = this->f0xdc_f32;
            v45 = this->f0xf0_f32;
            v46 = this->f0xf4_f32;
            shadow_2 = this->f0xe0_32;
            v47 = this->f0xf8_32;
        } else {
            v48 = (void *)v37 + 296;
            v49 = (struct s_1418929b0_38 *)sub_1417bdbe0(v48, &local_1c0, (void *)this + 192);
            v40 = as_f32(v49->f0x0_32);
            v41 = v49->f0x4_f32;
            v42 = v49->f0x8_f32;
            v50 = (struct s_1418929b0_39 *)sub_1417bdbe0(v48, &local_1c0, (void *)this + 216);
            v43 = v50->f0x0_f32;
            v44 = v50->f0x4_f32;
            shadow_2 = v50->f0x8_32;
            v51 = (struct s_1418929b0_40 *)sub_1417bdbe0(v48, &local_1c0, (void *)this + 240);
            v47 = v51->f0x8_32;
            v46 = v51->f0x4_f32;
            v45 = v51->f0x0_f32;
        }
        shadow_0 = v47;
        if (v39) {
            v52 = this->f0x1c4_f32;
            v53 = as_f32(this->f0x1c8_32);
            v54 = as_f32(this->f0x1cc_32);
        } else {
            v55 = (struct s_1418929b0_41 *)sub_1417bdbe0((void *)v37 + 296, &local_1c0, (void *)this + 452);
            v52 = v55->f0x0_f32;
            v53 = as_f32(v55->f0x4_32);
            v54 = as_f32(v55->f0x8_32);
        }
        v56 = as_f32(local_1d4);
        local_1d8 = as_u32(as_f32(local_1d8) + v52 * -0.1f * v35);
        v57 = as_f32(local_1d0) + v54 * -0.1f * v35;
        shadow_3 = as_u32(v46 * 0.0f);
        local_1c8 = as_u32(v45 * 0.0f);
        local_1d0 = as_u32(v57);
        v58 = as_f32(shadow_0) * 0.0f;
        v59 = as_f32(shadow_2);
        local_1d4 = as_u32(v56 + v53 * -0.1f * v35);
        shadow_0 = as_u32(v58);
        v60 = 0;
        do {
            v61 = (float)(int64_t)(uint64_t)v60 * 0.083333336f;
            v62 = v61 * this->f0x17c_f32;
            v63 = insert128(0x3f800000, as_u32((1.0f - v61) * this->f0x170_f32 + v62), 0, 32);
            v64 = cosf(v63, v62) /* likely */;
            v65 = as_f32((uint32_t)sinf(v63) /* likely */);
            v66 = as_f32(local_1d0);
            v67 = (v40 * as_f32((uint32_t)v64) + v43 * v65 + as_f32(local_1c8)) * v35;
            v68 = (v42 * as_f32((uint32_t)v64) + v59 * v65 + as_f32(shadow_0)) * v35;
            local_1e4 = as_u32(as_f32(local_1d4) + (v41 * as_f32((uint32_t)v64) + v44 * v65 + as_f32(shadow_3)) * v35);
            local_1e8 = as_u32(v67 + as_f32(local_1d8));
            local_1e0 = as_u32(v66 + v68);
            v69 = v60 == 0;
            if (v69 || v60 == 12) {
                sub_14180a360(a2, &local_1d8, &local_1e8, *(uint32_u *)((void *)&local_118 + ((uint64_t)(v60 / 12) << 2) - 112) * 0xd000 + 0xff0000);
            }
            if (!v69) {
                sub_14180a360(a2, &local_1a8, &local_1e8, 0xff0000);
            }
            v70 = v60 + 1;
            v71 = local_1e4;
            local_1a8 = local_1e8;
            local_1a0 = local_1e0;
            local_1a4 = v71;
            v60 = v70;
        } while (v60 < 13);
        v72 = local_1b0;
        v73 = cosf(v72, v71) /* likely */;
        v74 = as_f32((uint32_t)sinf(v72) /* likely */);
        v75 = v42 * as_f32((uint32_t)v73) + as_f32(shadow_2) * v74 + as_f32(shadow_0);
        local_1e4 = as_u32(v41 * as_f32((uint32_t)v73) + v44 * v74 + as_f32(shadow_3));
        v76 = v40 * as_f32((uint32_t)v73) + v43 * v74 + as_f32(local_1c8);
        local_1e0 = as_u32(v75);
        local_1e8 = as_u32(v76);
        sub_14180a950(a2, &local_1d8, &local_1e8, 1.0f, v35, 0xff00d0);
    }
    if ((this->f0x1d4_8 & 2) == 0) {
        return;
    }
    sub_141870370(this, &local_1a8);
    v77 = (struct s_141893f30_0 *)this->f0x168_64;
    if (v77 == NULL) {
        v78 = this->f0x100_32;
        local_1e8 = this->f0xfc_32;
        v79 = this->f0x104_32;
        local_1e4 = v78;
    } else {
        v80 = (struct s_1418929b0_42 *)sub_1417bdbe0((void *)v77 + 296, &local_188, (void *)this + 252);
        local_1e8 = v80->f0x0_32;
        local_1e4 = v80->f0x4_32;
        v79 = v80->f0x8_32;
    }
    v81 = (struct s_141893f30_0 *)this->f0x160_64;
    local_1e0 = v79;
    if (v81 == NULL) {
        v82 = this->f0x1c8_32;
        local_1d8 = this->f0x1c4_32;
        v83 = this->f0x1cc_32;
        local_1d4 = v82;
    } else {
        v84 = (struct s_1418929b0_43 *)sub_1417bdbe0((void *)v81 + 296, &local_188, (void *)this + 452);
        local_1d8 = v84->f0x0_32;
        local_1d4 = v84->f0x4_32;
        v83 = v84->f0x8_32;
    }
    local_1d0 = v83;
    sub_14176caa0(&local_1d8, &local_e8, &local_d8);
    v85 = as_f32(local_1d4);
    v86 = as_f32(local_1d0);
    v87 = v85 * as_f32(local_1e4);
    local_150 = local_e8;
    shadow_2 = local_e4;
    local_1c8 = local_e0;
    local_154 = local_d8;
    shadow_0 = local_d4;
    local_1b0 = local_d0;
    v88 = as_f32(local_1d8);
    local_14c = as_u32(v88);
    v89 = v88 * as_f32(local_1e8);
    shadow_3 = as_u32(v85);
    v90 = v86 * as_f32(local_1e0);
    local_158 = as_u32(v86);
    local_188 = this->f0x1d0_32;
    sub_14180a950(a2, &local_1a8, &local_1e8, 1.0f, v35, 0xff00d0);
    v91 = this->f0x1d0_f32;
    if (v91 > 0.01f || !(v91 >= -0.01f)) {
        if (!(v91 >= 1.0f)) {
            if (v91 > -1.0f) {
                acosf(v91) /* likely */;
            }
        }
        v92 = as_f32((uint32_t)tanf() /* likely */);
    } else {
        v92 = 1000.0f;
    }
    if (!(v91 > 0.0f)) {
        v93 = -1.0f;
    } else {
        v93 = 1.0f;
    }
    v94 = 0;
    do {
        v95 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v94 * 0.27318197f);
        v96 = as_f32((uint32_t)cosf(v95) /* likely */) * v92;
        v97 = as_f32((uint32_t)sinf(v95) /* likely */) * v92;
        v98 = f32_sqrt(v97 * v97 + v96 * v96 + v93 * v93);
        if (!f32_lessgreater(v98, 0.0f)) {
            v99 = v93;
        } else {
            v100 = 1.0f / v98;
            v96 = v96 * v100;
            v99 = v100 * v93;
            v97 = v97 * v100;
        }
        v101 = as_f32(local_1a8);
        v102 = (as_f32(local_1b0) * v97 + as_f32(local_1c8) * v96 + as_f32(local_158) * v99) * v35;
        v103 = as_f32(local_1a4) + (as_f32(shadow_0) * v97 + as_f32(shadow_2) * v96 + as_f32(shadow_3) * v99) * v35;
        v104 = (as_f32(local_154) * v97 + as_f32(local_150) * v96 + as_f32(local_14c) * v99) * v35;
        local_194 = as_u32(v103);
        v105 = v101 + v104;
        v106 = as_f32(local_1a0) + v102;
        local_198 = as_u32(v105);
        local_190 = as_u32(v106);
        if (v94 == 0) {
            v107 = as_u32(v105);
            v108 = as_u32(v103);
            v109 = as_u32(v106);
        } else {
            sub_14180a360(a2, &local_1c0, &local_198, 0xff0000);
            sub_14180a360(a2, &local_1a8, &local_198, (uint32_t)(as_f32(local_188) > v87 + v89 + v90) * 0xd000 + 0xff0000);
            v107 = local_198;
            v108 = local_194;
            v109 = local_190;
        }
        v110 = v94 + 1;
        local_1c0 = v107;
        local_1bc = v108;
        local_1b8 = v109;
        v94 = v110;
    } while (v94 < 24);
    return;
}
