/* sub_140a17c80 @ 0x140a17c80
 * 6193 bytes, 86 blocks, 1335 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a17cff TryEnterCriticalSection (import)
 *   0x140a17d0d EnterCriticalSection (import)
 *   0x140a17d53 sub_14041a790
 *   0x140a17d6c (indirect)
 *   0x140a17d6f sub_14041a690
 *   0x140a17d88 (indirect)
 *   0x140a17d93 sub_140385720
 *   0x140a18095 sub_140a324d0
 *   0x140a180b2 (indirect)
 *   0x140a18150 (indirect)
 *   0x140a18176 sub_140450250
 *   0x140a1818f (indirect)
 *   0x140a18213 (indirect)
 *   0x140a1821e sub_1404b29e0
 *   0x140a18237 (indirect)
 *   0x140a1826b (indirect)
 *   0x140a18365 sub_1402d2e70
 *   0x140a18401 sub_140498d10
 *   0x140a18427 sub_1402d2e70
 *   0x140a18494 sub_140498d10
 *   0x140a184ba sub_1402d2e70
 *   0x140a18523 sub_140498d10
 *   0x140a18548 sub_1402d2e70
 *   0x140a185b5 sub_140498d10
 *   0x140a185db sub_1402d2e70
 *   0x140a18644 sub_140498d10
 *   0x140a1866d sub_1402d2e70
 *   0x140a186d6 sub_140498d10
 *   0x140a18759 (indirect)
 *   0x140a187ac (indirect)
 *   0x140a18907 sub_1402d2e70
 *   0x140a18968 sub_140498d10
 *   0x140a18996 sub_1402d2e70
 *   0x140a189ec sub_140498d10
 *   0x140a18a20 sub_1402d2e70
 *   0x140a18a7e sub_140498d10
 *   0x140a18aa9 sub_1402d2e70
 *   0x140a18b03 sub_140498d10
 *   0x140a18b30 (indirect)
 *   0x140a18b73 (indirect)
 *   0x140a18b98 qsort (import)
 *   0x140a18c2a sub_140a324d0
 *   0x140a18c58 (indirect)
 *   0x140a18c80 sub_140324c10
 *   0x140a18cc4 sub_1402d7bd0
 *   0x140a18ce6 sub_140324c10
 *   0x140a18d58 sub_1402d2e70
 *   0x140a18d6a (indirect)
 *   0x140a18d99 (indirect)
 *   0x140a18db7 (indirect)
 *   0x140a18de7 (indirect)
 *   0x140a18e67 sub_140498d10
 *   0x140a18f05 sub_140498d10
 *   0x140a18faa sub_140498d10
 *   0x140a1904d sub_140498d10
 *   0x140a190f3 sub_140498d10
 *   0x140a1919a sub_140498d10
 *   0x140a1922c sub_140a324d0
 *   0x140a1925a (indirect)
 *   0x140a19269 sub_140324820
 *   0x140a19303 sub_140a324d0
 *   0x140a19393 (indirect)
 *   0x140a19401 sub_140a324d0
 *   0x140a19431 (indirect)
 *   0x140a19455 LeaveCriticalSection (import)
 * structure: 37 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1422c20a8 g_1422c20a8 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x1424fef00 g_1424fef00 read 8
 * interface:
 *   signature: i32@rax sub_140a17c80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140385720_0; /* likely: accessed elsewhere (types.h) */

struct s_140a17c80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* struct s_140a17c80_33 * */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[108];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[196];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[24];
    uint64_t f0x1b0_64; /* pointer */
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17c80_0) == 444, "");

struct s_140a17c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17c80_32) == 64, "");

struct s_140a17c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17c80_33) == 57, "");

// 0x140a17c80 sub_140a17c80 (6193 bytes)
// likely: the result (heuristic)
int32_t sub_140a17c80(struct s_140a17c80_0 *a1, struct s_140385720_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v2, *v4, *v6, *v44, *v53, *v56, *v65, *v68, *v71, *v77, *v78, *v80, *v81, *v89, *v92, *v94,
        *v96, *v97, *v98, *v99, *v100, *v102, *v103, *v105, *v122, *v123, *v124, *v125, *v126, *v127,
        *v128, *v130, *v138, *v139, *v145, *v160, *v165, *v169, *v174, *v179, *v180, *v182, *v184, *v186,
        *v188, *v190, *v192, *v194, *v200, *v205, *v207, *v214;
    uint64_t v3, v5, v49, v52, v55, v61, v64, v67, v76, v79, v93, v95, v134, v137, v140, v143, v144, v147,
        v148, v149, v150, v159, v161, v162, v168, v170, v171, v177, v178, v181, v183, v185, v187, v189,
        v191, v196, v198, v199, v201, v203, v211, v213;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v72,
        v73, v74, v82, v83, v84, v85, v86, v87, v88, v90, v91, v101, v104, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v117, v118, v119, v120, v121, v151, v152, v153, v154, v155, v156, v157,
        v158, v163, v164, v166, v167, v172, v173, v175, v176;
    int32_t v45, v46, v47, v48, v50, v51, v54, v57, v58, v59, v60, v62, v63, v66, v69, v129, v131, v136,
        v142, v146, v197, v202, v204, v206, v212, v215;
    bool v70, v132;
    struct s_140a17c80_32 *v75;
    uint128_t v115, v116;
    struct s_140a17c80_33 *v133;
    uint8_t v135;
    uint32_t v141, v193, v195, v208, v209, v210;
    uint8_t local_1d8[8];
    uint8_t local_1c8[48];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint8_t local_180[8];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint128_t local_f0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = (void *)a1 + 448;
    local_118 = (uint64_t)v1;
    v2 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    if (a1->f0x8_32 != 0 || a1->f0x28_32 != 0 || a1->f0x50_32 != 0 || a1->f0xc8_32 != 0 || a1->f0x1b8_32 != 0 || a1->f0x38_32 != 0 || a1->f0x18_32 != 0) {
        v3 = sub_14041a790();
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 91)(v4, v3) /* likely */;
        v5 = sub_14041a690();
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 151)(v6, v5) /* likely */;
        sub_140385720(a2, local_1c8);
        v7 = *(float_u *)&local_1c8[16];
        v8 = v7 * 0.0f;
        *(float_u *)local_128 = v8;
        v9 = *(float_u *)&local_1c8[32] * 0.0f;
        *(float_u *)local_150 = v9;
        v10 = as_f32(local_198) * 0.0f;
        v11 = *(float_u *)local_1c8;
        v12 = v11 + v8 + v9 + v10;
        v13 = *(float_u *)&local_1c8[20];
        v14 = v13 * 0.0f;
        *(float_u *)local_180 = v14;
        v15 = *(float_u *)&local_1c8[36] * 0.0f;
        local_174 = as_u32(v15);
        v16 = as_f32(local_194) * 0.0f;
        local_188 = as_u32(v16);
        v17 = *(float_u *)&local_1c8[4];
        v18 = v17 + v14 + v15 + v16;
        v19 = *(float_u *)&local_1c8[24];
        v20 = v19 * 0.0f;
        *(float_u *)local_1d8 = v20;
        v21 = *(float_u *)&local_1c8[40] * 0.0f;
        local_178 = as_u32(v21);
        v22 = as_f32(local_190) * 0.0f;
        shadow_0 = as_u32(v22);
        v23 = *(float_u *)&local_1c8[8];
        v24 = v23 + v20 + v21 + v22;
        v25 = v18 * v18 + v12 * v12 + v24 * v24;
        if (!(v25 > 1e-8f)) {
            local_164 = 0;
            v26 = 0.0f;
            v27 = 0.0f;
        } else {
            v28 = 1.0f / f32_sqrt(v25);
            local_164 = as_u32(v12 * v28);
            v26 = v24 * v28;
            v27 = v18 * v28;
        }
        local_170 = as_u32(v26);
        local_168 = as_u32(v27);
        v29 = v11 * 0.0f;
        v30 = v7 + v29 + *(float_u *)local_150 + v10;
        v31 = v17 * 0.0f;
        v32 = as_f32(local_188);
        v33 = v13 + v31 + as_f32(local_174) + v32;
        v34 = v23 * 0.0f;
        v35 = v19 + v34 + as_f32(local_178) + as_f32(shadow_0);
        v36 = v33 * v33 + v30 * v30 + v35 * v35;
        if (!(v36 > 1e-8f)) {
            local_158 = 0;
            local_160 = 0;
            local_178 = 0;
        } else {
            v37 = 1.0f / f32_sqrt(v36);
            local_158 = as_u32(v33 * v37);
            local_160 = as_u32(v35 * v37);
            local_178 = as_u32(v30 * v37);
        }
        v38 = v29 + *(float_u *)local_128 + *(float_u *)&local_1c8[32] + v10;
        v39 = v31 + *(float_u *)local_180 + *(float_u *)&local_1c8[36] + v32;
        v40 = v34 + *(float_u *)local_1d8 + *(float_u *)&local_1c8[40] + as_f32(shadow_0);
        v41 = v39 * v39 + v38 * v38 + v40 * v40;
        if (!(v41 > 1e-8f)) {
            *(uint32_u *)local_150 = 0;
            local_174 = 0;
            v42 = 0.0f;
        } else {
            v43 = 1.0f / f32_sqrt(v41);
            *(float_u *)local_150 = v40 * v43;
            local_174 = as_u32(v38 * v43);
            v42 = v39 * v43;
        }
        local_188 = as_u32(v42);
        if ((int32_t)a1->f0x8_32 > 0 || (int32_t)a1->f0x28_32 > 0 || (int32_t)a1->f0x38_32 > 0 || (int32_t)a1->f0x18_32 >= 1) {
            sub_140a324d0(a1, (uint32_t)-(int32_t)(a1->f0x40_32 != 0) & 2, a2, 0, *(uint64_u *)&g_1424fef00, a5, a6, 0);
            if (*(uint32_u *)&g_1424f69b4 == 0) {
                v44 = *(ptr_u *)&g_1424f43b0;
                VCALL(v44, 156)(v44, 7) /* likely */;
            }
            v45 = a1->f0x8_32;
            if (v45 >= 1) {
                v46 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20a8 / 96) << 1;
                v47 = v46 < 65537 ? v46 : 65536;
                v48 = (v45 - (v45 >> 31)) >> 1 << 1;
                if (v48 >= 1) {
                    v49 = 0;
                    do {
                        v50 = v48 - (uint32_t)v49;
                        v51 = v47 <= v50 ? v47 : v50;
                        v52 = (uint32_t)((v51 - (v51 >> 31)) >> 1);
                        v53 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v53, 169)(v53, 2, v52, (int64_t)(int32_t)v49 * 48 + a1->f0x0_64, 48) /* likely */;
                        v54 = v49 + (v52 << 1);
                        v49 = (uint32_t)v54;
                    } while (v54 < v48);
                }
            }
            if ((int32_t)a1->f0x18_32 >= 1) {
                v55 = sub_140450250();
                v56 = *(ptr_u *)&g_1424f43b0;
                VCALL(v56, 149)(v56, v55) /* likely */;
                v57 = (uint32_t)(mulhi_u64((uint64_t)*(int32_u *)&g_1422c20a8, 0xaaaaaaaaaaaaaaab) >> 6) << 1;
                v58 = v57 < 65537 ? v57 : 65536;
                v59 = a1->f0x18_32;
                v60 = (v59 - (v59 >> 31)) >> 1 << 1;
                if (v60 >= 1) {
                    v61 = 0;
                    do {
                        v62 = v60 - (uint32_t)v61;
                        v63 = v58 <= v62 ? v58 : v62;
                        v64 = (uint32_t)((v63 - (v63 >> 31)) >> 1);
                        v65 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v65, 169)(v65, 2, v64, (int64_t)(int32_t)v61 * 48 + a1->f0x10_64, 48) /* likely */;
                        v66 = v61 + (v64 << 1);
                        v61 = (uint32_t)v66;
                    } while (v66 < v60);
                }
                v67 = sub_1404b29e0();
                v68 = *(ptr_u *)&g_1424f43b0;
                VCALL(v68, 149)(v68, v67) /* likely */;
            }
            v69 = a1->f0x28_32;
            v70 = v69 < 1;
            if (!v70) {
                v71 = *(ptr_u *)&g_1424f43b0;
                VCALL(v71, 167)(v71, 0, (uint32_t)(v69 << 1), (uint32_t)(v69 * 6), 48, local_180) /* likely */;
                *(uint64_u *)local_1d8 = v69;
                if (!v70) {
                    v72 = 1.0f / (float)(int64_t)(uint64_t)shadow_2;
                    shadow_0 = as_u32(v72);
                    v73 = as_f32(local_158);
                    v74 = as_f32(local_160);
                    v75 = (struct s_140a17c80_32 *)shadow_1;
                    v76 = 0;
                    v77 = (void *)(*(uint64_u *)local_180 + 96);
                    do {
                        v78 = (void *)a1->f0x20_64;
                        v79 = v76 + (uint64_t)v78;
                        v80 = (void *)(v79 + 4);
                        v81 = (void *)(v79 + 8);
                        v82 = *(float_u *)v79 * v75->f0xc_f32 + *(float_u *)v80 * v75->f0x1c_f32 + *(float_u *)v81 * v75->f0x2c_f32 + v75->f0x3c_f32;
                        v83 = *(float_u *)(v79 + 12);
                        v84 = v26 * v83 * v72 * v82;
                        v85 = v27 * v83 * v72 * v82;
                        v86 = as_f32((uint32_t)((uint128_t)as_u32(v83) ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v87 = v74 * v86 * v72 * v82;
                        v88 = v73 * v86 * v72 * v82;
                        v89 = v78 + 16 + v76;
                        sub_1402d2e70(&local_138, v89);
                        v90 = as_f32(local_164) * v83 * as_f32(shadow_0) * v82;
                        v91 = as_f32(local_178) * v86 * as_f32(shadow_0) * v82;
                        *(float_u *)local_1c8 = v90 + *(float_u *)v79 - v91;
                        *(float_u *)&local_1c8[4] = v85 + *(float_u *)v80 - v88;
                        *(float_u *)&local_1c8[8] = v84 + *(float_u *)v81 - v87;
                        *(uint32_u *)&local_1c8[12] = 0x3f800000;
                        *(uint64_u *)&local_1c8[16] = 0x3f800000;
                        *(uint128_u *)&local_1c8[24] = local_138;
                        v92 = v78 + 20 + v76;
                        sub_140498d10(v92, &local_1c8[40]);
                        *(uint128_u *)(v77 - 96) = *(uint128_u *)local_1c8;
                        *(uint128_u *)(v77 - 80) = *(uint128_u *)&local_1c8[16];
                        *(uint128_u *)(v77 - 64) = *(uint128_u *)&local_1c8[32];
                        sub_1402d2e70(local_148, v89);
                        *(float_u *)local_1c8 = v90 + *(float_u *)v79 + v91;
                        *(float_u *)&local_1c8[4] = v85 + *(float_u *)v80 + v88;
                        *(float_u *)&local_1c8[8] = v84 + *(float_u *)v81 + v87;
                        *(uint32_u *)&local_1c8[12] = 0x3f800000;
                        *(uint32_u *)&local_1c8[16] = 0x3f800000;
                        *(uint32_u *)&local_1c8[20] = 0x3f800000;
                        *(uint128_u *)&local_1c8[24] = *(uint128_u *)local_148;
                        sub_140498d10(v92, &local_1c8[40]);
                        *(uint128_u *)(v77 - 48) = *(uint128_u *)local_1c8;
                        *(uint128_u *)(v77 - 32) = *(uint128_u *)&local_1c8[16];
                        *(uint128_u *)(v77 - 16) = *(uint128_u *)&local_1c8[32];
                        sub_1402d2e70(local_128, v89);
                        *(float_u *)local_1c8 = *(float_u *)v79 - v90 - v91;
                        *(float_u *)&local_1c8[4] = *(float_u *)v80 - v85 - v88;
                        *(float_u *)&local_1c8[8] = *(float_u *)v81 - v84 - v87;
                        *(uint64_u *)&local_1c8[12] = 0x3f800000;
                        *(uint32_u *)&local_1c8[20] = 0;
                        *(uint128_u *)&local_1c8[24] = *(uint128_u *)local_128;
                        sub_140498d10(v92, &local_1c8[40]);
                        *(uint128_u *)v77 = *(uint128_u *)local_1c8;
                        *(uint128_u *)(v77 + 16) = *(uint128_u *)&local_1c8[16];
                        *(uint128_u *)(v77 + 32) = *(uint128_u *)&local_1c8[32];
                        sub_1402d2e70(&local_110, v89);
                        *(float_u *)local_1c8 = v90 + *(float_u *)v79 + v91;
                        *(float_u *)&local_1c8[4] = v85 + *(float_u *)v80 + v88;
                        *(float_u *)&local_1c8[8] = v84 + *(float_u *)v81 + v87;
                        *(uint32_u *)&local_1c8[12] = 0x3f800000;
                        *(uint32_u *)&local_1c8[16] = 0x3f800000;
                        *(uint32_u *)&local_1c8[20] = 0x3f800000;
                        *(uint128_u *)&local_1c8[24] = local_110;
                        sub_140498d10(v92, &local_1c8[40]);
                        *(uint128_u *)(v77 + 48) = *(uint128_u *)local_1c8;
                        *(uint128_u *)(v77 + 64) = *(uint128_u *)&local_1c8[16];
                        *(uint128_u *)(v77 + 80) = *(uint128_u *)&local_1c8[32];
                        sub_1402d2e70(&local_100, v89);
                        *(float_u *)local_1c8 = *(float_u *)v79 - v90 - v91;
                        *(float_u *)&local_1c8[4] = *(float_u *)v80 - v85 - v88;
                        *(float_u *)&local_1c8[8] = *(float_u *)v81 - v84 - v87;
                        *(uint64_u *)&local_1c8[12] = 0x3f800000;
                        *(uint32_u *)&local_1c8[20] = 0;
                        *(uint128_u *)&local_1c8[24] = local_100;
                        sub_140498d10(v92, &local_1c8[40]);
                        *(uint128_u *)(v77 + 96) = *(uint128_u *)local_1c8;
                        *(uint128_u *)(v77 + 112) = *(uint128_u *)&local_1c8[16];
                        *(uint128_u *)(v77 + 128) = *(uint128_u *)&local_1c8[32];
                        sub_1402d2e70(&local_f0, v89);
                        *(float_u *)local_1c8 = *(float_u *)v79 - v90 + v91;
                        *(float_u *)&local_1c8[4] = *(float_u *)v80 - v85 + v88;
                        *(float_u *)&local_1c8[8] = *(float_u *)v81 - v84 + v87;
                        *(uint64_u *)&local_1c8[12] = 0x3f800000;
                        *(uint32_u *)&local_1c8[20] = 0x3f800000;
                        *(uint128_u *)&local_1c8[24] = local_f0;
                        sub_140498d10(v92, &local_1c8[40]);
                        *(uint128_u *)(v77 + 144) = *(uint128_u *)local_1c8;
                        *(uint128_u *)(v77 + 160) = *(uint128_u *)&local_1c8[16];
                        *(uint128_u *)(v77 + 176) = *(uint128_u *)&local_1c8[32];
                        v93 = *(uint64_u *)local_1d8;
                        *(uint64_u *)local_1d8 = v93 - 1;
                        v76 = v76 + 24;
                        v26 = as_f32(local_170);
                        v72 = as_f32(shadow_0);
                        v27 = as_f32(local_168);
                        v77 = v77 + 288;
                    } while (v93 != 1);
                    v42 = as_f32(local_188);
                }
                v94 = *(ptr_u *)&g_1424f43b0;
                VCALL(v94, 168)(v94) /* likely */;
            }
            if ((int32_t)a1->f0x38_32 >= 1) {
                shadow_0 = 0;
                v95 = 0;
                do {
                    v96 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v96, 167)(v96, 1, 2, 4, 48, local_180) /* likely */;
                    *(uint64_u *)local_1d8 = *(uint64_u *)local_180;
                    v97 = (void *)a1->f0x30_64;
                    v98 = v97 + v95;
                    v99 = v98 + 20;
                    v100 = v98 + 8;
                    v101 = *(float_u *)v99 - *(float_u *)v100;
                    v102 = v98 + 16;
                    v103 = v98 + 4;
                    v104 = *(float_u *)v102 - *(float_u *)v103;
                    v105 = v98 + 12;
                    v106 = *(float_u *)v105 - *(float_u *)v98;
                    v107 = v106 * v106 + v104 * v104 + v101 * v101;
                    if (f32_unordered(v107, 1.0f) || f32_lessgreater(v107, 1.0f)) {
                        if (!(1e-8f > v107)) {
                            v108 = 1.0f / f32_sqrt(v107);
                            v106 = v106 * v108;
                            v104 = v104 * v108;
                            v101 = v101 * v108;
                        } else {
                            v106 = 0.0f;
                            v104 = 0.0f;
                            v101 = 0.0f;
                        }
                    }
                    v109 = as_f32(local_174);
                    v110 = v106 * v42 - v109 * v104;
                    v111 = *(float_u *)local_150;
                    v112 = v109 * v101 - v106 * v111;
                    v113 = v111 * v104 - v42 * v101;
                    v114 = v113 * v113 + v112 * v112 + v110 * v110;
                    if (!f32_unordered(v114, 1.0f) && !f32_lessgreater(v114, 1.0f)) {
                        v115 = (uint128_t)as_u32(v113);
                        v116 = (uint128_t)as_u32(v114);
                        goto continue_b53;
                    }
                    if (!(1e-8f > v114)) {
                        v117 = 1.0f / f32_sqrt(v114);
                        v115 = (uint128_t)as_u32(v113 * v117);
                        v112 = v112 * v117;
                        v110 = v110 * v117;
                        v116 = (uint128_t)as_u32(v117);
                    } else {
                        v115 = 0;
                        v112 = 0.0f;
                        v110 = 0.0f;
                        v116 = (uint128_t)as_u32(v114);
                    }
                continue_b53:
                    v118 = *(float_u *)(v98 + 24) * 0.5f;
                    v119 = v118 * as_f32((uint32_t)v115);
                    v120 = v118 * v112;
                    v121 = v118 * v110;
                    v122 = v97 + 28 + v95;
                    sub_1402d2e70(&local_f0, v122);
                    *(float_u *)local_1c8 = *(float_u *)v98 - v119;
                    *(float_u *)&local_1c8[4] = *(float_u *)v103 - v120;
                    *(float_u *)&local_1c8[8] = *(float_u *)v100 - v121;
                    *(uint64_u *)&local_1c8[12] = 0x3f800000;
                    *(uint32_u *)&local_1c8[20] = 0;
                    *(uint128_u *)&local_1c8[24] = local_f0;
                    v123 = v97 + 32 + v95;
                    sub_140498d10(v123, &local_1c8[40]);
                    v124 = *(ptr_u *)local_1d8;
                    *(uint128_u *)(v124 + 96) = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v124 + 112) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v124 + 128) = *(uint128_u *)&local_1c8[32];
                    sub_1402d2e70(&local_100, v122);
                    *(float_u *)local_1c8 = v119 + *(float_u *)v98;
                    *(float_u *)&local_1c8[4] = v120 + *(float_u *)v103;
                    *(float_u *)&local_1c8[8] = v121 + *(float_u *)v100;
                    *(uint64_u *)&local_1c8[12] = 0x3f800000;
                    *(uint32_u *)&local_1c8[20] = 0x3f800000;
                    *(uint128_u *)&local_1c8[24] = local_100;
                    sub_140498d10(v123, &local_1c8[40]);
                    v125 = *(ptr_u *)local_1d8;
                    *(uint128_u *)(v125 + 144) = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v125 + 160) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v125 + 176) = *(uint128_u *)&local_1c8[32];
                    sub_1402d2e70(&local_110, v122);
                    *(float_u *)local_1c8 = v119 + *(float_u *)v105;
                    *(float_u *)&local_1c8[4] = v120 + *(float_u *)v102;
                    *(float_u *)&local_1c8[8] = v121 + *(float_u *)v99;
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(uint32_u *)&local_1c8[16] = 0x3f800000;
                    *(uint32_u *)&local_1c8[20] = 0x3f800000;
                    *(uint128_u *)&local_1c8[24] = local_110;
                    sub_140498d10(v123, &local_1c8[40]);
                    v126 = *(ptr_u *)local_1d8;
                    *(uint128_u *)(v126 + 48) = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v126 + 64) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v126 + 80) = *(uint128_u *)&local_1c8[32];
                    sub_1402d2e70(&local_138, v122);
                    *(float_u *)local_1c8 = *(float_u *)v105 - v119;
                    *(float_u *)&local_1c8[4] = *(float_u *)v102 - v120;
                    *(float_u *)&local_1c8[8] = *(float_u *)v99 - v121;
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(uint64_u *)&local_1c8[16] = 0x3f800000;
                    *(uint128_u *)&local_1c8[24] = local_138;
                    sub_140498d10(v123, &local_1c8[40]);
                    v127 = *(ptr_u *)local_1d8;
                    *(uint128_u *)v127 = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v127 + 16) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v127 + 32) = *(uint128_u *)&local_1c8[32];
                    v128 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v128, 168)(v128, &local_1c8[40], v116, v115) /* likely */;
                    v129 = shadow_0 + 1;
                    shadow_0 = v129;
                    v95 = v95 + 36;
                } while (v129 < (int32_t)a1->f0x38_32);
            }
            if (*(uint32_u *)&g_1424f69b4 == 0) {
                v130 = *(ptr_u *)&g_1424f43b0;
                VCALL(v130, 156)(v130, 15) /* likely */;
            }
        }
        v131 = a1->f0x50_32;
        v132 = v131 < 1;
        if (!v132) {
            qsort(a1->f0x48_64, (uint32_t)v131, 64, sub_140a45bf0) /* likely */;
            v133 = (struct s_140a17c80_33 *)a1->f0x48_64;
            v134 = v133->f0x18_64;
            *(uint64_u *)local_128 = v134;
            v135 = v133->f0x38_8;
            local_188 = v135;
            *(uint64_u *)local_148 = 0;
            *(uint64_u *)&local_148[8] = 0;
            *(uint64_u *)local_150 = v131;
            if (v132) {
                v136 = 0;
                v137 = v135;
                v138 = NULL;
            } else {
                *(uint64_u *)local_1d8 = 0;
                v139 = (void *)shadow_1;
                v140 = 0;
                v137 = v135;
                v141 = 0;
                v142 = 0;
                v138 = NULL;
                do {
                    v143 = a1->f0x48_64;
                    *(uint64_u *)local_180 = v143;
                    v144 = v140 + v143;
                    if (v134 != *(uint64_u *)(v144 + 24) || (uint32_t)v137 != *(uint8_t *)(v144 + 56)) {
                        sub_140a324d0(a1, v137, v139, 0, v134, a5, a6, 0);
                        v145 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v145, 169)(v145, 0, (uint32_t)(v142 / 3), v138, 48) /* likely */;
                        *(uint32_u *)&local_148[8] = 0;
                        if (v141 != 6) {
                            *(uint32_u *)&local_148[12] = 6;
                            v138 = (void *)sub_140324c10(v138, 288, 8) /* likely */;
                            *(ptr_u *)local_148 = v138;
                            v141 = 6;
                        }
                        *(uint64_u *)local_128 = *(uint64_u *)(*(uint64_u *)local_1d8 + *(uint64_u *)local_180 + 24);
                        local_188 = *(uint8_t *)(v144 + 56);
                        v142 = 0;
                    }
                    shadow_0 = v142;
                    v146 = v142 + 6;
                    *(uint32_u *)&local_148[8] = v146;
                    if (v146 <= (int32_t)v141) goto continue_b68;
                    v147 = sub_1402d7bd0((uint32_t)v146, v141, 48);
                    v141 = v147;
                    *(uint32_u *)&local_148[12] = v147;
                    if (v138 != NULL || (int32_t)v147 >= 1) {
                        v138 = (void *)sub_140324c10(v138, (uint32_t)(v147 * 3) << 4, 8) /* likely */;
                        *(ptr_u *)local_148 = v138;
                    }
                continue_b68:
                    v148 = *(uint64_u *)local_180;
                    v149 = *(uint64_u *)local_1d8;
                    v150 = v149 + v148;
                    v151 = *(float_u *)(v150 + 12);
                    v152 = as_f32(local_170) * v151;
                    v153 = as_f32(local_168) * v151;
                    v154 = as_f32(local_164) * v151;
                    v155 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(v150 + 16) ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v156 = as_f32(local_160) * v155;
                    v157 = as_f32(local_158) * v155;
                    v158 = v155 * as_f32(local_178);
                    sub_1402d2e70(&local_138, v149 + 32 + v148);
                    v159 = *(uint64_u *)local_1d8;
                    v160 = *(ptr_u *)(v159 + v148 + 24);
                    v161 = VCALL(v160, 10)(v160, v159) /* likely */;
                    v162 = *(uint64_u *)local_1d8 + v148;
                    v163 = *(float_u *)(v162 + 40);
                    v164 = v163 / (float)(int64_t)(uint64_t)(uint32_t)v161;
                    v165 = *(ptr_u *)(v162 + 24);
                    v166 = v163 + *(float_u *)(v162 + 44);
                    v167 = v166 / (float)(int64_t)(uint64_t)(uint32_t)VCALL(v165, 10)(v165) /* likely */;
                    v168 = *(uint64_u *)local_1d8;
                    v169 = *(ptr_u *)(v168 + v148 + 24);
                    v170 = VCALL(v169, 11)(v169, v168) /* likely */;
                    v171 = *(uint64_u *)local_1d8 + v148;
                    v172 = *(float_u *)(v171 + 48);
                    v173 = v172 / (float)(int64_t)(uint64_t)(uint32_t)v170;
                    v174 = *(ptr_u *)(v171 + 24);
                    v175 = v172 + *(float_u *)(v171 + 52);
                    v176 = v175 / (float)(int64_t)(uint64_t)(uint32_t)VCALL(v174, 11)(v174) /* likely */;
                    v177 = *(uint64_u *)local_1d8;
                    v178 = v177 + v148;
                    *(float_u *)local_1c8 = v154 + *(float_u *)v178 - v158;
                    *(float_u *)&local_1c8[4] = v153 + *(float_u *)(v178 + 4) - v157;
                    *(float_u *)&local_1c8[8] = v152 + *(float_u *)(v178 + 8) - v156;
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(float_u *)&local_1c8[16] = v167;
                    *(float_u *)&local_1c8[20] = v173;
                    *(uint128_u *)&local_1c8[24] = local_138;
                    v179 = (void *)(v148 + (v177 + 36));
                    sub_140498d10(v179, &local_1c8[40]);
                    v180 = v138 + (int64_t)(int32_t)shadow_0 * 48;
                    *(uint128_u *)v180 = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v180 + 16) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v180 + 32) = *(uint128_u *)&local_1c8[32];
                    v181 = *(uint64_u *)local_1d8 + *(uint64_u *)local_180;
                    *(float_u *)local_1c8 = v154 + *(float_u *)v181 + v158;
                    *(float_u *)&local_1c8[4] = v153 + *(float_u *)(v181 + 4) + v157;
                    *(float_u *)&local_1c8[8] = v152 + *(float_u *)(v181 + 8) + v156;
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(float_u *)&local_1c8[16] = v167;
                    *(float_u *)&local_1c8[20] = v176;
                    *(uint128_u *)&local_1c8[24] = local_138;
                    sub_140498d10(v179, &local_1c8[40]);
                    v182 = v138 + (int64_t)(int32_t)(shadow_0 + 1) * 48;
                    *(uint128_u *)v182 = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v182 + 16) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v182 + 32) = *(uint128_u *)&local_1c8[32];
                    v183 = *(uint64_u *)local_1d8 + *(uint64_u *)local_180;
                    *(float_u *)local_1c8 = *(float_u *)v183 - v154 - v158;
                    *(float_u *)&local_1c8[4] = *(float_u *)(v183 + 4) - v153 - v157;
                    *(float_u *)&local_1c8[8] = *(float_u *)(v183 + 8) - v152 - v156;
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(float_u *)&local_1c8[16] = v164;
                    *(float_u *)&local_1c8[20] = v173;
                    *(uint128_u *)&local_1c8[24] = local_138;
                    sub_140498d10(v179, &local_1c8[40]);
                    v184 = v138 + (int64_t)(int32_t)(shadow_0 + 2) * 48;
                    *(uint128_u *)v184 = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v184 + 16) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v184 + 32) = *(uint128_u *)&local_1c8[32];
                    v185 = *(uint64_u *)local_1d8 + *(uint64_u *)local_180;
                    *(float_u *)local_1c8 = v154 + *(float_u *)v185 + v158;
                    *(float_u *)&local_1c8[4] = v153 + *(float_u *)(v185 + 4) + v157;
                    *(float_u *)&local_1c8[8] = v152 + *(float_u *)(v185 + 8) + v156;
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(float_u *)&local_1c8[16] = v167;
                    *(float_u *)&local_1c8[20] = v176;
                    *(uint128_u *)&local_1c8[24] = local_138;
                    sub_140498d10(v179, &local_1c8[40]);
                    v186 = v138 + (int64_t)(int32_t)(shadow_0 + 3) * 48;
                    *(uint128_u *)v186 = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v186 + 16) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v186 + 32) = *(uint128_u *)&local_1c8[32];
                    v187 = *(uint64_u *)local_1d8 + *(uint64_u *)local_180;
                    *(float_u *)local_1c8 = *(float_u *)v187 - v154 - v158;
                    *(float_u *)&local_1c8[4] = *(float_u *)(v187 + 4) - v153 - v157;
                    *(float_u *)&local_1c8[8] = *(float_u *)(v187 + 8) - v152 - v156;
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(float_u *)&local_1c8[16] = v164;
                    *(float_u *)&local_1c8[20] = v173;
                    *(uint128_u *)&local_1c8[24] = local_138;
                    sub_140498d10(v179, &local_1c8[40]);
                    v188 = v138 + (int64_t)(int32_t)(shadow_0 + 4) * 48;
                    *(uint128_u *)v188 = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v188 + 16) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v188 + 32) = *(uint128_u *)&local_1c8[32];
                    v189 = *(uint64_u *)local_1d8 + *(uint64_u *)local_180;
                    *(float_u *)local_1c8 = *(float_u *)v189 - v154 + v158;
                    *(float_u *)&local_1c8[4] = *(float_u *)(v189 + 4) - v153 + v157;
                    *(float_u *)&local_1c8[8] = *(float_u *)(v189 + 8) - v152 + v156;
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(float_u *)&local_1c8[16] = v164;
                    *(float_u *)&local_1c8[20] = v176;
                    *(uint128_u *)&local_1c8[24] = local_138;
                    sub_140498d10(v179, &local_1c8[40]);
                    v190 = v138 + (int64_t)(int32_t)(shadow_0 + 5) * 48;
                    *(uint128_u *)v190 = *(uint128_u *)local_1c8;
                    *(uint128_u *)(v190 + 16) = *(uint128_u *)&local_1c8[16];
                    *(uint128_u *)(v190 + 32) = *(uint128_u *)&local_1c8[32];
                    v140 = *(uint64_u *)local_1d8 + 64;
                    *(uint64_u *)local_1d8 = v140;
                    v191 = *(uint64_u *)local_150;
                    *(uint64_u *)local_150 = v191 - 1;
                    v137 = local_188;
                    v134 = *(uint64_u *)local_128;
                    v142 = v146;
                } while (v191 != 1);
                v136 = v146;
            }
            if (v136 >= 1) {
                sub_140a324d0(a1, v137, shadow_1, 0, v134, a5, a6, 0);
                v192 = *(ptr_u *)&g_1424f43b0;
                VCALL(v192, 169)(v192, 0, (uint32_t)(v136 / 3), v138, 48) /* likely */;
            }
            if (v138 != NULL) {
                sub_140324820(v138) /* likely */;
            }
        }
        if ((int32_t)a1->f0xc8_32 > 0) {
            v193 = a6;
            v194 = (void *)shadow_1;
            v195 = a5;
            v196 = 0;
            v197 = 0;
            do {
                v198 = a1->f0xc0_64;
                v199 = (v198 == 0 ? (uint64_t)a1 + 96 : 0) | v198;
                v200 = (void *)(v199 + v196);
                sub_140a324d0(a1, *(uint32_u *)(v200 + 56), v194, *(uint64_u *)(v200 + 48), *(uint64_u *)(v200 + 40), v195, v193, v196 + 60 + v199);
                v201 = a1->f0x190_64;
                v202 = *(uint32_u *)v200;
                v203 = *(uint64_u *)(v200 + 24);
                v204 = *(int32_u *)(v200 + 32) / 3;
                v205 = *(ptr_u *)&g_1424f43b0;
                VCALL(v205, 172)(v205, 0, 0, *(uint32_u *)(v200 + 4) - v202 + 1, v204, (v203 == 0 ? v196 + 8 + v199 : 0) | v203, 2, ((v201 == 0 ? (uint64_t)a1 + 208 : 0) | v201) + (int64_t)v202 * 48, 48) /* likely */;
                v206 = v197 + 1;
                v196 = v196 + 96;
                v197 = v206;
            } while (v197 < (int32_t)a1->f0xc8_32);
            v207 = (void *)a1 + 440;
            v208 = v193;
        } else {
            if ((int32_t)a1->f0x1b8_32 < 1) {
                v209 = 1;
                LeaveCriticalSection(v1 + 8) /* likely */;
                return v209;
            }
            v207 = (void *)a1 + 440;
            v208 = a6;
            v194 = (void *)shadow_1;
        }
        if (*(int32_u *)v207 < 1) {
            v209 = 1;
            LeaveCriticalSection(v1 + 8) /* likely */;
            return v209;
        }
        v210 = a5;
        v211 = 0;
        v212 = 0;
        do {
            v213 = a1->f0x1b0_64 + v211;
            sub_140a324d0(a1, *(uint32_u *)(v213 + 24), v194, 0, *(uint64_u *)(v213 + 16), v210, v208, 0);
            v214 = *(ptr_u *)&g_1424f43b0;
            VCALL(v214, 169)(v214, 3, (uint32_t)(*(int32_u *)(v213 + 8) / 4), *(uint64_u *)v213, 48) /* likely */;
            v215 = v212 + 1;
            v211 = v211 + 32;
            v212 = v215;
        } while (v212 < (int32_t)a1->f0x1b8_32);
        v1 = (void *)local_118;
        v209 = 1;
        LeaveCriticalSection(v1 + 8) /* likely */;
        return v209;
    }
    v209 = 0;
    LeaveCriticalSection(v1 + 8) /* likely */;
    return v209;
}
