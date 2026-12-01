/* class_14209b500::vf5 @ 0x1418d6440
 * name: class_14209b500::vf5 (vtable); C name class_14209b500__vf5
 * 1970 bytes, 25 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00620
 * calls:
 *   0x1418d655d sub_1409c4cc0
 *   0x1418d6568 (indirect)
 *   0x1418d657b (indirect)
 *   0x1418d6588 (indirect)
 *   0x1418d6642 sub_1409c4cc0
 *   0x1418d673c (indirect)
 *   0x1418d6769 sub_141747170
 *   0x1418d677a (indirect)
 *   0x1418d67ab void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418d67ca (indirect)
 *   0x1418d67ec sub_141788740
 *   0x1418d6813 sub_1417b0f80
 *   0x1418d6889 (indirect)
 *   0x1418d689f (indirect)
 *   0x1418d6b1e (indirect)
 *   0x1418d6b99 __security_check_cookie
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_14209b500 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x14209b500 vtable_14209b500 [code]
 * interface:
 *   signature: f32@xmm0 class_14209b500__vf5(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b500; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0x78_64, f0x80_32, f0x84_32, f0x84_64, f0x88_32, f0x8c_32, f0x98_64 */

struct s_1418d6440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6440_32) == 96, "");

struct s_1418d6440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6440_33) == 520, "");

struct s_1418d6440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6440_34) == 16, "");

struct s_1418d6440_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6440_35) == 12, "");

// 0x1418d6440 class_14209b500__vf5 (1970 bytes)
// likely: the result (heuristic)
float class_14209b500__vf5(struct class_14209b500 *this)
{
    struct s_1418d6440_32 *v1, *v11;
    float v2, v3, v4, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v44,
        v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v81, v82, v83, v84;
    void *v5, *v12, *v25, *v28, *v30, *v31, *v36, *v39, *v40, *v42, *v43, *v47, *v64, *v78, *v80;
    uint32_t v24, v26, v41, v45, v46;
    uint64_t v27, v29, v32, v34, v35, v38, v51, v68, v79;
    struct s_1418d6440_34 *v33;
    struct s_1418d6440_35 *v37;
    uint64_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_190;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint32_t local_158;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    local_180 = 0xfffffffffffffffe;
    v1 = (struct s_1418d6440_32 *)this->f0x48_64;
    if (v1 == NULL) {
        *(uint128_u *)local_1c8 = *(uint128_u *)((void *)this + 24);
        *(uint128_u *)local_1b8 = *(uint128_u *)((void *)this + 40);
        local_1a8 = this->f0x38_32;
        v2 = this->f0x3c_f32;
        v3 = this->f0x40_f32;
        v4 = this->f0x44_f32;
    } else {
        v5 = (void *)this + 24;
        v6 = this->f0x40_f32;
        v7 = this->f0x3c_f32;
        v8 = this->f0x44_f32;
        v9 = v7 * v1->f0x48_f32 + v6 * v1->f0x4c_f32 + v8 * v1->f0x50_f32 + v1->f0x5c_f32;
        v10 = v7 * v1->f0x3c_f32 + v6 * v1->f0x40_f32 + v8 * v1->f0x44_f32 + v1->f0x58_f32;
        local_1a4 = as_u32(v6 * v1->f0x34_f32 + v7 * v1->f0x30_f32 + v8 * v1->f0x38_f32 + v1->f0x54_f32);
        local_1a0 = as_u32(v10);
        local_19c = as_u32(v9);
        sub_1409c4cc0(local_1c8, (void *)v1 + 48, v5);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v5) /* likely */ != 0) {
            v11 = (struct s_1418d6440_32 *)this->f0x48_64;
            v12 = (void *)VCALL(v11, 4)(v11) /* likely */;
            VCALL(v12, 9)(v12, local_150) /* likely */;
            v13 = as_f32(local_1a0);
            v14 = as_f32(local_1a4);
            v15 = as_f32(local_19c);
            v16 = as_f32(local_124) + (*(float_u *)&local_140[8] * v14 + *(float_u *)&local_140[12] * v13 + as_f32(local_130) * v15);
            v17 = as_f32(local_128) + (*(float_u *)&local_150[12] * v14 + *(float_u *)local_140 * v13 + *(float_u *)&local_140[4] * v15);
            local_1a4 = as_u32(as_f32(local_12c) + (*(float_u *)&local_150[4] * v13 + *(float_u *)local_150 * v14 + *(float_u *)&local_150[8] * v15));
            local_1a0 = as_u32(v17);
            local_19c = as_u32(v16);
            sub_1409c4cc0(local_1c8, local_150, local_1c8);
        }
        v2 = as_f32(local_1a4);
        v3 = as_f32(local_1a0);
        v4 = as_f32(local_19c);
    }
    v18 = *(float_u *)local_1c8;
    local_118 = as_u32(v18);
    v19 = *(float_u *)&local_1c8[4];
    local_108 = as_u32(v19);
    v20 = *(float_u *)&local_1c8[8];
    local_f8 = as_u32(v20);
    v21 = *(float_u *)&local_1c8[12];
    local_114 = as_u32(v21);
    v22 = *(float_u *)local_1b8;
    local_104 = as_u32(v22);
    v23 = *(float_u *)&local_1b8[4];
    local_f4 = as_u32(v23);
    local_110 = *(uint32_u *)&local_1b8[8];
    v24 = *(uint32_u *)&local_1b8[12];
    local_100 = v24;
    local_f0 = local_1a8;
    local_e8 = as_u32(v2);
    local_e4 = as_u32(v3);
    local_e0 = as_u32(v4);
    local_ec = 0;
    local_fc = 0;
    local_10c = 0;
    local_dc = 0x3f800000;
    v25 = (void *)(this->f0x98_64 + 512);
    v26 = (uint32_t)VCALL(v25, 3)(v25, v24) /* likely */;
    if (this->f0x78_64 == 0) {
        v27 = mulhi_u64((uint64_t)v26, 16) != 0 ? 0xffffffffffffffff : (uint64_t)v26 << 4;
        v28 = (void *)sub_141747170();
        v29 = VCALL(v28, 0)(v28, v27 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v27 + 8, 0) /* likely */;
        local_190 = v29;
        if (v29 == 0) {
            v30 = NULL;
        } else {
            *(uint64_u *)v29 = v26;
            v30 = (void *)(v29 + 8);
            local_1d8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(v30, 16, v26, sub_1402d4060);
        }
        this->f0x78_64 = (uint64_t)v30;
    }
    v31 = (void *)(this->f0x98_64 + 512);
    v32 = VCALL(v31, 5)(v31) /* likely */;
    if (v26 != 0) {
        v33 = (struct s_1418d6440_34 *)(v32 + 20);
        v34 = 0;
        v35 = v26;
        do {
            v36 = (void *)this->f0x78_64;
            sub_141788740(&local_118, &local_178);
            *(uint128_u *)local_150 = local_178;
            *(uint128_u *)local_140 = local_168;
            local_130 = local_158;
            v37 = (struct s_1418d6440_35 *)sub_1417b0f80(v33, &local_190, local_150);
            v38 = v34 + (uint64_t)v36;
            *(uint64_u *)v38 = v37->f0x0_64;
            v39 = (void *)(v38 + 8);
            *(uint32_u *)v39 = v37->f0x8_32;
            *(float_u *)(v38 + 12) = v33->f0xc_f32 - (v3 * *(float_u *)(v38 + 4) + v2 * *(float_u *)v38 + v4 * *(float_u *)v39);
            v33 = (void *)v33 + 44;
            v34 = v34 + 16;
            v35 = v35 - 1;
        } while (v35 != 0);
    }
    this->f0x8c_32 = 0xff7fffff;
    v40 = (void *)(this->f0x98_64 + 512);
    v41 = (uint32_t)VCALL(v40, 1)(v40) /* likely */;
    v42 = (void *)(this->f0x98_64 + 512);
    v43 = (void *)VCALL(v42, 2)(v42) /* likely */;
    v44 = 1.0f / (float)(int64_t)(uint64_t)v41;
    this->f0x84_64 = 0;
    this->f0x80_32 = 0;
    if (v41 < 4) {
        v45 = 0;
    } else {
        v46 = ((v41 - 4) >> 2) + 1;
        v47 = v43 + 8;
        v48 = this->f0x80_f32;
        v49 = this->f0x84_f32;
        v50 = this->f0x88_f32;
        v51 = v46;
        do {
            v52 = v48 + v44 * *(float_u *)(v47 - 8);
            this->f0x80_f32 = v52;
            v53 = v49 + v44 * *(float_u *)(v47 - 4);
            this->f0x84_f32 = v53;
            v54 = v50 + v44 * *(float_u *)v47;
            this->f0x88_f32 = v54;
            v55 = v52 + v44 * *(float_u *)(v47 + 4);
            this->f0x80_f32 = v55;
            v56 = v53 + v44 * *(float_u *)(v47 + 8);
            this->f0x84_f32 = v56;
            v57 = v54 + v44 * *(float_u *)(v47 + 12);
            this->f0x88_f32 = v57;
            v58 = v55 + v44 * *(float_u *)(v47 + 16);
            this->f0x80_f32 = v58;
            v59 = v56 + v44 * *(float_u *)(v47 + 20);
            this->f0x84_f32 = v59;
            v60 = v57 + v44 * *(float_u *)(v47 + 24);
            this->f0x88_f32 = v60;
            v61 = v58 + v44 * *(float_u *)(v47 + 28);
            this->f0x80_f32 = v61;
            v62 = v59 + v44 * *(float_u *)(v47 + 32);
            this->f0x84_f32 = v62;
            v63 = v60 + v44 * *(float_u *)(v47 + 36);
            this->f0x88_f32 = v63;
            v47 = v47 + 48;
            v48 = v61;
            v49 = v62;
            v50 = v63;
            v51 = v51 - 1;
        } while (v51 != 0);
        v45 = v46 << 2;
    }
    if (v45 < v41) {
        v64 = v43 + (((uint64_t)v45 * 3 + 2) << 2);
        v65 = this->f0x80_f32;
        v66 = this->f0x84_f32;
        v67 = this->f0x88_f32;
        v68 = v41 - v45;
        do {
            v69 = v65 + v44 * *(float_u *)(v64 - 8);
            this->f0x80_f32 = v69;
            v70 = v66 + v44 * *(float_u *)(v64 - 4);
            this->f0x84_f32 = v70;
            v71 = v67 + v44 * *(float_u *)v64;
            this->f0x88_f32 = v71;
            v64 = v64 + 12;
            v65 = v69;
            v66 = v70;
            v67 = v71;
            v68 = v68 - 1;
        } while (v68 != 0);
    }
    v72 = this->f0x84_f32;
    v73 = this->f0x80_f32;
    v74 = this->f0x88_f32;
    v75 = v74 * v23;
    v76 = v72 * *(float_u *)&local_1b8[12];
    v77 = v4 + (v73 * *(float_u *)&local_1b8[8] + v76 + v74 * as_f32(local_1a8));
    this->f0x80_f32 = v2 + (v73 * v18 + v72 * v19 + v74 * v20);
    this->f0x84_f32 = v3 + (v73 * v21 + v72 * v22 + v75);
    this->f0x88_f32 = v77;
    v78 = (void *)(this->f0x98_64 + 512);
    v79 = VCALL(v78, 3)(v78, v75, v43, v76) /* likely */;
    v80 = (void *)this->f0x78_64;
    if ((uint32_t)v79 == 0) {
        v81 = this->f0x8c_f32;
        v82 = v81 * v81;
        this->f0x8c_f32 = v82;
        return v82;
    }
    v83 = this->f0x8c_f32;
    for (;;) {
        v84 = *(float_u *)(v80 + 4) * this->f0x84_f32 + this->f0x80_f32 * *(float_u *)v80 + *(float_u *)(v80 + 8) * this->f0x88_f32 + *(float_u *)(v80 + 12);
        if (v84 > v83) {
            this->f0x8c_f32 = v84;
            v83 = v84;
        }
        if ((uint32_t)v79 != 1) {
            v79 = (uint32_t)v79 - 1;
            v80 = v80 + 16;
        } else {
            break;
        }
    }
    v81 = this->f0x8c_f32;
    v82 = v81 * v81;
    this->f0x8c_f32 = v82;
    return v82;
}
