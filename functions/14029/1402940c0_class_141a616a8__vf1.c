/* class_141a616a8::vf1 @ 0x1402940c0
 * name: class_141a616a8::vf1 (vtable); C name class_141a616a8__vf1
 * 6343 bytes, 160 blocks, 1409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140294167 (indirect)
 *   0x140294199 sub_1402a8980
 *   0x1402943f3 sqrtf (import)
 *   0x14029447d sqrtf (import)
 *   0x1402944e1 sqrtf (import)
 *   0x140294544 sqrtf (import)
 *   0x1402945f2 (indirect)
 *   0x140294647 class_141a62058::class_141a62058
 *   0x140294667 (indirect)
 *   0x14029466f (indirect)
 *   0x140294679 sub_1402a8980
 *   0x14029472d (indirect)
 *   0x140294744 (indirect)
 *   0x14029478e sub_1402a8980
 *   0x1402947c7 sub_1402a5d40
 *   0x1402947ec class_141a62058::vf1
 *   0x140294843 sub_1402a40a0
 *   0x140294885 sub_1402adb30
 *   0x140294896 sub_1402adb30
 *   0x14029494c sub_1402c4250
 *   0x140294991 sub_1402c4290
 *   0x140294a9c sub_1402c4250
 *   0x140294aee sub_1402c4290
 *   0x140294bf5 sub_1402c4250
 *   0x140294c3e sub_1402c4290
 *   0x140294c73 sub_1402a8980
 *   0x140294c96 class_141a62058::vf1
 *   0x140294d08 (indirect)
 *   0x140294d15 (indirect)
 *   0x140294d53 sub_1402a35e0
 *   0x140294d96 sub_1402adb30
 *   0x140294dad sub_1402c4290
 *   0x140294dd2 class_141a62058::vf1
 *   0x140294eb4 sqrtf (import)
 *   0x140294f1a sqrtf (import)
 *   0x140294f56 (indirect)
 *   0x140294f62 (indirect)
 *   0x14029504e sinf (import)
 *   0x14029506b sqrtf (import)
 *   0x140295079 cosf (import)
 *   0x1402950c2 sinf (import)
 *   0x1402950f4 sqrtf (import)
 *   0x140295101 cosf (import)
 *   0x1402952c5 sub_14027f9b0
 *   0x140295590 sub_14027f9b0
 *   0x1402958c6 class_141a62058::vf1
 *   0x140295920 sub_1402adb30
 *   0x14029592f __security_check_cookie
 * structure: 76 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 28 loads from read-only memory folded
 * globals:
 *   0x141a616c8 g_141a616c8 stored
 *   0x141a616e8 g_141a616e8 stored
 *   0x141a61708 g_141a61708 stored
 *   0x1422ac008 g_1422ac008 read 4
 * class: class_141a616a8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a616a8 vtable_141a616a8 [code]
 * interface:
 *   signature: void class_141a616a8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402940c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402940c0_34 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1402940c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_2) == 32, "");

struct s_1402940c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402940c0_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_1) == 32, "");

struct class_141a616a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_8, f0x2c_32, f0x30_32 */

struct s_1402940c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1402940c0_36 * */
    uint64_t f0x10_64; /* struct s_1402940c0_37 * */
    uint64_t f0x18_64; /* struct s_1402940c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_32) == 32, "");

struct s_1402940c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[60];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64; /* struct s_1402a35e0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_33) == 80, "");

struct s_1402940c0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[60];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[4];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64; /* struct s_1402a5d40_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_34) == 124, "");

struct s_1402a8980_0; /* likely: accessed elsewhere (types.h) */

struct s_1402940c0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402940c0_35) == 60, "");

struct s_1402940c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_36) == 1124, "");

struct s_1402940c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_37) == 24, "");

struct s_1402940c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_38) == 24, "");

struct s_1402adb30_1; /* likely: accessed elsewhere (types.h) */

struct s_1402940c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402a35e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_39) == 32, "");

struct s_1402a35e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1402940c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[25];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_40) == 34, "");

struct s_1402a5d40_1; /* likely: accessed elsewhere (types.h) */

struct s_1402a35e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402940c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402940c0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_41) == 32, "");

struct s_1402940c0_42 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402940c0_42) == 60, "");

struct s_1402940c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402a35e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_43) == 32, "");

struct s_1402940c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402940c0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_44) == 32, "");

struct s_1402940c0_45 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402940c0_45) == 44, "");

// 0x1402940c0 class_141a616a8__vf1 (6343 bytes)
// likely: that there is no result (heuristic)
void class_141a616a8__vf1(struct class_141a616a8 *this, struct s_1402940c0_1 *a2, struct s_1402940c0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1402940c0_32 *v1;
    uint64_t v2, v6, v10, v21, v30, v31, v32, v45, v47, v58, v59, v72, v75, v214, v223, v225, v232, v248,
        v260, v283;
    void *v3, *v22, *v27, *v29, *v42, *v44, *v55, *v57, *v218, *v227, *v233;
    struct s_1402940c0_33 *v4;
    struct s_1402940c0_34 *v5;
    uint128_t v7, v13, v17, v60, v68, v69, v87, v89, v90, v92, v96, v99, v101, v102, v107, v108, v114,
        v115, v118, v124, v125, v129, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v204, v205, v206, v207, v208, v209, v210, v211, v212, v231, v237,
        v259, v261, v266, v267, v274, v276, v279;
    float v8, v9, v19, v24, v25, v26, v38, v39, v40, v51, v52, v53, v61, v62, v63, v64, v65, v66, v67,
        v70, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v91, v93, v94, v95, v97, v98, v100,
        v105, v106, v109, v110, v111, v116, v117, v119, v120, v121, v122, v123, v126, v127, v128, v130,
        v131, v132, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v226, v228, v229, v230, v234, v235, v236, v238, v239,
        v240, v241, v242, v243, v244, v245, v246, v247, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v262, v263, v264, v265, v268, v269, v270, v271, v272, v273, v275, v277, v278, v280,
        v281;
    struct s_1402a35e0_2 *v11;
    struct s_1402940c0_35 *v12, *v23, *v145, *v213, *v217;
    int32_t v14, v28, v33, v41, v43, v54, v56, v104, v112, v113, v215, v216, v219, v220, v221, v222, v224;
    uint32_t v15, v16, v34, v35, v46, v48, v49;
    struct s_1402940c0_40 *v18;
    struct s_1402940c0_36 *v20, *v71, *v76, *v282;
    struct s_1402940c0_41 *v36;
    struct s_1402940c0_42 *v37, *v50;
    struct s_1402adb30_1 *v73, *v74;
    uint8_t v103;
    struct s_1402940c0_45 *v133;
    struct s_1402adb30_1 *v284, *v285;
    uint8_t local_488;
    uint32_t local_468;
    uint32_t local_464;
    uint32_t local_460;
    uint32_t local_45c;
    uint8_t local_458[16];
    uint64_t local_448;
    uint8_t local_440;
    uint32_t local_438;
    uint8_t local_428[16];
    uint32_t local_418;
    uint8_t local_408[16];
    uint32_t local_3f8;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint8_t local_3d8[8];
    uint64_t local_3d0;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint8_t local_3b8[8];
    uint64_t local_3b0;
    uint32_t local_3a8;
    uint32_t local_3a4;
    uint32_t local_3a0;
    uint32_t local_39c;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[16];
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint64_t local_338;
    uint64_t local_330;
    uint32_t local_314;
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[8];
    uint8_t local_2c0[8];
    uint8_t local_2b8[16];
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint8_t local_29c;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint32_t local_218;
    uint64_t local_208;
    uint64_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108;
    uint64_t local_100;

    local_3d0 = a4;
    *(ptr_u *)local_3d8 = a3;
    local_3b0 = (uint64_t)a2;
    v1 = (struct s_1402940c0_32 *)a5;
    v2 = this->f0x20_64;
    if (v2 == 0) {
        v3 = (void *)this->f0x8_64;
        v2 = VCALL(v3, 2)(v3, a2->f0x10_64, a3->f0x10_64) /* likely */;
        this->f0x20_64 = v2;
        this->f0x28_8 = 1;
    }
    v1->f0x8_64 = v2;
    v4 = (struct s_1402940c0_33 *)a2->f0x8_64;
    v5 = (struct s_1402940c0_34 *)a3->f0x8_64;
    if (v4->f0x8_32 != 10 || v5->f0x8_32 != 10) {
        class_141a62058__ctor((struct class_141a62058 *)local_368, v4, v5, this->f0x10_64, this->f0x18_64);
        local_338 = (uint64_t)v4;
        local_330 = (uint64_t)v5;
        v6 = *(uint64_u *)(v5->f0x0_64 + 96);
        v7 = VCALL(v4, 12)(v4) /* likely */;
        v8 = as_f32((uint32_t)v7) + as_f32((uint32_t)((fn_t)v6)(v5) /* likely */);
        v9 = as_f32((uint32_t)sub_1402a8980(this->f0x20_64)) + v8;
        local_218 = as_u32(v9 * v9);
        v10 = local_3b0 + 24;
        v11 = *(ptr_u *)v10;
        local_298 = *(uint128_u *)v11;
        local_288 = *(uint128_u *)((void *)v11 + 16);
        local_278 = *(uint128_u *)((void *)v11 + 32);
        local_268 = *(uint128_u *)((void *)v11 + 48);
        v12 = (struct s_1402940c0_35 *)a3->f0x18_64;
        local_258 = *(uint128_u *)v12;
        local_248 = *(uint128_u *)&v12->f0x10_32;
        local_238 = *(uint128_u *)&v12->f0x20_32;
        v13 = *(uint128_u *)&v12->f0x30_32;
        local_228 = v13;
        v14 = v4->f0x8_32;
        local_3f8 = 0;
        if (v14 <= 6) {
            if ((int32_t)v5->f0x8_32 <= 6) {
                *(ptr_u *)local_3b8 = (void *)&g_141a616e8;
                if (v14 != 0) {
                    v15 = (uint32_t)VCALL(v4, 12)(v4, v13) /* likely */;
                } else {
                    v15 = 0;
                }
                if (v5->f0x8_32 != 0) {
                    v16 = (uint32_t)VCALL(v5, 12)(v5) /* likely */;
                } else {
                    v16 = 0;
                }
                *(ptr_u *)local_2c8 = (void *)&g_141a61708;
                *(ptr_u *)local_2c0 = v1;
                local_2a8 = v15;
                local_2a4 = v16;
                local_29c = 0;
                if (v4->f0x48_64 != 0) {
                    if (v5->f0x48_64 != 0) {
                        v17 = sub_1402a8980(this->f0x20_64);
                        v18 = (struct s_1402940c0_40 *)local_3d0;
                        if (v18->f0x21_8 == 0) {
                            local_488 = 0;
                            sub_1402a7a20((struct class_141a62058 *)local_368, &local_298, local_2c8, v18->f0x0_64);
                            *(uint128_u *)local_408 = *(uint128_u *)local_2b8;
                            v19 = as_f32(local_2a0);
                            if (local_29c == 0 || !(0.0f > v19)) goto L_b59;
                        } else {
                            if ((uint8_t)sub_1402a5d40(v4->f0x48_64, v5->f0x48_64, *(uint64_u *)v10, a3->f0x18_64, local_408, v1) == 0) goto L_b59;
                            v19 = -1e30f;
                        }
                        sub_1402a40a0(local_408, v4->f0x48_64, v5->f0x48_64, *(uint64_u *)v10, a3->f0x18_64, v19 - as_f32((uint32_t)v17), (uint32_t)v17, v1);
                    L_b59:
                        if (this->f0x28_8 == 0) {
                            return;
                        }
                        v20 = (struct s_1402940c0_36 *)v1->f0x8_64;
                        if (v20->f0x460_32 == 0) {
                            return;
                        }
                        v21 = *(uint64_u *)(v1->f0x10_64 + 16);
                        v22 = (void *)(*(uint64_u *)(v1->f0x18_64 + 16) + 16);
                        if (v20->f0x450_64 == v21) {
                            sub_1402adb30(v20, v21 + 16, v22);
                            return;
                        }
                        sub_1402adb30(v20, v22, v21 + 16);
                        return;
                    }
                    if (v5->f0x8_32 == 1) {
                        local_440 = 1;
                        local_448 = 0;
                        *(uint64_u *)&local_458[4] = 0;
                        v23 = (struct s_1402940c0_35 *)a3->f0x18_64;
                        v24 = v5->f0x54_f32;
                        v25 = v5->f0x50_f32;
                        v26 = v5->f0x58_f32;
                        *(float_u *)local_428 = v24 * v23->f0x4_f32 + v25 * v23->f0x0_f32 + v26 * v23->f0x8_f32 + v23->f0x30_f32;
                        *(float_u *)&local_428[4] = v24 * v23->f0x14_f32 + v25 * v23->f0x10_f32 + v26 * v23->f0x18_f32 + v23->f0x34_f32;
                        *(float_u *)&local_428[8] = v24 * v23->f0x24_f32 + v25 * v23->f0x20_f32 + v26 * v23->f0x28_f32 + v23->f0x38_f32;
                        *(uint32_u *)&local_428[12] = 0;
                        v27 = (void *)sub_1402c4250(16, 16) /* likely */;
                        v28 = *(uint32_u *)&local_458[4];
                        if (v28 >= 1) {
                            v29 = v27;
                            v30 = v28;
                            do {
                                if (v29 != NULL) {
                                    *(uint128_u *)v29 = *(uint128_u *)(v29 + (local_448 - (uint64_t)v27));
                                }
                                v29 = v29 + 16;
                                v30 = v30 - 1;
                            } while (v30 != 0);
                        }
                        v31 = local_448;
                        if (v31 != 0 && local_440 != 0) {
                            sub_1402c4290(v31);
                        }
                        local_440 = 1;
                        local_448 = (uint64_t)v27;
                        *(uint32_u *)&local_458[8] = 1;
                        v32 = ((int64_t)*(int32_u *)&local_458[4] << 4) + (uint64_t)v27;
                        if (v32 == 0) {
                            v33 = 1;
                        } else {
                            *(uint128_u *)v32 = *(uint128_u *)local_428;
                            v33 = *(uint32_u *)&local_458[8];
                            v27 = (void *)local_448;
                        }
                        v34 = *(uint32_u *)&local_458[4];
                        v35 = v34 + 1;
                        *(uint32_u *)&local_458[4] = v35;
                        v36 = *(ptr_u *)local_3d8;
                        v37 = (struct s_1402940c0_42 *)v36->f0x18_64;
                        v38 = v5->f0x64_f32;
                        v39 = v5->f0x60_f32;
                        v40 = v5->f0x68_f32;
                        *(float_u *)local_428 = v38 * v37->f0x4_f32 + v39 * v37->f0x0_f32 + v40 * v37->f0x8_f32 + v37->f0x30_f32;
                        *(float_u *)&local_428[4] = v38 * v37->f0x14_f32 + v39 * v37->f0x10_f32 + v40 * v37->f0x18_f32 + v37->f0x34_f32;
                        *(float_u *)&local_428[8] = v38 * v37->f0x24_f32 + v39 * v37->f0x20_f32 + v40 * v37->f0x28_f32 + v37->f0x38_f32;
                        *(uint32_u *)&local_428[12] = 0;
                        if (v35 == (uint32_t)v33) {
                            if (v34 != -1) {
                                v41 = v35 << 1;
                            } else {
                                v41 = 1;
                            }
                            local_464 = v41;
                            if (v33 < v41) {
                                if (v41 == 0) {
                                    v42 = NULL;
                                } else {
                                    v42 = (void *)sub_1402c4250((int64_t)v41 << 4, 16) /* likely */;
                                    v27 = (void *)local_448;
                                }
                                v43 = *(uint32_u *)&local_458[4];
                                if (v43 >= 1) {
                                    v44 = v42;
                                    v45 = v43;
                                    do {
                                        if (v44 != NULL) {
                                            *(uint128_u *)v44 = *(uint128_u *)(v27 - (uint64_t)v42 + (uint64_t)v44);
                                            v27 = (void *)local_448;
                                        }
                                        v44 = v44 + 16;
                                        v45 = v45 - 1;
                                    } while (v45 != 0);
                                }
                                if (v27 != NULL && local_440 != 0) {
                                    sub_1402c4290(v27);
                                }
                                local_440 = 1;
                                local_448 = (uint64_t)v42;
                                v46 = local_464;
                                *(uint32_u *)&local_458[8] = v46;
                                v27 = v42;
                                v36 = *(ptr_u *)local_3d8;
                                v33 = v46;
                            }
                        }
                        v47 = ((int64_t)*(int32_u *)&local_458[4] << 4) + (uint64_t)v27;
                        if (v47 != 0) {
                            *(uint128_u *)v47 = *(uint128_u *)local_428;
                            v33 = *(uint32_u *)&local_458[8];
                            v27 = (void *)local_448;
                        }
                        v48 = *(uint32_u *)&local_458[4];
                        v49 = v48 + 1;
                        *(uint32_u *)&local_458[4] = v49;
                        v50 = (struct s_1402940c0_42 *)v36->f0x18_64;
                        v51 = v5->f0x74_f32;
                        v52 = v5->f0x70_f32;
                        v53 = v5->f0x78_f32;
                        *(float_u *)local_428 = v51 * v50->f0x4_f32 + v52 * v50->f0x0_f32 + v53 * v50->f0x8_f32 + v50->f0x30_f32;
                        *(float_u *)&local_428[4] = v51 * v50->f0x14_f32 + v52 * v50->f0x10_f32 + v53 * v50->f0x18_f32 + v50->f0x34_f32;
                        *(float_u *)&local_428[8] = v51 * v50->f0x24_f32 + v52 * v50->f0x20_f32 + v53 * v50->f0x28_f32 + v50->f0x38_f32;
                        *(uint32_u *)&local_428[12] = 0;
                        if (v49 == (uint32_t)v33) {
                            if (v48 == -1) {
                                v54 = 1;
                            } else {
                                v54 = v49 << 1;
                            }
                            if (v33 < v54) {
                                if (v54 == 0) {
                                    v55 = NULL;
                                } else {
                                    v55 = (void *)sub_1402c4250((int64_t)v54 << 4, 16) /* likely */;
                                    v27 = (void *)local_448;
                                }
                                v56 = *(uint32_u *)&local_458[4];
                                if (v56 >= 1) {
                                    v57 = v55;
                                    v58 = v56;
                                    do {
                                        if (v57 != NULL) {
                                            *(uint128_u *)v57 = *(uint128_u *)(v27 - (uint64_t)v55 + (uint64_t)v57);
                                            v27 = (void *)local_448;
                                        }
                                        v57 = v57 + 16;
                                        v58 = v58 - 1;
                                    } while (v58 != 0);
                                }
                                if (v27 != NULL && local_440 != 0) {
                                    sub_1402c4290(v27);
                                }
                                local_440 = 1;
                                local_448 = (uint64_t)v55;
                                *(uint32_u *)&local_458[8] = v54;
                                v27 = v55;
                            }
                        }
                        v59 = ((int64_t)*(int32_u *)&local_458[4] << 4) + (uint64_t)v27;
                        if (v59 != 0) {
                            *(uint128_u *)v59 = *(uint128_u *)local_428;
                        }
                        *(uint32_u *)&local_458[4] = *(uint32_u *)&local_458[4] + 1;
                        v60 = sub_1402a8980(this->f0x20_64);
                        local_488 = 0;
                        sub_1402a7a20((struct class_141a62058 *)local_368, &local_298, local_3b8, *(uint64_u *)local_3d0);
                        v61 = as_f32(local_358);
                        v62 = as_f32(local_354);
                        v63 = v62 * v62;
                        v64 = as_f32(local_350);
                        v65 = v61 * v61 + v63 + v64 * v64;
                        if (v65 > 1.1920929e-7f) {
                            v66 = 1.0f / v65;
                            v67 = v61 * v66;
                            *(float_u *)local_408 = v67;
                            *(float_u *)&local_408[4] = v62 * v66;
                            *(float_u *)&local_408[8] = v64 * v66;
                            *(uint32_u *)&local_408[12] = 0;
                            v68 = VCALL(v5, 12)(v5, v63, v65, v67) /* likely */;
                            v69 = VCALL(v4, 12)(v4) /* likely */;
                            v70 = as_f32(local_314) - as_f32((uint32_t)v69) - as_f32((uint32_t)v68) - as_f32((uint32_t)v60);
                            sub_1402a35e0(local_408, v4->f0x48_64, *(uint64_u *)(local_3b0 + 24), local_458, v70, (uint32_t)v60, v1);
                        }
                        if (this->f0x28_8 != 0) {
                            v71 = (struct s_1402940c0_36 *)v1->f0x8_64;
                            if (v71->f0x460_32 != 0) {
                                v72 = *(uint64_u *)(v1->f0x10_64 + 16);
                                v73 = (struct s_1402adb30_1 *)(*(uint64_u *)(v1->f0x18_64 + 16) + 16);
                                if (v71->f0x450_64 == v72) {
                                    v74 = v73;
                                    v73 = (struct s_1402adb30_1 *)(v72 + 16);
                                } else {
                                    v74 = (struct s_1402adb30_1 *)(v72 + 16);
                                }
                                sub_1402adb30(v71, v73, v74);
                            }
                        }
                        v75 = local_448;
                        if (v75 == 0 || local_440 == 0) {
                            return;
                        }
                        sub_1402c4290(v75);
                        return;
                    }
                }
            }
        }
        local_488 = 0;
        sub_1402a7a20((struct class_141a62058 *)local_368, &local_298, v1, *(uint64_u *)local_3d0);
        if (this->f0x2c_32 != 0) {
            v76 = (struct s_1402940c0_36 *)v1->f0x8_64;
            if ((int32_t)v76->f0x460_32 < (int32_t)this->f0x30_32) {
                v77 = as_f32(local_358);
                v78 = as_f32(local_354);
                v79 = as_f32(local_350);
                v80 = v77 * v77 + v78 * v78 + v79 * v79;
                if (v80 > 1.1920929e-7f) {
                    v81 = 1.0f / v80;
                    v82 = v77 * v81;
                    *(float_u *)local_3b8 = v82;
                    v83 = v78 * v81;
                    local_45c = as_u32(v83);
                    v84 = v79 * v81;
                    local_3c0 = as_u32(v84);
                    v85 = v83 * v83;
                    local_3c8 = as_u32(v85);
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v84) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.70710677f)) {
                        v86 = v82 * v82 + v85;
                        if (!(v86 > 2.220446e-16f)) {
                            v87 = (uint128_t)as_u32(v83);
                            v88 = 0.0f;
                        } else {
                            if (0.0f > v86) {
                                v89 = sqrtf(v76, v86, v85, v83) /* likely */;
                                v87 = local_45c;
                            } else {
                                v89 = (uint128_t)as_u32(f32_sqrt(v86));
                                v87 = (uint128_t)as_u32(v83);
                            }
                            v88 = 1.0f / as_f32((uint32_t)v89);
                        }
                        v90 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v91 = v88 * v82;
                        v92 = insert128(v90, as_u32(as_f32((uint32_t)v90) * v88), 0, 32);
                        v93 = 0.0f;
                    } else {
                        v94 = v84 * v84 + v85;
                        if (!(v94 > 2.220446e-16f)) {
                            v95 = 0.0f;
                            v87 = (uint128_t)as_u32(v83);
                        } else {
                            if (0.0f > v94) {
                                v96 = sqrtf(v76, v94, v85, v83) /* likely */;
                                v87 = local_45c;
                            } else {
                                v96 = (uint128_t)as_u32(f32_sqrt(v94));
                                v87 = (uint128_t)as_u32(v83);
                            }
                            v95 = 1.0f / as_f32((uint32_t)v96);
                        }
                        v97 = as_f32((uint32_t)((uint128_t)as_u32(v84) ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v98 = as_f32((uint32_t)v87) * v95;
                        local_3f8 = as_u32(v98);
                        v91 = v97 * v95;
                        v92 = 0;
                        v93 = v98;
                    }
                    local_460 = as_u32(v91);
                    local_438 = v92;
                    v99 = VCALL(v4, 4)(v4, __noarg, __noarg, v87) /* likely */;
                    v100 = as_f32((uint32_t)VCALL(v5, 4)(v5) /* likely */);
                    if (!(v100 > as_f32((uint32_t)v99))) {
                        v101 = insert128(0x3ec90fdb, as_u32(f32_min_x86(0.3926991f, *(float_u *)&g_1422ac008 / v100)), 0, 32);
                        local_398 = local_258;
                        local_388 = local_248;
                        local_378 = local_238;
                        v102 = local_228;
                        v103 = 0;
                    } else {
                        v101 = insert128(0x3ec90fdb, as_u32(f32_min_x86(0.3926991f, *(float_u *)&g_1422ac008 / as_f32((uint32_t)v99))), 0, 32);
                        local_398 = local_298;
                        local_388 = local_288;
                        local_378 = local_278;
                        v102 = local_268;
                        v103 = 1;
                    }
                    *(uint128_u *)local_458 = v102;
                    v104 = this->f0x2c_32;
                    if (v104 >= 1) {
                        v105 = as_f32((uint32_t)v101) * 0.5f;
                        *(float_u *)local_3d8 = v105;
                        v106 = as_f32((uint32_t)v92) * as_f32((uint32_t)v92) + v91 * v91 + v93 * v93;
                        local_3c4 = as_u32(v106);
                        v107 = insert128(v92, as_u32(v106), 0, 32);
                        v108 = insert128(v101, as_u32(v105), 0, 32);
                        v109 = as_f32((uint32_t)v92);
                        v110 = v91;
                        v111 = v93;
                        v112 = v104;
                        v113 = 0;
                        v114 = (uint128_t)as_u32(v82);
                        do {
                            if (!(as_f32((uint32_t)v107) > 1.1920929e-7f)) goto continue_b154;
                            v115 = sinf(v108) /* likely */;
                            if (0.0f > as_f32((uint32_t)v107)) {
                                v116 = as_f32((uint32_t)sqrtf(v107, 0.0) /* likely */);
                            } else {
                                v116 = f32_sqrt(as_f32((uint32_t)v107));
                            }
                            v117 = as_f32((uint32_t)v115) / v116;
                            v118 = cosf(v108) /* likely */;
                            v119 = v117 * v109;
                            v120 = v117 * v110;
                            v121 = v117 * v111;
                            v122 = (float)v112;
                            v123 = (float)v113;
                            v124 = insert128(0x40c90fdb, as_u32(6.2831855f / v122 * v123 * 0.5f), 0, 32);
                            v125 = sinf(v124, v122, v123) /* likely */;
                            v126 = as_f32((uint32_t)v114) * as_f32((uint32_t)v114) + as_f32(local_3c8) + v84 * v84;
                            if (0.0f > v126) {
                                v127 = as_f32((uint32_t)sqrtf(insert128(v114, as_u32(v126), 0, 32), 0.0) /* likely */);
                            } else {
                                v127 = f32_sqrt(v126);
                            }
                            v128 = as_f32((uint32_t)v125) / v127;
                            v129 = cosf(v124) /* likely */;
                            v130 = v128 * as_f32((uint32_t)v114);
                            v131 = v128 * as_f32(local_45c);
                            v132 = v128 * v84;
                            v133 = *(ptr_u *)(local_3b0 + 24);
                            v134 = as_f32(as_u32(v130) ^ 0x80000000);
                            v135 = as_f32(as_u32(v131) ^ 0x80000000);
                            v136 = as_f32(as_u32(v132) ^ 0x80000000);
                            v137 = as_f32((uint32_t)v118) * v134 + v119 * as_f32((uint32_t)v129) + v121 * v135 - v120 * v136;
                            v138 = as_f32((uint32_t)v118) * v135 + v120 * as_f32((uint32_t)v129) + v119 * v136 - v121 * v134;
                            v139 = as_f32((uint32_t)v118) * v136 + v121 * as_f32((uint32_t)v129) + v120 * v134 - v119 * v135;
                            v140 = as_f32((uint32_t)v118) * as_f32((uint32_t)v129) - v119 * v134 - v120 * v135 - v121 * v136;
                            v141 = v140 * v130 + v137 * as_f32((uint32_t)v129) + v132 * v138 - v139 * v131;
                            v142 = v140 * as_f32((uint32_t)v129) - v137 * v130 - v131 * v138 - v139 * v132;
                            v143 = as_f32((uint32_t)v129) * v138 + v140 * v131 + v139 * v130 - v132 * v137;
                            v144 = v139 * as_f32((uint32_t)v129) + v140 * v132 + v131 * v137 - v130 * v138;
                            if (v103 == 0) {
                                local_298 = *(uint128_u *)v133;
                                local_288 = *(uint128_u *)&v133->f0x10_32;
                                local_278 = *(uint128_u *)&v133->f0x20_32;
                                local_268 = *(uint128_u *)((void *)v133 + 48);
                                v145 = (struct s_1402940c0_35 *)a3->f0x18_64;
                                *(float_u *)local_428 = v141;
                                *(float_u *)&local_428[4] = v143;
                                *(float_u *)&local_428[8] = v144;
                                *(float_u *)&local_428[12] = v142;
                                sub_14027f9b0(local_2c8, local_428);
                                v146 = v145->f0x8_f32;
                                v147 = v145->f0x18_f32;
                                local_464 = as_u32(v147);
                                v148 = v145->f0x4_f32;
                                v149 = v145->f0x14_f32;
                                local_418 = as_u32(v149);
                                v150 = v145->f0x24_f32;
                                v151 = v145->f0x10_f32;
                                v152 = v145->f0x0_f32;
                                local_468 = as_u32(v152);
                                v153 = v145->f0x20_f32;
                                v154 = *(float_u *)local_2c8;
                                v155 = *(float_u *)&local_2c8[4];
                                v156 = *(float_u *)local_2c0;
                                v157 = v147 * v155 + v146 * v154 + v145->f0x28_f32 * v156;
                                *(uint32_u *)&local_2f8[12] = 0;
                                v158 = *(float_u *)local_2b8;
                                v159 = *(float_u *)&local_2b8[4];
                                v160 = *(float_u *)&local_2b8[8];
                                v161 = v145->f0x28_f32;
                                v162 = as_f32(local_464) * v159 + v146 * v158 + v161 * v160;
                                *(uint32_u *)&local_2e8[12] = 0;
                                v163 = as_f32(local_2a8);
                                v164 = as_f32(local_2a4);
                                local_468 = as_u32(as_f32(local_468) * v163 + v151 * v164);
                                v165 = as_f32(local_2a0);
                                v166 = as_f32(local_468) + v165 * v153;
                                v167 = as_f32(local_418) * v164 + v148 * v163 + v150 * v165;
                                v168 = as_f32(local_464) * v164 + v146 * v163 + v161 * v165;
                                *(uint32_u *)&local_2d8[12] = 0;
                                v169 = insert128(*(uint128_u *)local_2f8, as_u32(v152 * v154 + v151 * v155 + v156 * v153), 0, 32);
                                v170 = insert128(v_shuffle32x4(v169, v169, 1, 0, 6, 7), as_u32(v149 * v155 + v148 * v154 + v150 * v156), 0, 32);
                                v171 = insert128(v_shuffle32x4(v170, v170, 2, 1, 4, 7), as_u32(v157), 0, 32);
                                v172 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
                                *(uint128_u *)local_2f8 = v172;
                                local_258 = v172;
                                v173 = insert128(*(uint128_u *)local_2e8, as_u32(v152 * v158 + v151 * v159 + v160 * v153), 0, 32);
                                v174 = insert128(v_shuffle32x4(v173, v173, 1, 0, 6, 7), as_u32(v149 * v159 + v148 * v158 + v150 * v160), 0, 32);
                                v175 = insert128(v_shuffle32x4(v174, v174, 2, 1, 4, 7), as_u32(v162), 0, 32);
                                v176 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
                                *(uint128_u *)local_2e8 = v176;
                                local_248 = v176;
                                v177 = insert128(*(uint128_u *)local_2d8, as_u32(v166), 0, 32);
                                v178 = insert128(v_shuffle32x4(v177, v177, 1, 0, 6, 7), as_u32(v167), 0, 32);
                                v179 = insert128(v_shuffle32x4(v178, v178, 2, 1, 4, 7), as_u32(v168), 0, 32);
                                v180 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
                                *(uint128_u *)local_2d8 = v180;
                                local_238 = v180;
                                v181 = local_298;
                                v182 = local_288;
                                v183 = local_278;
                                v184 = local_228;
                            } else {
                                *(float_u *)local_408 = v141;
                                *(float_u *)&local_408[4] = v143;
                                *(float_u *)&local_408[8] = v144;
                                *(float_u *)&local_408[12] = v142;
                                sub_14027f9b0(local_2c8, local_408);
                                v185 = v133->f0x8_f32;
                                v186 = v133->f0x18_f32;
                                v187 = v133->f0x4_f32;
                                v188 = v133->f0x14_f32;
                                v189 = v133->f0x24_f32;
                                v190 = v133->f0x10_f32;
                                v191 = v133->f0x0_f32;
                                local_468 = as_u32(v191);
                                v192 = v133->f0x20_f32;
                                v193 = *(float_u *)local_2c8;
                                v194 = *(float_u *)&local_2c8[4];
                                v195 = *(float_u *)local_2c0;
                                local_464 = as_u32(v191 * v193 + v194 * v190 + v192 * v195);
                                local_418 = as_u32(v194 * v186 + v193 * v185 + v195 * v133->f0x28_f32);
                                *(uint32_u *)&local_2f8[12] = 0;
                                v196 = *(float_u *)local_2b8;
                                v197 = *(float_u *)&local_2b8[4];
                                v198 = *(float_u *)&local_2b8[8];
                                v199 = v197 * v186 + v196 * v185 + v198 * v133->f0x28_f32;
                                *(uint32_u *)&local_2e8[12] = 0;
                                v200 = as_f32(local_2a8);
                                v201 = as_f32(local_2a4);
                                v202 = as_f32(local_2a0);
                                local_468 = as_u32(as_f32(local_468) * v200 + v190 * v201 + v192 * v202);
                                v203 = v201 * v186 + v200 * v185 + v202 * v133->f0x28_f32;
                                *(uint32_u *)&local_2d8[12] = 0;
                                v204 = insert128(*(uint128_u *)local_2f8, local_464, 0, 32);
                                v205 = insert128(v_shuffle32x4(v204, v204, 1, 0, 6, 7), as_u32(v194 * v188 + v193 * v187 + v195 * v189), 0, 32);
                                v206 = insert128(v_shuffle32x4(v205, v205, 2, 1, 4, 7), local_418, 0, 32);
                                v181 = v_shuffle32x4(v206, v206, 1, 2, 4, 7);
                                *(uint128_u *)local_2f8 = v181;
                                local_298 = v181;
                                v207 = insert128(*(uint128_u *)local_2e8, as_u32(v191 * v196 + v197 * v190 + v192 * v198), 0, 32);
                                v208 = insert128(v_shuffle32x4(v207, v207, 1, 0, 6, 7), as_u32(v197 * v188 + v196 * v187 + v198 * v189), 0, 32);
                                v209 = insert128(v_shuffle32x4(v208, v208, 2, 1, 4, 7), as_u32(v199), 0, 32);
                                v182 = v_shuffle32x4(v209, v209, 1, 2, 4, 7);
                                *(uint128_u *)local_2e8 = v182;
                                local_288 = v182;
                                v210 = insert128(*(uint128_u *)local_2d8, local_468, 0, 32);
                                v211 = insert128(v_shuffle32x4(v210, v210, 1, 0, 6, 7), as_u32(v201 * v188 + v200 * v187 + v202 * v189), 0, 32);
                                v212 = insert128(v_shuffle32x4(v211, v211, 2, 1, 4, 7), as_u32(v203), 0, 32);
                                v183 = v_shuffle32x4(v212, v212, 1, 2, 4, 7);
                                *(uint128_u *)local_2d8 = v183;
                                local_278 = v183;
                                v213 = (struct s_1402940c0_35 *)a3->f0x18_64;
                                v172 = *(uint128_u *)v213;
                                local_258 = v172;
                                v176 = *(uint128_u *)&v213->f0x10_32;
                                local_248 = v176;
                                v180 = *(uint128_u *)&v213->f0x20_32;
                                local_238 = v180;
                                v184 = *(uint128_u *)&v213->f0x30_32;
                                local_228 = v184;
                            }
                            v214 = *(uint64_u *)local_3d0;
                            local_208 = (uint64_t)&g_141a616c8;
                            local_1d8 = (uint64_t)v1;
                            local_1c8 = v181;
                            local_1b8 = v182;
                            local_1a8 = v183;
                            local_198 = local_268;
                            local_188 = v172;
                            local_178 = v176;
                            local_168 = v180;
                            local_158 = v184;
                            local_148 = local_398;
                            local_138 = local_388;
                            local_128 = local_378;
                            local_118 = *(uint128_u *)local_458;
                            local_108 = v103;
                            local_100 = v214;
                            local_488 = 0;
                            sub_1402a7a20((struct class_141a62058 *)local_368, &local_298, &local_208, v214);
                            v107 = local_3c4;
                            v108 = *(uint32_u *)local_3d8;
                            v109 = as_f32(local_438);
                            v110 = as_f32(local_460);
                            v111 = as_f32(local_3f8);
                            v114 = *(uint32_u *)local_3b8;
                            v84 = as_f32(local_3c0);
                        continue_b154:
                            v215 = v113 + 1;
                            v216 = this->f0x2c_32;
                            v112 = v216;
                            v113 = v215;
                        } while (v113 < v112);
                    }
                }
            }
        }
        if (this->f0x28_8 == 0) {
            return;
        }
    } else {
        local_468 = (uint32_t)sub_1402a8980(this->f0x20_64);
        v217 = (struct s_1402940c0_35 *)a3->f0x18_64;
        v218 = (void *)a2->f0x18_64;
        v219 = v5->f0x48_32;
        v220 = v4->f0x48_32;
        v221 = (v219 + 2) % 3;
        local_460 = *(uint32_u *)((void *)v5 + ((int64_t)v221 << 2) + 48);
        v222 = v220 + 2;
        v223 = (uint32_t)(v222 / 3);
        v224 = v222 % 3;
        v225 = (int64_t)v220 << 2;
        v226 = *(float_u *)((void *)v4 + v225 + 48);
        v227 = v218 + v225;
        v228 = *(float_u *)v227;
        local_45c = as_u32(v228);
        v229 = *(float_u *)(v227 + 16);
        v230 = *(float_u *)(v227 + 32);
        v231 = *(uint128_u *)(v218 + 48);
        v232 = (int64_t)v219 << 2;
        v233 = (void *)v217 + v232;
        v234 = *(float_u *)v233;
        v235 = *(float_u *)(v233 + 16);
        v236 = *(float_u *)(v233 + 32);
        v237 = *(uint128_u *)&v217->f0x30_32;
        v238 = as_f32((uint32_t)v237) - as_f32((uint32_t)v231);
        v239 = as_f32((uint32_t)v_shuffle32x4(v237, v237, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v231, v231, 1, 1, 5, 5));
        v240 = as_f32((uint32_t)v_shuffle32x4(v237, v237, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v231, v231, 2, 2, 6, 6));
        v241 = v235 * v229 + v234 * v228 + v236 * v230;
        v242 = v229 * v239 + v228 * v238 + v230 * v240;
        local_464 = as_u32(v242);
        v243 = v235 * v239 + v234 * v238 + v236 * v240;
        v244 = 1.0f - v241 * v241;
        if (f32_unordered(v244, 0.0f) || f32_lessgreater(v244, 0.0f)) {
            v245 = (v242 - v243 * v241) / v244;
            v246 = as_f32(as_u32(v226) ^ 0x80000000);
            if (!(v246 > v245)) {
                v246 = f32_min_x86(v226, v245);
            }
        } else {
            v246 = 0.0f;
        }
        v247 = v241 * v246 - v243;
        v248 = (uint64_t)v5 + v232 + 48;
        v249 = as_f32(*(uint32_u *)v248 ^ 0x80000000);
        if (!(v249 > v247)) {
            v249 = *(float_u *)v248;
            if (!(v247 > v249)) goto L_b14;
        }
        v250 = v241 * v249 + as_f32(local_464);
        v246 = as_f32(as_u32(v226) ^ 0x80000000);
        if (!(v246 > v250)) {
            v247 = v249;
            v246 = f32_min_x86(v226, v250);
        } else {
            v247 = v249;
        }
    L_b14:
        v251 = v234 * v247;
        v252 = v235 * v247;
        v253 = v236 * v247;
        v254 = as_f32(local_45c);
        v255 = v238 - v254 * v246 + v251;
        local_438 = as_u32(v255);
        v256 = v239 - v229 * v246 + v252;
        v257 = v240 - v230 * v246 + v253;
        v258 = v256 * v256 + v255 * v255 + v257 * v257;
        if (0.0f > v258) {
            v259 = sqrtf((uint32_t)v224, v223, (uint32_t)v221, (int64_t)v219) /* likely */;
            v260 = __clobbered_r8;
            v261 = local_45c;
        } else {
            v259 = (uint128_t)as_u32(f32_sqrt(v258));
            v260 = (uint32_t)v221;
            v261 = (uint128_t)as_u32(v254);
        }
        v262 = as_f32(local_460);
        v263 = as_f32((uint32_t)v259) - *(float_u *)((void *)v4 + ((int64_t)v224 << 2) + 48) - v262;
        v264 = as_f32(local_468);
        if (!(v263 > v264)) {
            if (!(1.4210855e-14f >= v258)) {
                v265 = f32_max_x86(2.220446e-16f, v258);
                v266 = insert128(0x25800000, as_u32(v265), 0, 32);
                if (0.0f > v265) {
                    v267 = sqrtf(v266, v266, v260, v261) /* likely */;
                    v262 = as_f32(local_460);
                    v264 = as_f32(local_468);
                } else {
                    v267 = (uint128_t)as_u32(f32_sqrt(v265));
                }
                v268 = as_f32(as_u32(1.0f / as_f32((uint32_t)v267)) ^ 0x80000000);
                v269 = as_f32(local_438) * v268;
                local_3e8 = as_u32(v269);
                local_3dc = 0;
                v270 = v257 * v268;
                v271 = v256 * v268;
                local_3e0 = as_u32(v270);
            } else {
                v272 = v229 * v229;
                if (!(as_f32((uint32_t)((uint128_t)as_u32(v230) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.70710677f)) {
                    v273 = as_f32((uint32_t)v261) * as_f32((uint32_t)v261) + v272;
                    v274 = insert128(v261, as_u32(v273), 0, 32);
                    if (!(v273 > 2.220446e-16f)) {
                        v275 = 0.0f;
                    } else {
                        if (0.0f > v273) {
                            v276 = sqrtf(v274, v274, v272, v261) /* likely */;
                            v261 = local_45c;
                            v262 = as_f32(local_460);
                            v264 = as_f32(local_468);
                        } else {
                            v276 = (uint128_t)as_u32(f32_sqrt(v273));
                        }
                        v275 = 1.0f / as_f32((uint32_t)v276);
                    }
                    v269 = as_f32(as_u32(v229) ^ 0x80000000) * v275;
                    local_3e8 = as_u32(v269);
                    local_3e0 = 0;
                    v271 = v275 * as_f32((uint32_t)v261);
                    v270 = 0.0f;
                } else {
                    v277 = v230 * v230 + v272;
                    if (!(v277 > 2.220446e-16f)) {
                        v278 = 0.0f;
                    } else {
                        if (0.0f > v277) {
                            v279 = sqrtf(v277, v277, v272, v261) /* likely */;
                            v262 = as_f32(local_460);
                            v264 = as_f32(local_468);
                        } else {
                            v279 = (uint128_t)as_u32(f32_sqrt(v277));
                        }
                        v278 = 1.0f / as_f32((uint32_t)v279);
                    }
                    local_3e8 = 0;
                    v270 = v278 * v229;
                    v271 = as_f32(as_u32(v230) ^ 0x80000000) * v278;
                    v269 = 0.0f;
                    local_3e0 = as_u32(v270);
                }
            }
            local_3e4 = as_u32(v271);
            v280 = v252 + v217->f0x34_f32 + v271 * v262;
            v281 = v253 + v217->f0x38_f32 + v270 * v262;
            local_3a8 = as_u32(v251 + v217->f0x30_f32 + v269 * v262);
            local_3a4 = as_u32(v280);
            local_3a0 = as_u32(v281);
            local_39c = 0;
        }
        if (v264 > v263) {
            VCALL(v1, 3)(v1, &local_3e8, &local_3a8, insert128(v259, as_u32(v263), 0, 32)) /* likely */;
        }
    }
    v282 = (struct s_1402940c0_36 *)v1->f0x8_64;
    if (v282->f0x460_32 == 0) {
        return;
    }
    v283 = *(uint64_u *)(v1->f0x10_64 + 16);
    v284 = (struct s_1402adb30_1 *)(*(uint64_u *)(v1->f0x18_64 + 16) + 16);
    if (v282->f0x450_64 == v283) {
        v285 = v284;
        v284 = (struct s_1402adb30_1 *)(v283 + 16);
    } else {
        v285 = (struct s_1402adb30_1 *)(v283 + 16);
    }
    sub_1402adb30(v282, v284, v285);
    return;
}
