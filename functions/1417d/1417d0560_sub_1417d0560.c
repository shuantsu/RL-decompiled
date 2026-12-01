/* sub_1417d0560 @ 0x1417d0560
 * 4240 bytes, 115 blocks, 967 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd3b4, unwind sub_1419fd3c0, unwind sub_1419fd3cc, unwind sub_1419fd3d8
 * calls:
 *   0x1417d05bd (indirect)
 *   0x1417d05c6 (indirect)
 *   0x1417d05fb TlsGetValue (import)
 *   0x1417d0609 sub_14180d7e0
 *   0x1417d0613 sub_1417dbf90
 *   0x1417d062a sub_1417c06e0
 *   0x1417d0644 (indirect)
 *   0x1417d066a (indirect)
 *   0x1417d0685 (indirect)
 *   0x1417d06ab (indirect)
 *   0x1417d06e0 (indirect)
 *   0x1417d06f5 sub_14182e1f0
 *   0x1417d0754 (indirect)
 *   0x1417d0772 (indirect)
 *   0x1417d0793 (indirect)
 *   0x1417d07a4 (indirect)
 *   0x1417d07b8 (indirect)
 *   0x1417d07d2 (indirect)
 *   0x1417d07ef sub_1417d2650
 *   0x1417d080a (indirect)
 *   0x1417d0825 (indirect)
 *   0x1417d0844 (indirect)
 *   0x1417d0856 (indirect)
 *   0x1417d0872 (indirect)
 *   0x1417d088c (indirect)
 *   0x1417d08b2 (indirect)
 *   0x1417d08bd (indirect)
 *   0x1417d08e6 (indirect)
 *   0x1417d090e (indirect)
 *   0x1417d091c (indirect)
 *   0x1417d093a (indirect)
 *   0x1417d0962 (indirect)
 *   0x1417d09d5 (indirect)
 *   0x1417d09ea (indirect)
 *   0x1417d09fd (indirect)
 *   0x1417d0a2b sub_1417d2650
 *   0x1417d0a45 (indirect)
 *   0x1417d0a60 (indirect)
 *   0x1417d0a7f (indirect)
 *   0x1417d0a97 (indirect)
 *   0x1417d0abf (indirect)
 *   0x1417d0acd (indirect)
 *   0x1417d0ae9 (indirect)
 *   0x1417d0b03 (indirect)
 *   0x1417d0b29 (indirect)
 *   0x1417d0b41 (indirect)
 *   0x1417d0b69 (indirect)
 *   0x1417d0bd8 (indirect)
 *   0x1417d0bf9 sub_1417d2650
 *   0x1417d0ce4 (indirect)
 *   0x1417d0d03 (indirect)
 *   0x1417d0d43 (indirect)
 *   0x1417d0d4c (indirect)
 *   0x1417d0d60 (indirect)
 *   0x1417d0d71 (indirect)
 *   0x1417d0d86 (indirect)
 *   0x1417d0d9c (indirect)
 *   0x1417d0dcb (indirect)
 *   0x1417d0dd9 (indirect)
 *   0x1417d0e06 (indirect)
 *   0x1417d0e22 (indirect)
 *   0x1417d0e3b (indirect)
 *   0x1417d0fba memset (import)
 *   0x1417d104c malloc (import)
 *   0x1417d10a3 free (import)
 *   0x1417d110a (indirect)
 *   0x1417d1126 (indirect)
 *   0x1417d1235 (indirect)
 *   0x1417d12d8 (indirect)
 *   0x1417d137b (indirect)
 *   0x1417d139b (indirect)
 *   0x1417d13be (indirect)
 *   0x1417d13da (indirect)
 *   0x1417d13f9 free (import)
 *   0x1417d1419 (indirect)
 *   0x1417d1427 (indirect)
 *   0x1417d1457 (indirect)
 *   0x1417d1497 (indirect)
 *   0x1417d14bb (indirect)
 *   0x1417d14dd sub_1417d3640
 *   0x1417d14f6 (indirect)
 *   0x1417d14ff (indirect)
 *   0x1417d150a TlsGetValue (import)
 *   0x1417d151b sub_14180d7e0
 *   0x1417d1566 QueryPerformanceCounter (import)
 *   0x1417d15b5 sub_1417c07d0
 *   0x1417d15c5 __security_check_cookie
 * structure: 63 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x142078970 "Triangle data"
 *   0x14207bbf0 "Substep size"
 *   0x14207bc00 "Number of substeps"
 *   0x14207bc18 "Sleeping"
 *   0x14207bc28 "Vertex data"
 *   0x14207bc38 "Triangle count"
 *   0x14207bc48 "Vertex count"
 *   0x14207bc58 "Tetrahedra data"
 *   0x14207bc68 "Tetrahedron count"
 *   0x14207bc80 "Debugger pick anchor"
 *   0x14207bc98 "Debugger pick joint"
 * globals:
 *   0x141cf49a8 g_141cf49a8 stored
 *   0x141cf4a08 g_141cf4a08 stored
 *   0x14207a400 g_14207a400 stored
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417d0560(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x470_64, f0x478_64, f0x508_64, f0x510_64, f0x520_64, f0x528_64, f0x538_64, f0x540_64, f0x628_64, f0x928_64, f0x930_64, f0x938_64, f0x940_64, f0x958_32, f0x9c0_64, f0xa40_32 */

struct s_1417d0560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_32) == 40, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d0560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_33) == 10, "");

struct s_1417d0560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_34) == 40, "");

struct s_1417d0560_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_35) == 40, "");

struct s_1417d0560_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[24];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_36) == 73, "");

struct s_1417d0560_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_37) == 40, "");

struct s_1417d0560_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_38) == 40, "");

struct s_1417d0560_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_39) == 40, "");

struct s_1417d0560_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_40) == 40, "");

struct s_1417d0560_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_41) == 40, "");

struct s_1417d0560_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_42) == 48, "");

struct s_1417d0560_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_43) == 40, "");

struct s_1417d0560_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_44) == 40, "");

struct s_1417d0560_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_45) == 40, "");

struct s_1417d0560_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_46) == 40, "");

struct s_1417d0560_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_47) == 12, "");

struct s_1417d0560_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_48) == 40, "");

struct s_1417d0560_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_49) == 40, "");

struct s_1417d0560_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_50) == 40, "");

struct s_1417d0560_51 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_51) == 48, "");

struct s_1417d0560_52 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_52) == 48, "");

struct s_1417d0560_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_53) == 40, "");

struct s_1417d0560_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_54) == 40, "");

struct s_1417d0560_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417d0560_56 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_55) == 116, "");

struct s_1417d0560_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[4];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0560_56) == 272, "");

// 0x1417d0560 sub_1417d0560 (4240 bytes)
// likely: that there is no result (heuristic)
void sub_1417d0560(struct class_14207a490 *this)
{
    struct s_1417d0560_32 *v1;
    void *v2, *v5, *v7, *v10, *v15, *v18, *v21, *v22, *v23, *v25, *v26, *v27, *v29, *v30, *v33, *v34,
        *v36, *v40, *v46, *v47, *v49, *v51, *v52, *v53, *v55, *v57, *v60, *v61, *v64, *v65, *v70, *v71,
        *v72, *v75, *v78, *v84, *v89, *v90, *v93, *v95, *v96, *v104, *v113, *v114, *v115, *v117, *v119,
        *v124, *v129;
    struct s_1417dbf90_0 *v3;
    struct s_1417d0560_34 *v4;
    struct s_1417d0560_35 *v6;
    uint32_t v8, v11, v12, v16, v17, v19, v20, v31, v37, v38, v42, v43, v44, v45, v58, v59, v62, v63,
        v67, v68, v76, v80, v81, v118, v120, v121, v122, v127, v131;
    uint64_t v9, v41, v69, v73, v79, v82, v85, v86, v87, v88, v91, v92, v94, v116, v125, v126, v133;
    struct s_1417d0560_36 *v13;
    struct s_1417d0560_37 *v14;
    struct s_1417d0560_38 *v24;
    struct s_1417d0560_39 *v28;
    struct s_1417d0560_40 *v32;
    struct s_1417d0560_41 *v35;
    struct s_1417d0560_42 *v39;
    struct s_1417d0560_43 *v48;
    struct s_1417d0560_44 *v50;
    struct s_1417d0560_45 *v54;
    struct s_1417d0560_46 *v56;
    struct s_1417d0560_47 *v66;
    struct s_1417d0560_48 *v74;
    struct s_1417d0560_49 *v77;
    struct s_1417d0560_50 *v83;
    struct s_1417d0560_51 *v97;
    float v98, v99, v100, v101, v102, v103, v106, v107, v108, v109, v110, v111, v112;
    struct s_1417d0560_52 *v105;
    struct s_1417d0560_53 *v123;
    struct s_1417d0560_54 *v128;
    struct s_1417d0560_55 *v130;
    struct s_1417d0560_56 *v132;
    uint8_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint8_t local_300[8];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[8];
    uint8_t local_2d0[8];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint16_t local_2b0;
    uint128_t local_2a8;
    uint64_t local_298;
    uint32_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[16];
    uint128_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_22c[8];
    uint64_t local_224;
    uint32_t local_21c;
    uint64_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint32_t local_1a8;
    uint64_t local_1a4;
    uint64_t local_19c;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_128[48];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_cc;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[8];
    uint8_t local_a4[8];
    uint32_t local_9c;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];

    local_148 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    local_140 = 4;
    local_138 = (uint64_t)&this->f0x9c0_64;
    local_130 = 0;
    v3 = (struct s_1417dbf90_0 *)TlsGetValue(this->f0xa40_32) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417dbf90_0 *)sub_14180d7e0((void *)this + 2496, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v3, 4);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 8), 0);
    v4 = *(ptr_u *)&g_1425578c8;
    if (v4 == NULL) {
        __trap("bp");
    }
    v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
    VCALL(v5, 18)(v5, (void *)this + 2020, this, 0, "Substep size", 4) /* likely */;
    v6 = *(ptr_u *)&g_1425578c8;
    if (v6 == NULL) {
        __trap("bp");
    }
    v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
    VCALL(v7, 17)(v7, (void *)this + 2016, this, 0, "Number of substeps", 4) /* likely */;
    if ((uint32_t)((this->f0x478_64 - this->f0x470_64) >> 3) != 0) {
        v8 = 0;
        do {
            v9 = (uint64_t)v8 << 3;
            v10 = *(ptr_u *)(this->f0x470_64 + v9);
            if ((uint8_t)VCALL(v10, 80)(v10) /* likely */ == 0) {
                sub_14182e1f0(*(uint64_u *)(this->f0x470_64 + v9));
            }
            v11 = v8 + 1;
            v8 = v11;
        } while (v8 < (uint32_t)((this->f0x478_64 - this->f0x470_64) >> 3));
    }
    if ((uint32_t)((this->f0x528_64 - this->f0x520_64) >> 3) != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(this->f0x520_64 + ((uint64_t)v12 << 3));
            local_318 = (uint8_t)VCALL(v13, 89)(v13) /* likely */;
            v14 = *(ptr_u *)&g_1425578c8;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
            VCALL(v15, 10)(v15, &local_318, v13, 0, "Sleeping", 2048) /* likely */;
            if (v13->f0x48_8 == 0) {
                if ((uint8_t)VCALL(v13, 89)(v13) /* likely */ != 0) goto continue_b32;
            }
            v16 = (uint32_t)(VCALL(v13, 64)(v13) /* likely */ * 3) << 2;
            v17 = v16 + 4;
            v18 = (void *)v13->f0x28_64;
            v19 = VCALL(v18, 83)(v18) /* likely */ << 2;
            v20 = v19 + 4;
            v21 = (void *)sub_1417d2650(this, (v17 > v20 ? v16 : v19) + 4);
            *(uint32_u *)v21 = v17;
            v22 = (void *)v13->f0x28_64;
            v23 = v21 + 4;
            VCALL(v22, 85)(v22, v23, 12) /* likely */;
            v24 = *(ptr_u *)&g_1425578c8;
            if (v24 == NULL) {
                __trap("bp");
            }
            v25 = (void *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32) /* likely */;
            VCALL(v25, 12)(v25, v21, v13, 0, "Vertex data", 1024) /* likely */;
            if (v13->f0x48_8 == 0) {
                v26 = (void *)v13->f0x28_64;
                if ((uint8_t)VCALL(v26, 82)(v26) /* likely */ == 0) goto continue_b32;
            }
            *(uint32_u *)v21 = v20;
            v27 = (void *)v13->f0x28_64;
            VCALL(v27, 84)(v27, v23) /* likely */;
            v28 = *(ptr_u *)&g_1425578c8;
            if (v28 == NULL) {
                __trap("bp");
            }
            v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
            VCALL(v29, 12)(v29, v21, v13, 0, "Triangle data", 1024) /* likely */;
            v30 = (void *)v13->f0x28_64;
            v31 = (uint32_t)VCALL(v30, 83)(v30) /* likely */ / 3;
            local_314 = v31;
            v32 = *(ptr_u *)&g_1425578c8;
            if (v32 == NULL) {
                __trap("bp");
            }
            v33 = (void *)VCALL(&v32->f0x20_64, 6)((void *)v32 + 32, v31) /* likely */;
            VCALL(v33, 17)(v33, &local_314, v13, 0, "Triangle count", 2048) /* likely */;
            v34 = (void *)v13->f0x28_64;
            *(uint32_u *)local_300 = (uint32_t)VCALL(v34, 77)(v34) /* likely */;
            v35 = *(ptr_u *)&g_1425578c8;
            if (v35 == NULL) {
                __trap("bp");
            }
            v36 = (void *)VCALL(&v35->f0x20_64, 6)((void *)v35 + 32) /* likely */;
            VCALL(v36, 17)(v36, local_300, v13, 0, "Vertex count", 2048) /* likely */;
            v13->f0x48_8 = 0;
        continue_b32:
            v37 = v12 + 1;
            v12 = v37;
        } while (v12 < (uint32_t)((this->f0x528_64 - this->f0x520_64) >> 3));
    }
    if ((uint32_t)((this->f0x540_64 - this->f0x538_64) >> 3) != 0) {
        v38 = 0;
        do {
            v39 = *(ptr_u *)(this->f0x538_64 + ((uint64_t)v38 << 3));
            if ((uint8_t)VCALL(v39, 74)(v39) /* likely */ != 0) goto continue_b47;
            v40 = (void *)v39->f0x28_64;
            local_314 = (uint32_t)VCALL(v40, 83)(v40) /* likely */ >> 2;
            v41 = VCALL(v39, 55)(v39) /* likely */;
            *(uint32_u *)local_300 = v41;
            v42 = (uint32_t)(v41 * 3) << 2;
            v43 = v42 + 4;
            v44 = local_314 << 4;
            v45 = v44 + 4;
            v46 = (void *)sub_1417d2650(this, (v43 < v45 ? v44 : v42) + 4);
            *(uint32_u *)v46 = v43;
            v47 = v46 + 4;
            VCALL(v39, 47)(v39, v47, 12) /* likely */;
            v48 = *(ptr_u *)&g_1425578c8;
            if (v48 == NULL) {
                __trap("bp");
            }
            v49 = (void *)VCALL(&v48->f0x20_64, 6)((void *)v48 + 32) /* likely */;
            VCALL(v49, 12)(v49, v46, v39, 0, "Vertex data", 8192) /* likely */;
            v50 = *(ptr_u *)&g_1425578c8;
            if (v50 == NULL) {
                __trap("bp");
            }
            v51 = (void *)VCALL(&v50->f0x20_64, 6)((void *)v50 + 32) /* likely */;
            VCALL(v51, 17)(v51, local_300, v39, 0, "Vertex count", 0x4000) /* likely */;
            v52 = (void *)v39->f0x28_64;
            if ((uint8_t)VCALL(v52, 82)(v52) /* likely */ == 0) goto continue_b47;
            *(uint32_u *)v46 = v45;
            v53 = (void *)v39->f0x28_64;
            VCALL(v53, 81)(v53, v47) /* likely */;
            v54 = *(ptr_u *)&g_1425578c8;
            if (v54 == NULL) {
                __trap("bp");
            }
            v55 = (void *)VCALL(&v54->f0x20_64, 6)((void *)v54 + 32) /* likely */;
            VCALL(v55, 12)(v55, v46, v39, 0, "Tetrahedra data", 8192) /* likely */;
            v56 = *(ptr_u *)&g_1425578c8;
            if (v56 == NULL) {
                __trap("bp");
            }
            v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
            VCALL(v57, 17)(v57, &local_314, v39, 0, "Tetrahedron count", 0x4000) /* likely */;
        continue_b47:
            v58 = v38 + 1;
            v38 = v58;
        } while (v38 < (uint32_t)((this->f0x540_64 - this->f0x538_64) >> 3));
    }
    if ((uint32_t)((this->f0x510_64 - this->f0x508_64) >> 3) != 0) {
        v59 = 0;
        do {
            v60 = *(ptr_u *)(this->f0x508_64 + ((uint64_t)v59 << 3));
            VCALL(v60, 8)(v60, local_268) /* likely */;
            v61 = *(ptr_u *)local_268;
            if (v61 == NULL) goto continue_b61;
            v62 = *(uint32_u *)v61;
            v63 = ((uint64_t)(v62 * 3) << 2) + 4;
            v64 = (void *)sub_1417d2650(this, v63);
            *(uint32_u *)v64 = v63;
            v65 = v64 + 4;
            v66 = *(ptr_u *)&local_268[8];
            if (v62 < 4) {
                v67 = 0;
            } else {
                v68 = ((v62 - 4) >> 2) + 1;
                v69 = v68;
                do {
                    *(uint32_u *)v65 = v66->f0x0_32;
                    *(uint32_u *)(v65 + 4) = v66->f0x4_32;
                    *(uint32_u *)(v65 + 8) = v66->f0x8_32;
                    v70 = (void *)v66 + *(uint32_u *)&local_22c[4];
                    *(uint32_u *)(v65 + 12) = *(uint32_u *)v70;
                    *(uint32_u *)(v65 + 16) = *(uint32_u *)(v70 + 4);
                    *(uint32_u *)(v65 + 20) = *(uint32_u *)(v70 + 8);
                    v71 = v70 + *(uint32_u *)&local_22c[4];
                    *(uint32_u *)(v65 + 24) = *(uint32_u *)v71;
                    *(uint32_u *)(v65 + 28) = *(uint32_u *)(v71 + 4);
                    *(uint32_u *)(v65 + 32) = *(uint32_u *)(v71 + 8);
                    v72 = v71 + *(uint32_u *)&local_22c[4];
                    *(uint32_u *)(v65 + 36) = *(uint32_u *)v72;
                    *(uint32_u *)(v65 + 40) = *(uint32_u *)(v72 + 4);
                    *(uint32_u *)(v65 + 44) = *(uint32_u *)(v72 + 8);
                    v66 = v72 + *(uint32_u *)&local_22c[4];
                    v65 = v65 + 48;
                    v69 = v69 - 1;
                } while (v69 != 0);
                v67 = v68 << 2;
            }
            if (v67 < v62) {
                v65 = v65 + 8;
                v73 = v62 - v67;
                do {
                    *(uint32_u *)(v65 - 8) = v66->f0x0_32;
                    *(uint32_u *)(v65 - 4) = v66->f0x4_32;
                    *(uint32_u *)v65 = v66->f0x8_32;
                    v66 = (void *)v66 + *(uint32_u *)&local_22c[4];
                    v65 = v65 + 12;
                    v73 = v73 - 1;
                } while (v73 != 0);
            }
            v74 = *(ptr_u *)&g_1425578c8;
            if (v74 == NULL) {
                __trap("bp");
            }
            v75 = (void *)VCALL(&v74->f0x20_64, 6)((void *)v74 + 32, v66, v65) /* likely */;
            VCALL(v75, 12)(v75, v64, v60, 0, "Vertex data", 0x10000) /* likely */;
        continue_b61:
            v76 = v59 + 1;
            v59 = v76;
        } while (v59 < (uint32_t)((this->f0x510_64 - this->f0x508_64) >> 3));
    }
    v77 = *(ptr_u *)&g_1425578c8;
    if (v77 == NULL) {
        __trap("bp");
    }
    v78 = (void *)VCALL(&v77->f0x20_64, 6)((void *)v77 + 32) /* likely */;
    v79 = VCALL(v78, 21)(v78) /* likely */;
    if (v79 != 0) {
        if (VCALL(v79, 1)(v79) /* likely */ != (uint64_t)this) {
            v79 = 0;
        } else if ((uint32_t)this->vt->vf63(this) /* likely */ == 0) {
            v79 = 0;
        } else {
            v80 = 0;
            for (;;) {
                if (*(uint64_u *)(this->vt->vf64(this) /* likely */ + ((uint64_t)v80 << 3)) == v79) break;
                v81 = v80 + 1;
                if (v81 >= (uint32_t)this->vt->vf63(this) /* likely */) {
                    v79 = 0;
                    break;
                }
                v80 = v81;
            }
        }
    }
    v82 = v79 != this->f0x930_64 ? v79 : 0;
    v83 = *(ptr_u *)&g_1425578c8;
    if (v83 == NULL) {
        __trap("bp");
    }
    v84 = (void *)VCALL(&v83->f0x20_64, 6)((void *)v83 + 32) /* likely */;
    VCALL(v84, 22)(v84, &local_310) /* likely */;
    if (v82 != this->f0x928_64) {
        this->f0x928_64 = v82;
        v85 = this->f0x938_64;
        if (v85 != 0) {
            this->vt->vf10(this, v85) /* likely */;
            this->f0x938_64 = 0;
        }
        v86 = this->f0x930_64;
        if (v86 != 0) {
            this->vt->vf8(this, v86) /* likely */;
            this->f0x930_64 = 0;
        }
        if (v82 != 0) {
            if ((uint8_t)VCALL(v82, 29)(v82) /* likely */ != 0) {
                *(uint64_u *)local_268 = 0x3f800000;
                *(uint64_u *)&local_268[8] = 0;
                local_258 = 0x3f800000;
                local_248 = 0x3f800000;
                local_240 = 0;
                local_224 = 0;
                *(uint64_u *)local_22c = 0x3f800000;
                local_218 = 0;
                local_21c = 0;
                local_210 = 0x3ecccccc;
                local_20c = 0;
                local_208 = 0x3d4ccccd;
                local_204 = 0xbf800000;
                local_1f8 = 0xbf800000;
                local_1f4 = 0xbf800000;
                local_200 = 0;
                local_1f0 = 4;
                local_1ec = 0xbf800000;
                local_1e8 = 0;
                local_1e4 = 0x7f7fffff;
                local_238 = 0x3f800000;
                local_234 = 0x3f800000;
                local_230 = 0x3f800000;
                local_1fc = 2432;
                local_1d0 = 1;
                local_1d8 = (uint64_t)&g_141cf4a08;
                local_1cc = 0x3f800000;
                local_1c8 = u128(0x3f80000000000000, 0x0);
                local_1b8 = u128(0x3f80000000000000, 0x0);
                local_1a4 = 0;
                local_1a8 = 0;
                local_19c = 0x120018;
                local_190 = 0;
                local_180 = 0xbf800000;
                local_188 = 0x3f800000;
                local_184 = 0xbf800000;
                local_178 = 0;
                local_168 = 0;
                local_160 = 0;
                local_158 = 0;
                local_150 = 0x3dcccccd;
                memset(&local_2f8, 0, 144) /* likely */;
                local_2c0 = 0;
                local_2f8 = 0x3f800000;
                local_2e8 = 0x3f800000;
                *(uint64_u *)local_2d8 = 0x3f800000;
                *(uint64_u *)local_2d0 = 0;
                local_2a8 = 0;
                local_2b8 = 0;
                local_2b0 = 0;
                local_298 = 0;
                v87 = local_280;
                local_278 = v87;
                local_290 = 1;
                local_288 = (uint64_t)&local_280;
                local_2c8 = (uint64_t)local_268;
                v88 = local_270;
                if (v88 <= v87 && (v87 == 0 || (uint32_t)((v88 - v87) >> 3) <= 1)) {
                    v89 = (void *)malloc(16, 1.0f) /* likely */;
                    v90 = (void *)local_280;
                    v91 = local_278;
                    v92 = (uint64_t)v90 > v91 ? 0 : (v91 - (uint64_t)v90 + 7) >> 3;
                    if (v92 == 0) {
                        v93 = v89;
                        v94 = 0;
                    } else {
                        v93 = v89;
                        v94 = 0;
                        do {
                            *(uint64_u *)v93 = *(uint64_u *)v90;
                            v93 = v93 + 8;
                            v94 = v94 + 1;
                            v90 = v90 + 8;
                        } while (v94 != v92);
                        v90 = (void *)local_280;
                        v91 = local_278;
                    }
                    if (v90 != NULL) {
                        free(v90, v93, v94, v92) /* likely */;
                        v91 = local_278;
                        v90 = (void *)local_280;
                    }
                    local_270 = (uint64_t)v89 + 16;
                    v87 = (uint64_t)v89 + ((uint64_t)(uint32_t)((v91 - (uint64_t)v90) >> 3) << 3);
                    local_278 = v87;
                    local_280 = (uint64_t)v89;
                }
                *(ptr_u *)v87 = &local_1d8;
                local_278 = local_278 + 8;
                *(uint32_u *)&local_2d8[4] = local_310;
                *(uint32_u *)local_2d0 = local_30c;
                *(uint32_u *)&local_2d0[4] = local_308;
                v95 = (void *)this->vt->vf7(this, &local_2f8) /* likely */;
                this->f0x930_64 = (uint64_t)v95;
                if (v95 != NULL) {
                    VCALL(v95, 3)(v95, "Debugger pick anchor") /* likely */;
                }
                local_f0 = 6;
                local_f8 = (uint64_t)&g_14207a400;
                local_c0 = 0;
                local_b8 = 0x3f800000;
                local_d8 = 0x3f800000;
                local_d0 = 0;
                *(uint64_u *)local_a4 = 0;
                *(uint64_u *)local_ac = 0x3f800000;
                local_b0 = 0;
                local_cc = 0x3f800000;
                local_c4 = 0;
                *(uint64_u *)local_98 = 0;
                local_9c = 0;
                local_90 = 0x7f7fffff;
                local_8c = 0x7f7fffff;
                local_88 = 0x3f800000;
                local_80 = 0;
                local_78 = 0;
                local_70 = 2;
                local_68 = 0;
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)local_60 = 0;
                v96 = (void *)this->f0x930_64;
                local_e8 = (uint64_t)v96;
                local_e0 = this->f0x928_64;
                v97 = (struct s_1417d0560_51 *)VCALL(v96, 9)(v96, local_128) /* likely */;
                v98 = as_f32(local_308) - v97->f0x2c_f32;
                v99 = as_f32(local_30c) - v97->f0x28_f32;
                v100 = as_f32(local_310) - v97->f0x24_f32;
                v101 = v100 * v97->f0x4_f32 + v99 * v97->f0x10_f32 + v98 * v97->f0x1c_f32;
                v102 = v99 * v97->f0x14_f32;
                v103 = v100 * v97->f0x8_f32 + v102 + v98 * v97->f0x20_f32;
                *(float_u *)&local_ac[4] = v99 * v97->f0xc_f32 + v100 * v97->f0x0_f32 + v98 * v97->f0x18_f32;
                *(float_u *)local_a4 = v101;
                *(float_u *)&local_a4[4] = v103;
                v104 = (void *)this->f0x928_64;
                v105 = (struct s_1417d0560_52 *)VCALL(v104, 9)(v104, local_128, v101, v102) /* likely */;
                v106 = as_f32(local_308) - v105->f0x2c_f32;
                v107 = as_f32(local_30c) - v105->f0x28_f32;
                v108 = as_f32(local_310) - v105->f0x24_f32;
                v109 = v106 * v105->f0x1c_f32;
                v110 = v108 * v105->f0x4_f32 + v107 * v105->f0x10_f32 + v109;
                v111 = v107 * v105->f0x14_f32;
                v112 = v108 * v105->f0x8_f32 + v111 + v106 * v105->f0x20_f32;
                local_9c = as_u32(v107 * v105->f0xc_f32 + v108 * v105->f0x0_f32 + v106 * v105->f0x18_f32);
                *(float_u *)local_98 = v110;
                *(float_u *)&local_98[4] = v112;
                *(uint32_u *)&local_58[4] = *(uint32_u *)&local_58[4] | 5;
                v113 = (void *)this->f0x928_64;
                *(float_u *)local_60 = as_f32((uint32_t)VCALL(v113, 46)(v113, v109, v110, v111) /* likely */) * 100.0f;
                v114 = (void *)this->f0x928_64;
                *(float_u *)&local_60[4] = as_f32((uint32_t)VCALL(v114, 46)(v114) /* likely */) * 2.0f;
                v115 = (void *)this->vt->vf9(this, &local_f8) /* likely */;
                this->f0x938_64 = (uint64_t)v115;
                if (v115 != NULL) {
                    VCALL(v115, 22)(v115, "Debugger pick joint") /* likely */;
                }
                local_f8 = (uint64_t)&g_141cf49a8;
                v116 = local_280;
                if (v116 != 0) {
                    free(v116) /* likely */;
                }
            }
        }
    }
    v117 = (void *)this->f0x930_64;
    if (v117 != NULL) {
        if (v82 == 0) {
            this->vt->vf8(this, v117) /* likely */;
            this->f0x930_64 = 0;
        } else {
            VCALL(v117, 14)(v117, &local_310) /* likely */;
        }
    }
    v118 = this->f0x958_32;
    this->f0x958_32 = 0;
    v119 = (void *)this->f0x628_64;
    VCALL(v119, 109)(v119, this == NULL ? 0 : (uint64_t)this + 48, 0) /* likely */;
    v120 = this->f0x958_32;
    v121 = v120;
    while (v121 < v118) {
        v122 = v121 & 0x3ff;
        v123 = *(ptr_u *)&g_1425578c8;
        if (v123 == NULL) {
            __trap("bp");
        }
        v124 = (void *)VCALL(&v123->f0x20_64, 6)((void *)v123 + 32) /* likely */;
        v125 = (uint64_t)((v121 - v122) >> 10) << 3;
        v126 = (uint64_t)(v122 << 1) << 3;
        VCALL(v124, 6)(v124, *(uint64_u *)(this->f0x940_64 + v125) + v126, 32) /* likely */;
        *(uint64_u *)(*(uint64_u *)(this->f0x940_64 + v125) + v126) = 0;
        v127 = v121 + 1;
        v121 = v127;
    }
    sub_1417d3640(this, 0);
    v128 = *(ptr_u *)&g_1425578c8;
    if (v128 == NULL) {
        __trap("bp");
    }
    v129 = (void *)VCALL(&v128->f0x20_64, 6)((void *)v128 + 32) /* likely */;
    VCALL(v129, 4)(v129) /* likely */;
    v130 = (struct s_1417d0560_55 *)TlsGetValue(this->f0xa40_32) /* likely */;
    if (v130 == NULL) {
        v130 = (struct s_1417d0560_55 *)sub_14180d7e0((void *)this + 2496, __noarg, __noarg, __noarg) /* likely */;
    }
    v131 = (uint32_t)((int64_t)(v130->f0x10_64 - v130->f0x8_64) / 56) - 1;
    if (v131 >= 5) {
        v132 = (struct s_1417d0560_56 *)v130->f0x60_64;
        if (v132->f0xe0_64 != 0) {
            QueryPerformanceCounter(local_300, v131) /* likely */;
            v132->f0x108_64 = *(uint64_u *)local_300 - v132->f0x108_64;
            v130->f0x70_32 = v130->f0x70_32 - 1;
            v132->f0xec_32 = v132->f0xec_32 + 1;
            v132->f0xf0_64 = v132->f0xf0_64 + v132->f0x108_64;
            v130->f0x68_64 = v130->f0x68_64 - 4;
            v133 = (uint64_t)*(uint32_u *)v130->f0x68_64 * 56 + v130->f0x60_64 + 24;
            *(uint64_u *)v133 = *(uint64_u *)v133 + v132->f0x108_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 8), 0);
    return;
}
