/* class_141c1f360::vf220 @ 0x14065c820
 * name: class_141c1f360::vf220 (vtable); C name class_141c1f360__vf220
 * 1855 bytes, 58 blocks, 396 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065c891 (indirect)
 *   0x14065c8db (indirect)
 *   0x14065c979 sub_14073d160
 *   0x14065ca17 sub_14073d160
 *   0x14065caa9 (indirect)
 *   0x14065cac7 sub_1405b95f0
 *   0x14065cb0a sub_14073d160
 *   0x14065cb24 (indirect)
 *   0x14065cb55 sub_140539f40
 *   0x14065cb61 sub_14053d900
 *   0x14065cc84 sub_14073d160
 *   0x14065cf04 sub_14073d160
 *   0x14065cf30 __security_check_cookie
 * structure: 30 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66e0 g_1424f66e0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 220, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 220 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 220 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 220 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 220 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 220 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 220 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 220 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 220 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf220(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf219 at 0x14065fb1b, through class_141c1f360::vf220
 * virtual caller (likely): class_141c1f360::vf219 at 0x14065fb3a, through class_141c1f360::vf220
 */
struct s_14065c820_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[364];
    uint64_t f0x208_64; /* struct s_14065c820_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c820_1) == 528, "");

struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a0_32, f0x440_64 */

struct s_14065c820_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c820_3) == 12, "");

struct s_14065c820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c820_32) == 156, "");

struct s_14065c820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[912];
    union { uint32_t f0x390_32; float f0x390_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c820_33) == 916, "");

struct s_14065c820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[756];
    union { uint32_t f0x390_32; float f0x390_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c820_34) == 916, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14065c820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14065c820_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c820_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14065c820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14065c820_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c820_36) == 136, "");

// 0x14065c820 class_141c1f360__vf220 (1855 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf220(struct class_141c1f360 *this, struct s_14065c820_1 *a2, uint32_t a3, struct s_14065c820_3 *a4)
{
    struct s_14065c820_32 *v1;
    struct s_14065c820_33 *v2;
    uint32_t v3, v63, v64;
    struct s_140737860_0 *v4;
    void *v5, *v8, *v24, *v29, *v70;
    bool v6, v21;
    struct s_14065c820_35 *v7;
    struct s_14065c820_36 *v9;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25, v26, v27, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v65, v66, v67, v68;
    uint16_t v20;
    struct s_140737860_0 *v23;
    struct s_140737860_0 *v28;
    struct s_14065c820_34 *v30;
    struct s_140737860_0 *v31;
    int32_t v69, v71;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_18c[8];
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint128_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_108[16];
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

    if (a2 == NULL) {
        return 0;
    }
    if (a4 == NULL) {
        v1 = (struct s_14065c820_32 *)this->vt->vf232(this) /* likely */;
        *(uint64_u *)local_1a8 = v1->f0x90_64;
        local_1a0 = v1->f0x98_32;
        v2 = (struct s_14065c820_33 *)this->f0x280_64;
        if ((void *)v1 == v2) {
            local_1a0 = as_u32(as_f32(local_1a0) + v2->f0x390_f32);
        }
    } else {
        v3 = a4->f0x8_32;
        *(uint64_u *)local_1a8 = a4->f0x0_64;
        local_1a0 = v3;
    }
    VCALL(a2, 80)(a2, &local_180, &local_17c) /* likely */;
    local_158 = 0;
    *(uint128_u *)local_178 = 0;
    local_168 = 0;
    local_148 = 0;
    local_138 = 0;
    local_150 = 0x3f800000;
    local_14c = 0xffffffff;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0xffffffff;
    local_114 = 0;
    if ((uint64_t)a2 != this->f0x440_64) {
        sub_1405b95f0(a2, local_108);
        v4 = *(ptr_u *)&g_1424ffc98;
        *(uint64_u *)local_198 = 0;
        local_190 = 0;
        sub_14073d160(v4, local_178, this, local_108, local_1a8, 0x22286, local_198, 0);
        v5 = *(ptr_u *)&local_178[8];
        if (v5 == NULL || v5 == a2) {
            return 1;
        }
        v6 = VCALL(a2, 181)(a2) /* likely */ != 0;
        if (!v6) {
            v7 = (struct s_14065c820_35 *)a2->f0x208_64;
            if (v7 == NULL) {
                return 0;
            }
            v8 = *(ptr_u *)&g_1424f66e0;
            if (v8 == NULL) {
                *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
                sub_14053d900();
                v8 = *(ptr_u *)&g_1424f66e0;
                if (v8 == NULL) goto L_14065cb96;
            }
            v9 = (struct s_14065c820_36 *)v7->f0x50_64;
            if (v9 == NULL) {
                return 0;
            }
            while (v9 != v8) {
                v9 = (struct s_14065c820_36 *)v9->f0x80_64;
                if (v9 == NULL) {
                    return 0;
                }
            }
        }
    L_14065cb96:
        v10 = a2->f0x90_f32;
        v11 = a2->f0x94_f32;
        v12 = *(float_u *)local_1a8;
        v13 = *(float_u *)&local_1a8[4];
        v14 = v10 - v12;
        v15 = a2->f0x98_f32;
        v16 = v11 - v13;
        v17 = as_f32(local_1a0);
        v18 = v15 - v17;
        v19 = v16 * v16 + v14 * v14 + v18 * v18;
        if (v19 > 64000000.0f) {
            return 0;
        }
        v20 = this->f0x2a0_32;
        if ((((uint8_t)v20 & 1) == 0 || !v6) && v19 > 4000000.0f) {
            return 0;
        }
        v21 = a3 == 0;
        if (v21 || !((v20 >> 12) & 1)) {
            v22 = v15 + as_f32(local_17c);
            v23 = *(ptr_u *)&g_1424ffc98;
            *(uint64_u *)local_198 = 0;
            *(float_u *)local_18c = v10 + 0.0f;
            *(float_u *)&local_18c[4] = v11 + 0.0f;
            local_184 = as_u32(v22);
            local_190 = 0;
            sub_14073d160(v23, local_178, this, local_18c, local_1a8, 0x22286, local_198, 0);
            v24 = *(ptr_u *)&local_178[8];
            if (v24 == NULL || v24 == a2) {
                return 1;
            }
            v17 = as_f32(local_1a0);
            v13 = *(float_u *)&local_1a8[4];
            v12 = *(float_u *)local_1a8;
            if (v21) goto L_b35;
        }
        if ((this->f0x2a0_32 & 0x1000) == 0) {
            return 0;
        }
    L_b35:
        v25 = as_f32(local_180);
        v26 = 0.00015f;
        v27 = v25 * v25 / v19;
    } else {
        v28 = *(ptr_u *)&g_1424ffc98;
        *(uint64_u *)local_18c = 0;
        local_184 = 0;
        sub_14073d160(v28, local_178, this, (void *)a2 + 144, local_1a8, 0x22286, local_18c, 0);
        v29 = *(ptr_u *)&local_178[8];
        if (v29 == NULL) {
            this->vt->vf233_DumpTempAllocsToFile(this, this->f0x440_64) /* likely */;
            return 1;
        }
        if (v29 != a2) {
            v30 = (struct s_14065c820_34 *)this->f0x440_64;
            v31 = *(ptr_u *)&g_1424ffc98;
            *(uint64_u *)local_18c = 0;
            local_184 = 0;
            v32 = v30->f0x98_f32 + v30->f0x390_f32;
            v33 = v30->f0x90_f32 + 0.0f;
            *(float_u *)&local_198[4] = v30->f0x94_f32 + 0.0f;
            *(float_u *)local_198 = v33;
            local_190 = as_u32(v32);
            sub_14073d160(v31, local_178, this, local_198, local_1a8, 0x22286, local_18c, 0);
            v29 = *(ptr_u *)&local_178[8];
        }
        if (v29 == NULL || v29 == a2) {
            this->vt->vf233_DumpTempAllocsToFile(this, this->f0x440_64) /* likely */;
            return 1;
        }
        v25 = as_f32(local_180);
        v12 = *(float_u *)local_1a8;
        v34 = a2->f0x90_f32 - v12;
        v13 = *(float_u *)&local_1a8[4];
        v17 = as_f32(local_1a0);
        v35 = a2->f0x94_f32 - v13;
        v36 = a2->f0x98_f32 - v17;
        v26 = 0.0001f;
        v27 = v25 * v25 / (v35 * v35 + v34 * v34 + v36 * v36);
    }
    if (v26 > v27 || (this->f0x2a0_32 & 0x2000) != 0) {
        return 0;
    }
    v37 = a2->f0x94_f32;
    v38 = v25 * -1.0f;
    v39 = v37 + v25;
    v40 = v37 - v38;
    v41 = a2->f0x90_f32;
    v42 = a2->f0x98_f32;
    v43 = v41 - v25;
    v44 = v41 + v25;
    local_e8 = as_u32(v39);
    local_f4 = as_u32(v40);
    v45 = v42 - 0.0f;
    v46 = v42 + 0.0f;
    v47 = v40 - v13;
    local_f8 = as_u32(v43);
    v48 = v39 - v13;
    local_e0 = as_u32(v43);
    local_ec = as_u32(v44);
    v49 = v37 + v38;
    local_d4 = as_u32(v44);
    v50 = v43 - v12;
    local_f0 = as_u32(v45);
    v51 = v44 - v12;
    v52 = v37 - v25;
    local_e4 = as_u32(v46);
    local_d8 = as_u32(v45);
    v53 = v45 - v17;
    local_cc = as_u32(v46);
    v54 = v46 - v17;
    v55 = v50 * v50;
    v56 = v51 * v51;
    v57 = v53 * v53;
    v58 = v54 * v54;
    local_dc = as_u32(v52);
    v59 = v47 * v47 + v55 + v57;
    local_d0 = as_u32(v49);
    v60 = v48 * v48 + v56 + v58;
    if (!(v60 > v59)) {
        if (!(v59 > v60)) {
            v61 = v59;
            v62 = v59;
            v63 = 0;
            v64 = 0;
        } else {
            v61 = v59;
            v62 = v60;
            v63 = 1;
            v64 = 0;
        }
    } else {
        v61 = v60;
        v62 = v59;
        v63 = 0;
        v64 = 1;
    }
    v65 = v52 - v13;
    v66 = v65 * v65 + v55 + v57;
    if (!(v66 > v61)) {
        if (v62 > v66) {
            v62 = v66;
            v63 = 2;
        }
    } else {
        v61 = v66;
        v64 = 2;
    }
    v67 = v49 - v13;
    v68 = v67 * v67 + v56 + v58;
    if (!(v68 > v61)) {
        v63 = v62 > v68 ? 3 : v63;
    } else {
        v64 = 3;
    }
    v69 = 0;
    do {
        if ((uint32_t)v69 == v63 || (uint32_t)v69 == v64) goto continue_b54;
        *(uint64_u *)local_198 = 0;
        local_190 = 0;
        sub_14073d160(*(uint64_u *)&g_1424ffc98, local_178, this, (void *)&local_f8 + (int64_t)v69 * 12, local_1a8, 0x22286, local_198, 0);
        v70 = *(ptr_u *)&local_178[8];
        if (v70 == NULL || v70 == a2) {
            return 1;
        }
    continue_b54:
        v71 = v69 + 1;
        v69 = v71;
    } while (v69 < 4);
    return 0;
}
