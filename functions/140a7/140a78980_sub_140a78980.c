/* sub_140a78980 @ 0x140a78980
 * 6113 bytes, 185 blocks, 1299 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9e80
 * calls:
 *   0x140a78a38 sub_1402d86e0
 *   0x140a78a65 (indirect)
 *   0x140a78af0 sub_1402d86e0
 *   0x140a78b9f (indirect)
 *   0x140a78c1e sub_1402d2e70
 *   0x140a78c58 sub_140539790
 *   0x140a78c6b sub_14083e250
 *   0x140a78c99 sub_140a0d160
 *   0x140a78ed3 sub_140a7a290
 *   0x140a78fe6 sub_140a7a290
 *   0x140a7972b sub_1402d7bd0
 *   0x140a79772 sub_140390380
 *   0x140a797b4 memcpy (import)
 *   0x140a797d2 memset (import)
 *   0x140a7981e (indirect)
 *   0x140a7986f sub_140a7e1e0
 *   0x140a7989b memset (import)
 *   0x140a798df sub_140a7e1e0
 *   0x140a7990b memset (import)
 *   0x140a7994f sub_140a7e1e0
 *   0x140a7997b memset (import)
 *   0x140a799bf sub_140a7e1e0
 *   0x140a799eb memset (import)
 *   0x140a79a2f sub_140a7e1e0
 *   0x140a79a5b memset (import)
 *   0x140a79a9f sub_140a7e1e0
 *   0x140a79acb memset (import)
 *   0x140a79b0f sub_140a7e1e0
 *   0x140a79b3b memset (import)
 *   0x140a79b88 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a79bec sub_140390380
 *   0x140a79c50 sub_1402d7bd0
 *   0x140a79c6d sub_140a82000
 *   0x140a79ca0 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a79d31 sub_140390380
 *   0x140a79d86 sub_1402d7bd0
 *   0x140a79dcf sub_140390380
 *   0x140a79e10 memcpy (import)
 *   0x140a79e2e memset (import)
 *   0x140a79e78 sub_140324c10
 *   0x140a79ea2 sub_1402dae00
 *   0x140a79efa sub_140a77ee0
 *   0x140a79f32 sub_140a7bad0
 *   0x140a79f66 sub_140ab6cc0
 *   0x140a79fc8 sub_1402d86e0
 *   0x140a7a06b (indirect)
 *   0x140a7a0b2 sub_14041d720
 *   0x140a7a0f0 sub_140a69120
 *   0x140a7a0fc sub_140aaebd0
 * tail calls:
 *   sub_140a21e20
 * structure: 91 ifs, 0 switches, 13 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x141d2a300 g_141d2a300 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8ee8 g_1423b8ee8 read 4
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fec10 g_1424fec10 read 4
 *   0x1424fec14 g_1424fec14 read 4
 *   0x142501fe0 g_142501fe0 read 4
 *   0x14250200c g_14250200c read|write 4
 *   0x142505e94 g_142505e94 read 4
 *   0x14250601c g_14250601c read 4
 *   0x142506988 g_142506988 read 8
 *   0x1425069c4 g_1425069c4 read 4
 * interface:
 *   signature: void sub_140a78980(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a78980_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140a78980_32 * */
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[84];
            uint64_t f0x98_64; /* pointer */
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[116];
            uint32_t f0x12c_32;
            uint8_t _pad_0x130[28];
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_0) == 336, "");

struct s_140a78980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23736];
    uint32_t f0x5cb8_32;
    uint8_t _pad_0x5cbc[28];
    uint32_t f0x5cd8_32;
    uint8_t _pad_0x5cdc[228];
    uint32_t f0x5dc0_32;
    uint8_t _pad_0x5dc4[28];
    uint32_t f0x5de0_32;
    uint8_t _pad_0x5de4[20];
    uint32_t f0x5df8_32;
    uint8_t _pad_0x5dfc[52];
    uint32_t f0x5e30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_32) == 24116, "");

struct s_140a78980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_33) == 28, "");

struct s_140a78980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_34) == 28, "");

struct s_140a78980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a78980_36 * */
    uint8_t _pad_0x10[184];
    uint64_t f0xc8_64; /* struct s_140a78980_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_35) == 208, "");

struct s_140a78980_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_36) == 145, "");

struct s_140a78980_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a78980_38 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_140a78980_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_37) == 72, "");

struct s_140a78980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[148];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_38) == 337, "");

struct s_140539790_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

struct s_140a78980_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[592];
            uint64_t f0x250_64;
            uint32_t f0x258_32;
            uint64_t f0x25c_64;
            uint32_t f0x264_32;
            uint32_t f0x268_32;
            uint32_t f0x26c_32;
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            uint32_t f0x278_32;
            uint32_t f0x27c_32;
            union { uint32_t f0x280_32; float f0x280_f32; };
            union { uint32_t f0x284_32; float f0x284_f32; };
            union { uint32_t f0x288_32; float f0x288_f32; };
            uint8_t _pad_0x28c[68];
            uint32_t f0x2d0_32;
            uint32_t f0x2d4_32;
            uint32_t f0x2d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[616];
            uint64_t f0x268_64;
            uint8_t _pad1_0x270[4];
            uint64_t f0x274_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_39) == 732, "");

struct s_140a78980_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_40) == 344, "");

struct s_140a78980_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_41) == 60, "");

struct s_140a78980_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2084];
    uint32_t f0x824_32;
    uint32_t f0x828_32;
    union { uint32_t f0x82c_32; float f0x82c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_42) == 2096, "");

struct s_140a78980_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_43) == 40, "");

struct s_140a7a290_1; /* likely: accessed elsewhere (types.h) */

struct s_140a78980_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_44) == 12, "");

struct s_140a78980_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_45) == 56, "");

struct s_140a78980_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_46) == 60, "");

struct s_140a78980_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[716];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint8_t _pad_0x2f0[24];
    uint32_t f0x308_32;
    uint32_t f0x30c_32;
    uint64_t f0x310_64;
    uint8_t _pad_0x318[8];
    uint64_t f0x320_64;
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_47) == 812, "");

struct s_140ab6cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a78980_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_48) == 28, "");

struct s_140a78980_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[148];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78980_49) == 338, "");

// 0x140a78980 sub_140a78980 (6113 bytes)
// likely: that there is no result (heuristic)
void sub_140a78980(struct s_140a78980_0 *a1)
{
    struct s_140a78980_32 *v1, *v4, *v187, *v225;
    int32_t v2, v5, v11, v14, v19, v21, v22, v24, v110, v111, v112, v113, v114, v117, v121, v125, v127,
        v131, v138, v145, v152, v159, v166, v173, v177, v179, v184, v188, v189, v190, v191, v194, v195,
        v198, v201, v202, v203, v204, v208, v214, v215, v216, v218, v219, v220, v221, v224, v226, v231,
        v238;
    uint128_t v3, v27, v53, v87, v89, v91, v93, v95, v97, v99, v101, v102, v103, v104, v105, v106, v107,
        v108, v109;
    struct s_140a78980_35 *v6;
    struct s_140a78980_37 *v7;
    struct s_140a78980_38 *v8;
    uint8_t v9, v237;
    struct s_140a78980_36 *v10;
    void *v12, *v16, *v25, *v28, *v33, *v37, *v39, *v40, *v42, *v43, *v44, *v45, *v46, *v47, *v49, *v51,
        *v52, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v71, *v72, *v73,
        *v74, *v79, *v80, *v81, *v82, *v83, *v84, *v88, *v90, *v92, *v94, *v96, *v98, *v100, *v122, *v123,
        *v126, *v128, *v130, *v133, *v135, *v137, *v140, *v142, *v144, *v147, *v149, *v151, *v154, *v156,
        *v158, *v161, *v163, *v165, *v168, *v170, *v172, *v175, *v178, *v182, *v183, *v196, *v197, *v206,
        *v232, *v233, *v234;
    struct s_140539790_1 *v13;
    uint64_t v15, v17, v20, v23, v41, v55, v115, v116, v118, v119, v120, v124, v134, v141, v148, v155,
        v162, v169, v176, v180, v181, v185, v186, v192, v193, v199, v200, v205, v207, v209, v210, v212,
        v213, v217, v223, v227, v229, v230;
    uint32_t v18, v36, v48, v50, v68, v69, v75, v76, v77, v78, v129, v132, v136, v139, v143, v146, v150,
        v153, v157, v160, v164, v167, v171, v174, v235, v236;
    struct s_140a78980_39 *v26;
    float v29, v30, v31, v32, v34, v35, v85, v86;
    struct s_140a78980_42 *v38;
    struct s_140a7a290_1 *v54;
    struct s_140a78980_44 *v70;
    struct s_140a78980_47 *v211;
    struct s_140ab6cc0_0 *v222;
    struct s_140a78980_49 *v228;
    uint64_t local_1d8;
    uint8_t local_1b8[4];
    uint32_t local_1b4;
    uint8_t local_1b0[16];
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[16];
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint128_t local_120;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[32];

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (struct s_140a78980_32 *)a1->f0x0_64;
        local_160 = (uint64_t)v1 + 0x5db8;
        local_158 = 0;
        local_154 = 1;
        local_150 = (uint64_t)v1 + 0x5dc8;
        local_148 = 0xffffffff;
        local_144 = 0;
        local_140 = 0;
        if (v1->f0x5de0_32 == 0) {
            v2 = 0;
        L_b3:
            if (v2 < 0 || v2 >= *(int32_u *)(local_150 + 24)) {
                *(uint64_u *)local_1b0 = 0;
                *(uint64_u *)&local_1b0[8] = a1->f0x30_64 & 0x1000000000;
                v3 = *(uint128_u *)local_1b0;
                if ((uint64_t)(v3 | v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) goto L_b27;
                v4 = (struct s_140a78980_32 *)a1->f0x0_64;
                local_1a0 = (uint64_t)v4 + 0x5cb0;
                local_198 = 0;
                local_194 = 1;
                local_190 = (uint64_t)v4 + 0x5cc0;
                local_188 = 0xffffffff;
                local_184 = 0;
                local_180 = 0;
                if (v4->f0x5cd8_32 == 0) {
                    v5 = 0;
                L_b9:
                    if (v5 < 0 || v5 >= *(int32_u *)(local_190 + 24)) goto L_b27;
                    v6 = *(ptr_u *)(*(uint64_u *)local_1a0 + ((int64_t)v5 << 3));
                    if ((*(uint8_t *)(v6->f0x8_64 + 144) & 0x40) != 0) {
                        v7 = (struct s_140a78980_37 *)v6->f0xc8_64;
                        *(ptr_u *)local_170 = v7;
                        while (v7 != NULL) {
                            v8 = (struct s_140a78980_38 *)v7->f0x10_64;
                            v9 = v8->f0x150_8;
                            if (v9 == 0 || v9 == 1) goto continue_b24;
                            local_1b4 = 1;
                            local_178 = 0;
                            local_174 = 1;
                            v10 = (struct s_140a78980_36 *)v6->f0x8_64;
                            VCALL(v10, 13)(v10, v8, &local_1b4, &local_178, &local_174) /* likely */;
                            if (local_178 == 0) goto continue_b24;
                            *(uint8_t *)&local_1b8[3] = 255;
                            if (local_174 == 0) {
                                *(uint16_u *)&local_1b8[1] = 0xff8c;
                                *(uint8_t *)local_1b8 = 0;
                            } else {
                                *(uint16_u *)&local_1b8[1] = 140;
                                *(uint8_t *)local_1b8 = 255;
                            }
                            if ((int32_t)a1->f0xa0_32 < 1) goto continue_b24;
                            v11 = 0;
                            do {
                                v12 = (void *)((int64_t)v11 * 5248 + a1->f0x98_64);
                                local_130 = (uint64_t)v12;
                                local_138 = (uint64_t)&g_141d2a300;
                                local_128 = (uint64_t)v12;
                                local_120 = 0;
                                sub_1402d2e70(local_f8, local_1b8);
                                *(uint32_u *)local_1b0 = v8->f0xb0_32;
                                *(uint32_u *)&local_1b0[4] = v8->f0xb4_32;
                                *(uint32_u *)&local_1b0[8] = v8->f0xb8_32;
                                v13 = (struct s_140539790_1 *)sub_140539790(v6->f0x8_64, &local_160);
                                sub_140a0d160(v12 + 3040, v13, local_1b0, sub_14083e250(local_e8, v12, local_f8), 0xffffffff, 0, 1);
                                v14 = v11 + 1;
                                v11 = v14;
                            } while (v11 < (int32_t)a1->f0xa0_32);
                            v7 = *(ptr_u *)local_170;
                        continue_b24:
                            v7 = (struct s_140a78980_37 *)v7->f0x40_64;
                            *(ptr_u *)local_170 = v7;
                        }
                    }
                    local_188 = local_188 & ~local_194;
                }
                sub_1402d86e0(&local_198);
                v5 = local_184;
                goto L_b9;
            }
            v15 = v2;
            v16 = *(ptr_u *)(*(uint64_u *)local_160 + v15 * 80);
            VCALL(v16, 13)(v16, v15 * 10) /* likely */;
            local_148 = local_148 & ~local_154;
        }
        sub_1402d86e0(&local_158);
        v2 = local_144;
        goto L_b3;
    }
L_b27:
    if ((int32_t)a1->f0xa0_32 < 1) {
        a1->f0x14c_32 = a1->f0x40_32;
    } else {
        v17 = 0;
        v18 = *(uint32_u *)&g_14250200c;
        v19 = 0;
        do {
            v20 = a1->f0x98_64 + v17 + 5228;
            if (*(uint32_u *)v20 == -1) {
                *(uint32_u *)v20 = v18;
                v18 = v18 + 1;
            }
            v21 = v19 + 1;
            v22 = a1->f0xa0_32;
            v17 = v17 + 5248;
            v19 = v21;
        } while (v19 < v22);
        *(uint32_u *)&g_14250200c = v18;
        a1->f0x14c_32 = a1->f0x40_32;
        if (v22 >= 1) {
            local_1b4 = *(uint32_u *)&g_142505e94;
            v23 = 0;
            v24 = 0;
            do {
                v25 = (void *)(a1->f0x98_64 + v23);
                *(uint32_u *)(v25 + 144) = a1->f0x12c_32;
                v26 = *(ptr_u *)(v25 + 24);
                *(uint64_u *)local_1b0 = 0;
                *(uint64_u *)&local_1b0[8] = a1->f0x30_32 & 0x20000000;
                v27 = *(uint128_u *)local_1b0;
                if (*(uint32_u *)&g_1423b8ee8 != 0 || *(uint32_u *)&g_1424fec10 != 0 || *(uint32_u *)&g_1424fec14 != 0 || *(uint32_u *)&g_142501fe0 != 0 || ((uint64_t)v27 | (uint64_t)v_shuffle8x16(v27, v27, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                    v28 = v25 + 4840;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 0x30;
                }
                if (*(uint32_u *)&g_1425069c4 == 0 || *(uint64_u *)(*(uint64_u *)&g_142506988 + 336) == 0) {
                    v29 = *(float_u *)(v25 + 124) * *(float_u *)(v25 + 120);
                } else {
                    v30 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14250601c;
                    v29 = *(float_u *)(v25 + 120) / v30 * *(float_u *)(v25 + 124) / v30;
                }
                if (!(v29 > 0.0f)) {
                    v31 = 0.0f;
                } else {
                    v31 = 1.0f / v29;
                }
                *(float_u *)(v25 + 5224) = v31;
                if (v26 == NULL) goto continue_b71;
                v32 = v26->f0x280_f32;
                v33 = v25 + 16;
                v34 = *(float_u *)(*(uint64_u *)v33 + 56);
                v35 = v34 - v32;
                if (-0.0001f > v35 || 0.0001f > v32) {
                    v36 = 1;
                    v37 = v25 + 4840;
                    *(uint32_u *)v37 = *(uint32_u *)v37 | 0x90;
                } else {
                    v38 = *(ptr_u *)&g_1424fb810;
                    if (v34 > v32 + v38->f0x82c_f32) {
                        v36 = 0;
                        v39 = v25 + 4840;
                        *(uint32_u *)v39 = *(uint32_u *)v39 | 0x90;
                    } else if (*(uint32_u *)(v25 + 1352) != 0) {
                        v36 = 0;
                        v40 = v25 + 4840;
                        *(uint32_u *)v40 = *(uint32_u *)v40 | 0x90;
                    } else {
                        sub_140a7a290(v25, (void *)v26 + 656, (void *)v26 + 720, v38->f0x824_32, v38->f0x828_32, /*out rax*/ &v41) /* likely */;
                        if ((uint8_t)v41 == 0) {
                            v36 = 0;
                        } else {
                            v36 = 0;
                            v42 = v25 + 4840;
                            *(uint32_u *)v42 = *(uint32_u *)v42 | 0x90;
                        }
                    }
                }
                v43 = v25 + 160;
                *(uint128_u *)((void *)v26 + 656) = *(uint128_u *)v43;
                v44 = v25 + 176;
                *(uint128_u *)((void *)v26 + 672) = *(uint128_u *)v44;
                v45 = v25 + 192;
                *(uint128_u *)((void *)v26 + 688) = *(uint128_u *)v45;
                v46 = v25 + 208;
                *(uint128_u *)((void *)v26 + 704) = *(uint128_u *)v46;
                v47 = v25 + 964;
                v48 = *(uint32_u *)v47;
                v49 = v25 + 968;
                v50 = *(uint32_u *)v49;
                v51 = v25 + 960;
                v26->f0x2d0_32 = *(uint32_u *)v51;
                v26->f0x2d4_32 = v48;
                v26->f0x2d8_32 = v50;
                v52 = v25 + 4840;
                if ((*(uint8_t *)v52 & 4) != 0) {
                    *(uint64_u *)local_170 = *(uint64_u *)(*(uint64_u *)v33 + 32) & 0x40000000000;
                    *(uint64_u *)&local_170[8] = 0;
                    v53 = *(uint128_u *)local_170;
                    if (v36 == 0 && (uint64_t)(v53 | v_shuffle8x16(v53, v53, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0 && *(uint32_u *)(v25 + 1352) == v36) {
                        v54 = (void *)v26 + 528;
                        sub_140a7a290(v25, v54, (void *)v26 + 628, *(uint32_u *)(v25 + 5064), *(uint32_u *)(v25 + 5068), /*out rax*/ &v55) /* likely */;
                        if ((uint8_t)v55 == 0) {
                            v56 = (void *)v26 + 464;
                            *(uint128_u *)v54 = *(uint128_u *)v56;
                            v57 = (void *)v26 + 480;
                            *(uint128_u *)((void *)v26 + 544) = *(uint128_u *)v57;
                            v58 = (void *)v26 + 496;
                            *(uint128_u *)((void *)v26 + 560) = *(uint128_u *)v58;
                            v59 = (void *)v26 + 512;
                            *(uint128_u *)((void *)v26 + 576) = *(uint128_u *)v59;
                            v26->f0x274_64 = v26->f0x268_64;
                            v26->f0x27c_32 = v26->f0x270_32;
                            v60 = (void *)v26 + 336;
                            *(uint128_u *)((void *)v26 + 400) = *(uint128_u *)v60;
                            v61 = (void *)v26 + 352;
                            *(uint128_u *)((void *)v26 + 416) = *(uint128_u *)v61;
                            v62 = (void *)v26 + 368;
                            *(uint128_u *)((void *)v26 + 432) = *(uint128_u *)v62;
                            v63 = (void *)v26 + 384;
                            *(uint128_u *)((void *)v26 + 448) = *(uint128_u *)v63;
                            v26->f0x25c_64 = v26->f0x250_64;
                            v26->f0x264_32 = v26->f0x258_32;
                            v64 = (void *)v26 + 208;
                            *(uint128_u *)((void *)v26 + 272) = *(uint128_u *)v64;
                            v65 = (void *)v26 + 224;
                            *(uint128_u *)((void *)v26 + 288) = *(uint128_u *)v65;
                            v66 = (void *)v26 + 240;
                            *(uint128_u *)((void *)v26 + 304) = *(uint128_u *)v66;
                            v67 = (void *)v26 + 256;
                            *(uint128_u *)((void *)v26 + 320) = *(uint128_u *)v67;
                            *(uint128_u *)v60 = *(uint128_u *)(v25 + 224);
                            *(uint128_u *)v61 = *(uint128_u *)(v25 + 240);
                            *(uint128_u *)v62 = *(uint128_u *)(v25 + 256);
                            *(uint128_u *)v63 = *(uint128_u *)(v25 + 272);
                            *(uint128_u *)v56 = *(uint128_u *)v43;
                            *(uint128_u *)v57 = *(uint128_u *)v44;
                            *(uint128_u *)v58 = *(uint128_u *)v45;
                            *(uint128_u *)v59 = *(uint128_u *)v46;
                            v68 = *(uint32_u *)v47;
                            v69 = *(uint32_u *)v49;
                            v26->f0x268_32 = *(uint32_u *)v51;
                            v26->f0x26c_32 = v68;
                            v26->f0x270_32 = v69;
                            v26->f0x250_64 = *(uint64_u *)(v25 + 672);
                            v26->f0x258_32 = *(uint32_u *)(v25 + 680);
                            *(uint128_u *)v64 = *(uint128_u *)(v25 + 544);
                            *(uint128_u *)v65 = *(uint128_u *)(v25 + 560);
                            *(uint128_u *)v66 = *(uint128_u *)(v25 + 576);
                            *(uint128_u *)v67 = *(uint128_u *)(v25 + 592);
                            v70 = (void *)v26 + 628;
                            goto L_b63;
                        }
                    }
                    v71 = v25 + 224;
                    *(uint128_u *)((void *)v26 + 400) = *(uint128_u *)v71;
                    v72 = v25 + 240;
                    *(uint128_u *)((void *)v26 + 416) = *(uint128_u *)v72;
                    v73 = v25 + 256;
                    *(uint128_u *)((void *)v26 + 432) = *(uint128_u *)v73;
                    v74 = v25 + 272;
                    *(uint128_u *)((void *)v26 + 448) = *(uint128_u *)v74;
                    *(uint128_u *)((void *)v26 + 336) = *(uint128_u *)v71;
                    *(uint128_u *)((void *)v26 + 352) = *(uint128_u *)v72;
                    *(uint128_u *)((void *)v26 + 368) = *(uint128_u *)v73;
                    *(uint128_u *)((void *)v26 + 384) = *(uint128_u *)v74;
                    v54 = (void *)v26 + 528;
                    *(uint128_u *)v54 = *(uint128_u *)v43;
                    *(uint128_u *)((void *)v26 + 544) = *(uint128_u *)v44;
                    *(uint128_u *)((void *)v26 + 560) = *(uint128_u *)v45;
                    *(uint128_u *)((void *)v26 + 576) = *(uint128_u *)v46;
                    *(uint128_u *)((void *)v26 + 464) = *(uint128_u *)v43;
                    *(uint128_u *)((void *)v26 + 480) = *(uint128_u *)v44;
                    *(uint128_u *)((void *)v26 + 496) = *(uint128_u *)v45;
                    *(uint128_u *)((void *)v26 + 512) = *(uint128_u *)v46;
                    v75 = *(uint32_u *)v47;
                    v76 = *(uint32_u *)v49;
                    v26->f0x274_32 = *(uint32_u *)v51;
                    v26->f0x278_32 = v75;
                    v26->f0x27c_32 = v76;
                    v77 = *(uint32_u *)v47;
                    v78 = *(uint32_u *)v49;
                    v26->f0x268_32 = *(uint32_u *)v51;
                    v26->f0x26c_32 = v77;
                    v26->f0x270_32 = v78;
                    v79 = v25 + 672;
                    v26->f0x25c_64 = *(uint64_u *)v79;
                    v80 = v25 + 680;
                    v26->f0x264_32 = *(uint32_u *)v80;
                    v26->f0x250_64 = *(uint64_u *)v79;
                    v26->f0x258_32 = *(uint32_u *)v80;
                    v81 = v25 + 544;
                    *(uint128_u *)((void *)v26 + 272) = *(uint128_u *)v81;
                    v82 = v25 + 560;
                    *(uint128_u *)((void *)v26 + 288) = *(uint128_u *)v82;
                    v83 = v25 + 576;
                    *(uint128_u *)((void *)v26 + 304) = *(uint128_u *)v83;
                    v84 = v25 + 592;
                    *(uint128_u *)((void *)v26 + 320) = *(uint128_u *)v84;
                    *(uint128_u *)((void *)v26 + 208) = *(uint128_u *)v81;
                    *(uint128_u *)((void *)v26 + 224) = *(uint128_u *)v82;
                    *(uint128_u *)((void *)v26 + 240) = *(uint128_u *)v83;
                    *(uint128_u *)((void *)v26 + 256) = *(uint128_u *)v84;
                    *(uint32_u *)v52 = *(uint32_u *)v52 | 8;
                    v70 = (void *)v26 + 628;
                L_b63:
                    if (local_1b4 == 0) {
                        v85 = 2.0f;
                    } else {
                        v85 = 1.0f / (*(float_u *)(*(uint64_u *)v33 + 52) * 30.0f);
                    }
                    if (!(0.0f > v85)) {
                        v86 = f32_min_x86(v85, 1000.0f);
                    } else {
                        v86 = 0.0f;
                    }
                    v26->f0x288_f32 = v86;
                    *(uint64_u *)(v25 + 5076) = v26->f0x25c_64;
                    *(uint32_u *)(v25 + 5084) = v26->f0x264_32;
                    v87 = *(uint128_u *)v54;
                    v88 = (void *)v26 + 416;
                    v89 = *(uint128_u *)v88;
                    v90 = (void *)v26 + 432;
                    v91 = *(uint128_u *)v90;
                    v92 = (void *)v26 + 448;
                    v93 = *(uint128_u *)v92;
                    v94 = (void *)v26 + 400;
                    v95 = *(uint128_u *)v94;
                    v96 = (void *)v54 + 16;
                    v97 = *(uint128_u *)v96;
                    v98 = (void *)v54 + 32;
                    v99 = *(uint128_u *)v98;
                    v100 = (void *)v54 + 48;
                    v101 = *(uint128_u *)v100;
                    *(uint128_u *)(v25 + 4848) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 4, 4), v95), v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v89)), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v91)), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v93));
                    *(uint128_u *)(v25 + 4864) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 4, 4), v95), v_fmul32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v89)), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v91)), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v93));
                    *(uint128_u *)(v25 + 4880) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 4, 4), v95), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v89)), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v91)), v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v93));
                    *(uint128_u *)(v25 + 4896) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 4, 4), v95), v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v89)), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v91)), v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v93));
                    v102 = *(uint128_u *)v54;
                    v103 = *(uint128_u *)v96;
                    v104 = *(uint128_u *)v98;
                    *(uint128_u *)local_108 = *(uint128_u *)v100;
                    *(uint64_u *)local_108 = 0;
                    *(uint32_u *)&local_108[8] = 0;
                    v105 = *(uint128_u *)v88;
                    v106 = *(uint128_u *)v90;
                    v107 = *(uint128_u *)v92;
                    v108 = *(uint128_u *)v94;
                    *(uint128_u *)(v25 + 4912) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 4, 4), v108), v_fmul32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v105)), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v106)), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v107));
                    *(uint128_u *)(v25 + 4928) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 4, 4), v108), v_fmul32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v105)), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v106)), v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), v107));
                    *(uint128_u *)(v25 + 4944) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 4, 4), v108), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v105)), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v106)), v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v107));
                    v109 = *(uint128_u *)local_108;
                    *(uint128_u *)(v25 + 4960) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 4, 4), v108), v_fmul32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), v105)), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 2, 6, 6), v106)), v_fmul32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), v107));
                    *(uint128_u *)(v25 + 4976) = *(uint128_u *)((void *)v26 + 272);
                    *(uint128_u *)(v25 + 4992) = *(uint128_u *)((void *)v26 + 288);
                    *(uint128_u *)(v25 + 5008) = *(uint128_u *)((void *)v26 + 304);
                    *(uint128_u *)(v25 + 5024) = *(uint128_u *)((void *)v26 + 320);
                    *(uint64_u *)(v25 + 5040) = v70->f0x0_64;
                    *(uint32_u *)(v25 + 5048) = v70->f0x8_32;
                }
                a1->f0x14c_32 = v26->f0x280_32;
                v26->f0x280_32 = *(uint32_u *)(*(uint64_u *)v33 + 56);
                v26->f0x284_f32 = v35;
            continue_b71:
                *(uint32_u *)(v25 + 1356) = 0;
                v110 = v24 + 1;
                v23 = v23 + 5248;
                v24 = v110;
            } while (v24 < (int32_t)a1->f0xa0_32);
        }
    }
    v111 = *(uint32_u *)(a1->f0x0_64 + 0x5dc0);
    if (v111 >= 1) {
        v112 = a1->f0xb0_32;
        v113 = v111 + v112;
        a1->f0xb0_32 = v113;
        v114 = a1->f0xb4_32;
        if (v113 > v114) {
            v115 = sub_1402d7bd0((uint32_t)v113, (uint32_t)v114, 48);
            a1->f0xb4_32 = v115;
            v116 = a1->f0xa8_64;
            if ((int32_t)v115 >= 1) {
                v117 = (uint32_t)(v115 * 3) << 4;
                v118 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v119 = v117 + v118;
                if (v119 > *(uint64_u *)&g_1424f6938) {
                    sub_140390380(&g_1424f6920, (uint32_t)(v117 + 8));
                    v118 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v119 = v117 + v118;
                }
                *(uint64_u *)&g_1424f6930 = v119;
                a1->f0xa8_64 = v118;
                if (v116 != 0 && v112 >= 1) {
                    memcpy(v118, v116, (int64_t)(int32_t)(((int32_t)v115 <= v112 ? (uint32_t)v115 : (uint32_t)v112) * 48)) /* likely */;
                }
            }
        }
        memset((int64_t)v112 * 48 + a1->f0xa8_64, 0, (int64_t)v111 * 48) /* likely */;
    }
    *(uint32_u *)local_1b8 = 0;
    if ((int32_t)a1->f0xa0_32 >= 1) {
        *(uint64_u *)local_170 = 0;
        v120 = 0;
        v121 = 0;
        do {
            v122 = (void *)(a1->f0x98_64 + v120);
            v123 = v122 + 4608;
            if (*(int32_u *)v123 >= 1) {
                v124 = 0;
                v125 = 0;
                do {
                    v126 = *(ptr_u *)(v124 + *(uint64_u *)(v122 + 4600));
                    VCALL(v126, 0)(v126) /* likely */;
                    v127 = v125 + 1;
                    v124 = v124 + 8;
                    v125 = v127;
                } while (v125 < *(int32_u *)v123);
            }
            v128 = v122 + 1504;
            v129 = *(uint32_u *)(a1->f0x0_64 + 0x5cb8);
            v130 = v122 + 1528;
            *(uint32_u *)v130 = 0;
            v131 = (int32_t)(v129 + 31) / 32;
            v132 = v131 << 5;
            v133 = v122 + 1532;
            if (*(uint32_u *)v133 != v132) {
                *(uint32_u *)v133 = v132;
                sub_140a7e1e0(v128, 0);
            }
            if (v129 != 0) {
                *(uint32_u *)v130 = v129;
                v134 = *(uint64_u *)(v122 + 1520);
                memset((v134 == 0 ? (uint64_t)v128 : 0) | v134, 0, (int64_t)v131 << 2) /* likely */;
            }
            v135 = v122 + 1552;
            v136 = *(uint32_u *)(a1->f0x0_64 + 0x5df8);
            v137 = v122 + 1576;
            *(uint32_u *)v137 = 0;
            v138 = (int32_t)(v136 + 31) / 32;
            v139 = v138 << 5;
            v140 = v122 + 1580;
            if (*(uint32_u *)v140 != v139) {
                *(uint32_u *)v140 = v139;
                sub_140a7e1e0(v135, 0);
            }
            if (v136 != 0) {
                *(uint32_u *)v137 = v136;
                v141 = *(uint64_u *)(v122 + 1568);
                memset((v141 == 0 ? (uint64_t)v135 : 0) | v141, 0, (int64_t)v138 << 2) /* likely */;
            }
            v142 = v122 + 1584;
            v143 = *(uint32_u *)(a1->f0x0_64 + 0x5df8);
            v144 = v122 + 1608;
            *(uint32_u *)v144 = 0;
            v145 = (int32_t)(v143 + 31) / 32;
            v146 = v145 << 5;
            v147 = v122 + 1612;
            if (*(uint32_u *)v147 != v146) {
                *(uint32_u *)v147 = v146;
                sub_140a7e1e0(v142, 0);
            }
            if (v143 != 0) {
                *(uint32_u *)v144 = v143;
                v148 = *(uint64_u *)(v122 + 1600);
                memset((v148 == 0 ? (uint64_t)v142 : 0) | v148, 0, (int64_t)v145 << 2) /* likely */;
            }
            v149 = v122 + 1616;
            v150 = *(uint32_u *)(a1->f0x0_64 + 0x5df8);
            v151 = v122 + 1640;
            *(uint32_u *)v151 = 0;
            v152 = (int32_t)(v150 + 31) / 32;
            v153 = v152 << 5;
            v154 = v122 + 1644;
            if (*(uint32_u *)v154 != v153) {
                *(uint32_u *)v154 = v153;
                sub_140a7e1e0(v149, 0);
            }
            if (v150 != 0) {
                *(uint32_u *)v151 = v150;
                v155 = *(uint64_u *)(v122 + 1632);
                memset((v155 == 0 ? (uint64_t)v149 : 0) | v155, 0, (int64_t)v152 << 2) /* likely */;
            }
            v156 = v122 + 1648;
            v157 = *(uint32_u *)(a1->f0x0_64 + 0x5df8);
            v158 = v122 + 1672;
            *(uint32_u *)v158 = 0;
            v159 = (int32_t)(v157 + 31) / 32;
            v160 = v159 << 5;
            v161 = v122 + 1676;
            if (*(uint32_u *)v161 != v160) {
                *(uint32_u *)v161 = v160;
                sub_140a7e1e0(v156, 0);
            }
            if (v157 != 0) {
                *(uint32_u *)v158 = v157;
                v162 = *(uint64_u *)(v122 + 1664);
                memset((v162 == 0 ? (uint64_t)v156 : 0) | v162, 0, (int64_t)v159 << 2) /* likely */;
            }
            v163 = v122 + 1680;
            v164 = *(uint32_u *)(a1->f0x0_64 + 0x5df8);
            v165 = v122 + 1704;
            *(uint32_u *)v165 = 0;
            v166 = (int32_t)(v164 + 31) / 32;
            v167 = v166 << 5;
            v168 = v122 + 1708;
            if (*(uint32_u *)v168 != v167) {
                *(uint32_u *)v168 = v167;
                sub_140a7e1e0(v163, 0);
            }
            if (v164 != 0) {
                *(uint32_u *)v165 = v164;
                v169 = *(uint64_u *)(v122 + 1696);
                memset((v169 == 0 ? (uint64_t)v163 : 0) | v169, 0, (int64_t)v166 << 2) /* likely */;
            }
            v170 = v122 + 1712;
            v171 = *(uint32_u *)(a1->f0x0_64 + 0x5e30);
            v172 = v122 + 1736;
            *(uint32_u *)v172 = 0;
            v173 = (int32_t)(v171 + 31) / 32;
            v174 = v173 << 5;
            v175 = v122 + 1740;
            if (*(uint32_u *)v175 != v174) {
                *(uint32_u *)v175 = v174;
                sub_140a7e1e0(v170, 0);
            }
            if (v171 != 0) {
                *(uint32_u *)v172 = v171;
                v176 = *(uint64_u *)(v122 + 1728);
                memset((v176 == 0 ? (uint64_t)v170 : 0) | v176, 0, (int64_t)v173 << 2) /* likely */;
            }
            v177 = *(uint32_u *)(a1->f0x0_64 + 0x5dc0);
            v178 = v122 + 2536;
            v179 = *(uint32_u *)v178;
            if (v179 >= 1) {
                v180 = 0;
                v181 = v179;
                do {
                    v182 = *(ptr_u *)(v122 + 2528);
                    *(uint64_u *)(v182 + v180 + 208) = 0;
                    eh_vector_destructor_iterator(v182 + 8 + v180, 40, 4, sub_140a6f270);
                    v180 = v180 + 216;
                    v181 = v181 - 1;
                } while (v181 != 0);
                v121 = *(uint32_u *)local_1b8;
            }
            *(uint32_u *)v178 = 0;
            v183 = v122 + 2540;
            if (*(uint32_u *)v183 != (uint32_t)v177) {
                *(uint32_u *)v183 = v177;
                if (v177 >= 1) {
                    v184 = v177 * 216;
                    v185 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v186 = v184 + v185;
                    if (v186 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v184 + 8));
                        v185 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                        v186 = v184 + v185;
                    }
                    *(uint64_u *)&g_1424f6930 = v186;
                    *(uint64_u *)(v122 + 2528) = v185;
                }
            }
            v187 = (struct s_140a78980_32 *)a1->f0x0_64;
            if ((int32_t)v187->f0x5dc0_32 >= 1) {
                v188 = 0;
                do {
                    v189 = *(uint32_u *)v178;
                    v190 = v189 + 1;
                    *(uint32_u *)v178 = v190;
                    v191 = *(uint32_u *)v183;
                    if (v190 > v191) {
                        v192 = sub_1402d7bd0((uint32_t)v190, (uint32_t)v191, 216);
                        *(uint32_u *)v183 = v192;
                        sub_140a82000(v122 + 2528, (uint32_t)v189, (uint32_t)v192, 216);
                    }
                    v193 = (int64_t)v189 * 216 + *(uint64_u *)(v122 + 2528);
                    if (v193 != 0) {
                        *(uint32_u *)v193 = 0;
                        local_1d8 = (uint64_t)sub_140a6f270;
                        eh_vector_constructor_iterator(v193 + 8, 40, 4, sub_140a6ccb0);
                        *(uint64_u *)(v193 + 184) = 0;
                        *(uint64_u *)(v193 + 192) = 0;
                        *(uint64_u *)(v193 + 200) = 0;
                        *(uint64_u *)(v193 + 208) = 0;
                    }
                    v194 = v188 + 1;
                    v187 = (struct s_140a78980_32 *)a1->f0x0_64;
                    v188 = v194;
                } while (v188 < (int32_t)v187->f0x5dc0_32);
                v121 = *(uint32_u *)local_1b8;
            }
            v195 = v187->f0x5cb8_32;
            v196 = v122 + 1544;
            *(uint32_u *)v196 = 0;
            v197 = v122 + 1548;
            if (*(uint32_u *)v197 != (uint32_t)v195) {
                *(uint32_u *)v197 = v195;
                if (v195 >= 1) {
                    v198 = v195 << 2;
                    v199 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v200 = v198 + v199;
                    if (v200 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v198 + 8));
                        v199 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                        v200 = v199 + v198;
                    }
                    *(uint64_u *)&g_1424f6930 = v200;
                    *(uint64_u *)(v122 + 1536) = v199;
                }
            }
            v201 = *(uint32_u *)(a1->f0x0_64 + 0x5cb8);
            v202 = *(uint32_u *)v196;
            v203 = v202 + v201;
            *(uint32_u *)v196 = v203;
            v204 = *(uint32_u *)v197;
            if (v203 > v204) {
                v205 = sub_1402d7bd0((uint32_t)v203, (uint32_t)v204, 4);
                *(uint32_u *)v197 = v205;
                v206 = v122 + 1536;
                v207 = *(uint64_u *)v206;
                if ((int32_t)v205 >= 1) {
                    v208 = v205 << 2;
                    v209 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v210 = v208 + v209;
                    if (v210 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v208 + 8));
                        v209 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                        v210 = v208 + v209;
                    }
                    *(uint64_u *)&g_1424f6930 = v210;
                    *(uint64_u *)v206 = v209;
                    if (v207 != 0 && v202 >= 1) {
                        memcpy(v209, v207, (int64_t)(int32_t)(((int32_t)v205 <= v202 ? (uint32_t)v205 : (uint32_t)v202) << 2)) /* likely */;
                    }
                }
                v121 = *(uint32_u *)local_1b8;
            }
            memset(*(uint64_u *)(v122 + 1536) + ((int64_t)v202 << 2), 0, (int64_t)v201 << 2) /* likely */;
            v211 = *(ptr_u *)(v122 + 24);
            if (v211 == NULL) {
                v212 = 0;
            } else {
                if ((int32_t)v211->f0x10_32 >= 1) {
                    v211->f0x2e8_32 = 0;
                    if (v211->f0x2ec_32 != 0) {
                        v211->f0x2ec_32 = 0;
                        v213 = v211->f0x2e0_64;
                        if (v213 != 0) {
                            v211->f0x2e0_64 = sub_140324c10(v213, 0, 8) /* likely */;
                        }
                    }
                    v211->f0x310_64 = 0;
                    v211->f0x308_32 = 0;
                    if (v211->f0x30c_32 != 0) {
                        v211->f0x30c_32 = 0;
                        sub_1402dae00((void *)v211 + 752, 0);
                    }
                    v214 = v211->f0x328_32;
                    if (v214 != 0 && v214 >= 1) {
                        v215 = v214;
                        v216 = 0;
                        do {
                            v217 = v211->f0x320_64;
                            *(uint32_u *)(((v217 == 0 ? (uint64_t)v211 + 792 : 0) | v217) + ((((int64_t)v215 - 1) & v216) << 2)) = 0xffffffff;
                            v218 = v216 + 1;
                            v219 = v211->f0x328_32;
                            v215 = v219;
                            v216 = v218;
                        } while (v216 < v215);
                    }
                }
                v212 = sub_140a77ee0(v211, v122, a1->f0x0_64);
            }
            *(uint64_u *)(v122 + 5096) = v212;
            v220 = v121 + 1;
            *(uint32_u *)local_1b8 = v220;
            v120 = *(uint64_u *)local_170 + 5248;
            *(uint64_u *)local_170 = v120;
            v121 = v220;
        } while (v121 < (int32_t)a1->f0xa0_32);
    }
    sub_140a7bad0(a1);
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v221 = 0;
        do {
            v222 = (struct s_140ab6cc0_0 *)(a1->f0x98_64 + 1888 + (int64_t)v221 * 5248);
            v223 = 4;
            do {
                sub_140ab6cc0(v222);
                v222 = (void *)v222 + 144;
                v223 = v223 - 1;
            } while (v223 != 0);
            v224 = v221 + 1;
            v221 = v224;
        } while (v221 < (int32_t)a1->f0xa0_32);
    }
    v225 = (struct s_140a78980_32 *)a1->f0x0_64;
    local_1a0 = (uint64_t)v225 + 0x5db8;
    local_198 = 0;
    local_194 = 1;
    local_190 = (uint64_t)v225 + 0x5dc8;
    local_188 = 0xffffffff;
    local_184 = 0;
    local_180 = 0;
    if (v225->f0x5de0_32 == 0) {
        v226 = 0;
    L_b166:
        if (v226 < 0 || v226 >= *(int32_u *)(local_190 + 24)) {
            if ((uint32_t)sub_140a69120((void *)a1 + 8) != 0) {
                sub_140aaebd0(a1);
            }
            sub_140a21e20(a1); return;
        }
        v227 = v226;
        v228 = *(ptr_u *)(*(uint64_u *)local_1a0 + v227 * 80);
        if ((int32_t)a1->f0xa0_32 >= 1) {
            v229 = v227 * 216;
            v230 = 0;
            v231 = 0;
            do {
                v232 = (void *)a1->f0x98_64;
                v233 = *(ptr_u *)(v232 + v230 + 2528);
                if (v228->f0x151_8 != 1) {
                    v234 = v233 + (v229 + 40);
                    v235 = 0;
                    while (*(uint32_u *)v234 == 0) {
                        v236 = v235 + 1;
                        if (v236 >= 4) goto continue_b179;
                        v234 = v234 + 40;
                        v235 = v236;
                    }
                }
                v237 = v228->f0x150_8;
                if (v237 == 4 || (uint8_t)(v237 - 5) <= 2) {
                    local_1b4 = (uint32_t)VCALL(v228, 5)(v228) /* likely */;
                    *(uint32_u *)local_1b0 = v228->f0xb0_32;
                    *(uint32_u *)&local_1b0[4] = v228->f0xb4_32;
                    *(uint32_u *)&local_1b0[8] = v228->f0xb8_32;
                    if ((uint32_t)sub_14041d720(v232 + 976 + v230, local_1b0, &local_1b4) != 0) {
                        *(uint32_u *)(v233 + v229) = 1;
                    }
                } else {
                    *(uint32_u *)(v233 + v229) = 1;
                }
            continue_b179:
                v238 = v231 + 1;
                v230 = v230 + 5248;
                v231 = v238;
            } while (v231 < (int32_t)a1->f0xa0_32);
        }
        local_188 = local_188 & ~local_194;
    }
    sub_1402d86e0(&local_198);
    v226 = local_184;
    goto L_b166;
}
