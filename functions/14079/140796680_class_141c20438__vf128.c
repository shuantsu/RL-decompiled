/* class_141c20438::vf128 @ 0x140796680
 * name: class_141c20438::vf128 (vtable); C name class_141c20438__vf128
 * 5578 bytes, 164 blocks, 1174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140796722 sub_1405b0210
 *   0x140796823 (indirect)
 *   0x140796851 atexit
 *   0x140796888 sub_140324c10
 *   0x1407968bc atexit
 *   0x1407968f3 sub_140324c10
 *   0x140796927 atexit
 *   0x14079697b sqrt (import)
 *   0x140796af0 sqrt (import)
 *   0x140796c06 sub_140788b30
 *   0x140796c67 atexit
 *   0x140796c98 sub_140324c10
 *   0x140796d04 sub_1407d1620
 *   0x140796d3d sub_1407d1620
 *   0x140796d9c sub_140785470
 *   0x140796dca sub_1407b8ab0
 *   0x140796df4 sub_140784ca0
 *   0x140796e1c sub_140785750
 *   0x140796e83 atexit
 *   0x140796eb4 sub_140324c10
 *   0x140796f28 sub_1407d1620
 *   0x140796f65 sub_1407d1620
 *   0x140796fc4 sub_140324c10
 *   0x140796feb sub_140785470
 *   0x14079700c sub_140784ca0
 *   0x140797055 (indirect)
 *   0x140797096 sub_1407307c0
 *   0x1407970b8 sub_140730370
 *   0x140797157 sub_1407d4190
 *   0x1407971b8 atexit
 *   0x1407971e9 sub_140324c10
 *   0x1407972bb sqrt (import)
 *   0x14079733a sqrt (import)
 *   0x1407973a1 sub_1405b0210
 *   0x1407973fa sub_1407b8ab0
 *   0x140797413 sub_1407d4190
 *   0x1407974a5 sub_1407d48c0
 *   0x1407974ca sub_1407a8470
 *   0x14079752c sub_1407d4190
 *   0x1407975cd sub_14078e250
 *   0x140797738 sub_14078e250
 *   0x1407977fa sub_1407953d0
 *   0x14079787f sub_14078e250
 *   0x14079797d sqrt (import)
 *   0x140797a2d sub_1407d48c0
 *   0x140797a47 sub_14078e1c0
 *   0x140797a8d sub_1405e1590
 *   0x140797a9d (indirect)
 *   0x140797b2d sub_1405bda80
 *   0x140797b5b (indirect)
 *   0x140797b8c (indirect)
 *   0x140797ba6 (indirect)
 *   0x140797bcd sub_1405bda80
 *   0x140797c05 sub_1405ad560
 *   0x140797c1f sub_1405cd7d0
 * structure: 83 ifs, 0 switches, 7 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 19 loads from read-only memory folded
 * globals:
 *   0x1422dbf58 g_1422dbf58 read 4
 *   0x1424fdff0 g_1424fdff0 read|write 8
 *   0x1424fdff8 g_1424fdff8 write 4,8
 *   0x1424fdffc g_1424fdffc read|write 4
 *   0x1424fe000 g_1424fe000 read|write 4
 *   0x1424fe020 g_1424fe020 read|write|arg|stored 8
 *   0x1424fe028 g_1424fe028 write 4,8
 *   0x1424fe02c g_1424fe02c read|write 4
 *   0x1424fe030 g_1424fe030 read|write 4
 *   0x1424fe038 g_1424fe038 read|write|arg|stored 8
 *   0x1424fe040 g_1424fe040 read|write 4,8
 *   0x1424fe044 g_1424fe044 read|write 4
 *   0x1424fe048 g_1424fe048 read|write|arg|stored 8
 *   0x1424fe050 g_1424fe050 read|write 4,8
 *   0x1424fe058 g_1424fe058 read|write|stored 8
 *   0x1424fe060 g_1424fe060 read|write 4,8
 *   (2 more)
 * class: class_141c20438 (slot 128, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 128 of 0x141c20438 vtable_141c20438 [code]
 *   slot 128 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 128 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 128 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 128 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 128 of 0x141eda310 vtable_141eda310 [code]
 *   slot 128 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 128 of 0x141edb440 vtable_141edb440 [code]
 *   slot 128 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 128 of 0x141edc570 vtable_141edc570 [code]
 *   slot 128 of 0x141edce08 vtable_141edce08 [code]
 *   slot 128 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf128(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf244 at 0x1408380ff, through class_141c20438::vf128 (vf128_DumpTempAllocsToFile)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xe0_64, f0xfc_32, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b4_64, f0x1b8_32, f0x1bc_32, f0x208_64, … (22 in all) */

struct s_140796680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_140796680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_32) == 704, "");

struct s_140796680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140796680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_33) == 112, "");

struct s_140796680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d48c0_0 * */
    uint8_t _pad_0x8[156];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_34) == 166, "");

struct s_140796680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_35) == 700, "");

struct s_140796680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407d1620_0 * */
    uint64_t f0x3a8_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_36) == 944, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_140796680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407d1620_0 * */
    uint64_t f0x3a8_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_37) == 944, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140796680_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_140796680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_38) == 112, "");

struct s_140796680_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_39) == 12, "");

struct s_140796680_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_40) == 12, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140796680_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_41) == 12, "");

struct s_140796680_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[8];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_42) == 496, "");

struct s_1405bda80_1; /* likely: accessed elsewhere (types.h) */

struct s_1405bda80_2; /* likely: accessed elsewhere (types.h) */

struct s_140796680_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796680_43) == 252, "");

struct s_1405ad560_1; /* likely: accessed elsewhere (types.h) */

// 0x140796680 class_141c20438__vf128 (5578 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf128(struct class_141c20438 *this, uint128_t a2)
{
    struct s_140796680_32 *v1;
    struct s_140796680_33 *v2;
    float v3, v4, v5, v7, v8, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v34, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v57, v59, v68, v69, v70, v72, v94, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107,
        v111, v112, v113, v114, v115, v116, v117, v118, v121, v124, v128, v130, v131, v132, v133, v134,
        v135, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v163, v164, v166, v170, v171, v172;
    struct s_140796680_34 *v6, *v122, *v126;
    uint32_t v9, v10, v11, v58, v71, v84, v86, v90, v99, v165, v167;
    int32_t v12, v14, v60, v63, v67, v73, v76, v80, v81, v92, v95, v125, v129, v174, v187;
    uint64_t v13, v15, v33, v41, v56, v61, v62, v74, v75, v82, v89, v91, v93, v123, v169, v173, v176;
    uint128_t v21, v39, v108, v110, v119, v137, v161;
    double v22, v40, v109, v120, v162;
    struct s_140796680_36 *v64;
    struct s_1407d1620_0 *v65;
    struct s_1407d1620_0 *v66;
    struct s_140796680_37 *v77;
    struct s_1407d1620_0 *v78;
    struct s_1407d1620_0 *v79;
    void *v83, *v175, *v177, *v179, *v182, *v185;
    struct s_140737860_0 *v85;
    struct s_140796680_38 *v87;
    struct s_140796680_39 *v88;
    struct s_140796680_40 *v127;
    struct s_140796680_41 *v136;
    struct s_140796680_42 *v168;
    struct s_1405bda80_1 *v178;
    struct s_140796680_43 *v180;
    struct class_141c20438 *v181, *v184;
    struct s_1405bda80_1 *v183;
    struct s_1405ad560_1 *v186;
    uint8_t local_288[8];
    uint32_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint8_t local_268[8];
    uint32_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint8_t local_238[8];
    uint32_t local_230;
    uint8_t local_228[8];
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1c0[8];
    uint128_t local_1a8;
    uint8_t local_198[24];
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_10c[12];
    uint8_t local_100[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (struct s_140796680_32 *)this->f0x2a0_64;
    if (v1 != NULL) {
        v2 = (struct s_140796680_33 *)v1->f0x2b8_64;
        local_1e8 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_1405b0210(this, &local_258);
            v3 = this->f0x1b4_f32;
            v4 = this->f0x1b8_f32;
            v5 = this->f0x1bc_f32;
            v6 = (struct s_140796680_34 *)v2->f0x68_64;
            *(ptr_u *)shadow_0 = v6;
            v7 = v4 * v4 + v3 * v3 + v5 * v5;
            if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
                if (!(1e-8f > v7)) {
                    v8 = 1.0f / f32_sqrt(v7);
                    *(float_u *)&local_228[4] = v8 * v4;
                    *(float_u *)local_228 = v3 * v8;
                    local_220 = as_u32(v5 * v8);
                } else {
                    *(uint64_u *)local_228 = 0;
                    local_220 = 0;
                }
            } else {
                v9 = this->f0x1bc_32;
                *(uint64_u *)local_228 = this->f0x1b4_64;
                local_220 = v9;
            }
            this->vt->vf260(this, local_228, a2, this->f0x360_32, *(uint32_u *)(this->f0x1a0_64 + 696), 0, 1, 0) /* likely */;
            v10 = *(uint32_u *)&g_1424fe030;
            if (((uint8_t)v10 & 1) != 0) {
                v11 = v10;
            } else {
                *(uint32_u *)&g_1424fe030 = v10 | 1;
                *(uint64_u *)&g_1424fe020 = 0;
                *(uint64_u *)&g_1424fe028 = 0;
                atexit(sub_141a0fd40);
                v11 = *(uint32_u *)&g_1424fe030;
            }
            v12 = *(uint32_u *)&g_1424fe02c;
            *(uint32_u *)&g_1424fe028 = 0;
            if (v12 <= -1 && v12 != 0) {
                v13 = *(uint64_u *)&g_1424fe020;
                *(uint32_u *)&g_1424fe02c = 0;
                if (v13 != 0) {
                    *(uint64_u *)&g_1424fe020 = sub_140324c10(v13, 0, 8) /* likely */;
                    v11 = *(uint32_u *)&g_1424fe030;
                }
            }
            if (((uint8_t)v11 & 2) == 0) {
                *(uint32_u *)&g_1424fe030 = v11 | 2;
                *(uint64_u *)&g_1424fe038 = 0;
                *(uint64_u *)&g_1424fe040 = 0;
                atexit(sub_141a0fe30);
                v11 = *(uint32_u *)&g_1424fe030;
            }
            v14 = *(uint32_u *)&g_1424fe044;
            *(uint32_u *)&g_1424fe040 = 0;
            if (v14 <= -1 && v14 != 0) {
                v15 = *(uint64_u *)&g_1424fe038;
                *(uint32_u *)&g_1424fe044 = 0;
                if (v15 != 0) {
                    *(uint64_u *)&g_1424fe038 = sub_140324c10(v15, 0, 8) /* likely */;
                    v11 = *(uint32_u *)&g_1424fe030;
                }
            }
            if (((uint8_t)v11 & 4) == 0) {
                *(uint32_u *)&g_1424fe030 = v11 | 4;
                *(uint64_u *)&g_1424fe048 = 0;
                *(uint64_u *)&g_1424fe050 = 0;
                atexit(sub_141a0ff20);
            }
            v16 = this->f0x1a8_f32;
            v17 = this->f0x1ac_f32;
            v18 = this->f0x1b0_f32;
            v19 = v18 * v18;
            v20 = v17 * v17 + v16 * v16 + v19;
            v21 = v_fconvert32to64x2((uint64_t)as_u32(v20));
            if (0.0 > as_f64((uint64_t)v21)) {
                v22 = as_f64((uint64_t)sqrt(v21, v19, v20) /* likely */);
            } else {
                v22 = as_f64((uint64_t)v_fsqrt64x2(v21));
            }
            v23 = this->f0x398_f32;
            v24 = this->f0x39c_f32;
            v25 = this->f0x3a0_f32;
            v26 = (float)v22;
            v27 = v24 * v17 + v23 * v16 + v25 * v18;
            v28 = v16 - v27 * v23;
            v29 = v17 - v27 * v24;
            v30 = v18 - v27 * v25;
            v31 = v29 * v29 + v28 * v28 + v30 * v30;
            if (f32_unordered(v31, 1.0f) || f32_lessgreater(v31, 1.0f)) {
                if (!(1e-8f > v31)) {
                    v32 = 1.0f / f32_sqrt(v31);
                    v28 = v32 * v28;
                    v29 = v32 * v29;
                    v30 = v32 * v30;
                } else {
                    v28 = 0.0f;
                    v29 = 0.0f;
                    v30 = 0.0f;
                }
            }
            this->f0x1a8_f32 = v28 * v26;
            this->f0x1ac_f32 = v26 * v29;
            this->f0x1b0_f32 = v30 * v26;
            v33 = this->f0x1a8_64;
            v34 = this->f0x1b0_f32 * as_f32((uint32_t)a2);
            *(uint64_u *)local_1f8 = v33;
            v35 = *(float_u *)&local_1f8[4] * as_f32((uint32_t)a2);
            v36 = as_f32((uint32_t)v33) * as_f32((uint32_t)a2);
            v37 = v34 * v34;
            shadow_3 = as_u32(v35);
            local_208 = as_u32(v34);
            local_138 = insert128((uint128_t)v33, as_u32(v36), 0, 32);
            v38 = v35 * v35 + v36 * v36 + v37;
            v39 = v_fconvert32to64x2((uint64_t)as_u32(v38));
            if (0.0 > as_f64((uint64_t)v39)) {
                v40 = as_f64((uint64_t)sqrt(v39, v37, v38) /* likely */);
            } else {
                v40 = as_f64((uint64_t)v_fsqrt64x2(v39));
            }
            v41 = this->f0x90_64;
            *(uint64_u *)local_1c0 = v41;
            v42 = *(float_u *)&local_1c0[4];
            v43 = v36 + as_f32((uint32_t)v41);
            v44 = v35 + v42;
            *(uint64_u *)local_1e0 = v41;
            v45 = this->f0x98_f32;
            v46 = v34 + v45;
            shadow_2 = as_u32(v45);
            local_278 = as_u32(v43);
            v47 = v43 - this->f0x90_f32;
            v48 = (float)v40;
            local_274 = as_u32(v44);
            v49 = v44 - this->f0x94_f32;
            local_270 = as_u32(v46);
            v50 = v46 - v45;
            local_128 = (uint128_t)as_u32(v48);
            local_218 = as_u32(v47 * 0.5f + this->f0x90_f32);
            v51 = as_f32((uint32_t)(insert128((uint128_t)v33, as_u32(f32_max_x86(f32_max_x86(v47, v49), v50)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            local_248 = as_u32(v51);
            v52 = v49 * 0.5f + this->f0x94_f32;
            local_210 = as_u32(v50 * 0.5f + v45);
            v53 = v51 + as_f32(local_254);
            local_244 = as_u32(v51);
            local_240 = as_u32(v51);
            local_214 = as_u32(v52);
            v54 = v51 + as_f32(local_258);
            v55 = v51 + as_f32(local_250);
            *(float_u *)&local_288[4] = v53;
            *(float_u *)local_288 = v54;
            local_280 = as_u32(v55);
            v56 = sub_140788b30(v2, &local_218, local_288, &g_1424fe048);
            v57 = as_f32(local_254) + as_f32(local_244);
            v58 = *(uint32_u *)&g_1424fe000;
            *(float_u *)local_288 = as_f32(local_258) + as_f32(local_248);
            v59 = as_f32(local_240);
            *(float_u *)&local_288[4] = v57;
            local_280 = as_u32(v59 + as_f32(local_250));
            if (((uint8_t)v58 & 1) == 0) {
                *(uint32_u *)&g_1424fe000 = v58 | 1;
                *(uint64_u *)&g_1424fdff0 = 0;
                *(uint64_u *)&g_1424fdff8 = 0;
                atexit(sub_141a0fe60);
            }
            v60 = *(uint32_u *)&g_1424fdffc;
            *(uint32_u *)&g_1424fdff8 = 0;
            if (v60 <= -1 && v60 != 0) {
                v61 = *(uint64_u *)&g_1424fdff0;
                *(uint32_u *)&g_1424fdffc = 0;
                if (v61 != 0) {
                    *(uint64_u *)&g_1424fdff0 = sub_140324c10(v61, 0, 8) /* likely */;
                }
            }
            if (*(int32_u *)&g_1424fe050 >= 1) {
                v62 = 0;
                v63 = 0;
                do {
                    v64 = *(ptr_u *)(v62 + *(uint64_u *)&g_1424fe048);
                    if (v64 == NULL) goto continue_b46;
                    v65 = (struct s_1407d1620_0 *)v64->f0x3a0_64;
                    if (v65 != NULL) {
                        sub_1407d1620(v65, &local_218, local_288, &g_1424fe020, 1, 0, 0, 0, 1);
                    }
                    v66 = (struct s_1407d1620_0 *)v64->f0x3a8_64;
                    if (v66 != NULL) {
                        sub_1407d1620(v66, &local_218, local_288, &g_1424fe020, 1, 0, 0, 0, 1);
                    }
                continue_b46:
                    v67 = v63 + 1;
                    v62 = v62 + 8;
                    v63 = v67;
                } while (v63 < *(int32_u *)&g_1424fe050);
                v6 = *(ptr_u *)shadow_0;
            }
            local_240 = as_u32(as_f32(local_240) + as_f32(local_250));
            sub_140785470(&local_218, &local_248, &g_1424fe038, 0, 0, &g_1424fe048, 0);
            *(uint32_u *)shadow_0 = 0;
            if (v6 != NULL && v6->f0xa4_16 == 0) {
                if ((uint32_t)sub_1407b8ab0(v6, (void *)this + 144, 1, 1.0f) != 0) goto L_b80;
            }
            *(uint64_u *)local_288 = 0;
            local_280 = 0;
            v6 = (struct s_140796680_34 *)sub_140784ca0(__noarg, (void *)this + 144, &local_258, local_288, &g_1424fe038);
            if (v6 == NULL) {
                if ((uint32_t)v56 != 0) {
                    sub_140785750(&local_218, &local_248, &g_1424fe048, 0);
                    v68 = as_f32(local_240) - as_f32(local_250);
                    v69 = as_f32(local_258) + as_f32(local_248);
                    v70 = as_f32(local_254) + as_f32(local_244);
                    v71 = *(uint32_u *)&g_1424fe000;
                    local_240 = as_u32(v68);
                    v72 = v68 + as_f32(local_250);
                    *(float_u *)local_288 = v69;
                    *(float_u *)&local_288[4] = v70;
                    local_280 = as_u32(v72);
                    if (((uint8_t)v71 & 1) == 0) {
                        *(uint32_u *)&g_1424fe000 = v71 | 1;
                        *(uint64_u *)&g_1424fdff0 = 0;
                        *(uint64_u *)&g_1424fdff8 = 0;
                        atexit(sub_141a0fe60);
                    }
                    v73 = *(uint32_u *)&g_1424fdffc;
                    *(uint32_u *)&g_1424fdff8 = 0;
                    if (v73 <= -1 && v73 != 0) {
                        v74 = *(uint64_u *)&g_1424fdff0;
                        *(uint32_u *)&g_1424fdffc = 0;
                        if (v74 != 0) {
                            *(uint64_u *)&g_1424fdff0 = sub_140324c10(v74, 0, 8) /* likely */;
                        }
                    }
                    if (*(int32_u *)&g_1424fe050 < 1) goto L_b76;
                    v75 = 0;
                    v76 = 0;
                    do {
                        v77 = *(ptr_u *)(v75 + *(uint64_u *)&g_1424fe048);
                        if (v77 == NULL) goto continue_b66;
                        v78 = (struct s_1407d1620_0 *)v77->f0x3a0_64;
                        if (v78 != NULL) {
                            sub_1407d1620(v78, &local_218, local_288, &g_1424fe020, 1, 0, 0, 0, 1);
                        }
                        v79 = (struct s_1407d1620_0 *)v77->f0x3a8_64;
                        if (v79 != NULL) {
                            sub_1407d1620(v79, &local_218, local_288, &g_1424fe020, 1, 0, 0, 0, 1);
                        }
                    continue_b66:
                        v80 = v76 + 1;
                        v75 = v75 + 8;
                        v76 = v80;
                    } while (v76 < *(int32_u *)&g_1424fe050);
                }
                if (*(int32_u *)&g_1424fe050 >= 1) {
                    v81 = *(uint32_u *)&g_1424fe044;
                    *(uint32_u *)&g_1424fe040 = 0;
                    if (v81 <= -1 && v81 != 0) {
                        v82 = *(uint64_u *)&g_1424fe038;
                        *(uint32_u *)&g_1424fe044 = 0;
                        if (v82 != 0) {
                            *(uint64_u *)&g_1424fe038 = sub_140324c10(v82, 0, 8) /* likely */;
                        }
                    }
                    sub_140785470(&local_218, &local_258, &g_1424fe038, 0, 0, &g_1424fe048, 0);
                    *(uint64_u *)local_288 = 0;
                    local_280 = 0;
                    v6 = (struct s_140796680_34 *)sub_140784ca0(0, (void *)this + 144, &local_258, local_288, &g_1424fe038);
                    if (v6 != NULL) goto L_b80;
                    if (*(int32_u *)&g_1424fe040 >= 1) {
                        v6 = *(ptr_u *)*(uint64_u *)&g_1424fe038;
                        if (v6 != NULL) goto L_b80;
                    }
                }
            L_b76:
                v83 = (void *)(uint64_t)this->vt;
                *(uint64_u *)local_288 = 0;
                local_280 = 0x3f800000;
                ((struct class_141c20438_vtbl *)v83)->vf120(this, 1, 0, local_288) /* likely */;
                v84 = this->f0x98_32;
                v85 = *(ptr_u *)&g_1424ffc98;
                v86 = (this->f0xfc_32 >> 28) & 1;
                *(uint64_u *)local_238 = this->f0x90_64;
                local_230 = v84;
                if ((uint32_t)sub_1407307c0(v85, &local_258, local_238, v86, 0) == 0) {
                    return;
                }
                sub_140730370(*(uint64_u *)&g_1424ffc98, this, local_238, 0, 0, 0);
                return;
            }
        L_b80:
            v87 = (struct s_140796680_38 *)local_1e8;
            v87->f0x68_64 = (uint64_t)v6;
            v88 = (struct s_140796680_39 *)sub_1407d4190(v6, local_1f8, 1);
            this->f0x398_64 = v88->f0x0_64;
            v89 = this->f0x90_64;
            this->f0x3a0_32 = v88->f0x8_32;
            local_260 = this->f0x98_32;
            v90 = *(uint32_u *)&g_1424fe030;
            *(uint64_u *)local_268 = v89;
            if (((uint8_t)v90 & 8) != 0) {
                v91 = 1;
            } else {
                *(uint32_u *)&g_1424fe030 = v90 | 8;
                *(uint64_u *)&g_1424fe058 = 0;
                *(uint64_u *)&g_1424fe060 = 0;
                atexit(sub_141a0fc50);
                v91 = __clobbered_r8;
            }
            v92 = *(uint32_u *)&g_1424fe064;
            *(uint32_u *)&g_1424fe060 = 0;
            if (v92 <= -1 && v92 != 0) {
                v93 = *(uint64_u *)&g_1424fe058;
                *(uint32_u *)&g_1424fe064 = 0;
                if (v93 != 0) {
                    *(uint64_u *)&g_1424fe058 = sub_140324c10(v93, 0, 8) /* likely */;
                    v91 = __clobbered_r8;
                }
            }
            if (!(v48 > 0.01f)) {
                v94 = as_f32((uint32_t)v41);
            } else {
                v95 = 0;
                v96 = *(float_u *)&local_268[4];
                v97 = *(float_u *)local_268;
                v98 = as_f32(local_260);
                for (;;) {
                    v99 = v95 + 1;
                    local_200 = v99;
                    if (v95 > 6) break;
                    v100 = *(float_u *)local_1e0 + v36;
                    v101 = *(float_u *)&local_1c0[4] + as_f32(shadow_3);
                    v102 = as_f32(shadow_2) + as_f32(local_208);
                    v103 = v100 - this->f0x90_f32;
                    v104 = v101 - this->f0x94_f32;
                    v105 = v102 - this->f0x98_f32;
                    local_204 = as_u32(v104);
                    v106 = v105 * v105;
                    v107 = v104 * v104 + v103 * v103 + v106;
                    v108 = v_fconvert32to64x2((uint64_t)as_u32(v107));
                    if (0.0 > as_f64((uint64_t)v108)) {
                        v109 = as_f64((uint64_t)sqrt(v108, v106, v107, v104) /* likely */);
                        v110 = local_204;
                        v91 = __clobbered_r8;
                    } else {
                        v109 = as_f64((uint64_t)v_fsqrt64x2(v108));
                        v110 = (uint128_t)as_u32(v104);
                    }
                    v111 = (float)v109;
                    if (!(v111 > 0.0001f)) {
                        v112 = 0.0f;
                        v113 = 0.0f;
                        v114 = 0.0f;
                    } else {
                        v115 = 1.0f / v111;
                        v112 = v115 * v103;
                        v113 = v115 * as_f32((uint32_t)v110);
                        v114 = v115 * v105;
                    }
                    v116 = v101 - v96;
                    v117 = v100 - v97;
                    v118 = v102 - v98;
                    v119 = v_fconvert32to64x2((uint64_t)as_u32(v116 * v116 + v117 * v117 + v118 * v118));
                    if (0.0 > as_f64((uint64_t)v119)) {
                        v120 = as_f64((uint64_t)sqrt(v119, v119, v91, v110) /* likely */);
                    } else {
                        v120 = as_f64((uint64_t)v_fsqrt64x2(v119));
                    }
                    v121 = f32_min_x86(5.0f, (float)v120);
                    local_278 = as_u32(v121 * v112 + v97);
                    local_274 = as_u32(v121 * v113 + v96);
                    local_270 = as_u32(v121 * v114 + v98);
                    if (!(v121 > 0.0001f)) {
                        v122 = v6;
                        v95 = v99;
                    } else {
                        sub_1405b0210(this, local_118);
                        if (*(int32_u *)&g_1424fe040 < 1) {
                            v122 = NULL;
                        } else {
                            v123 = 0;
                            v124 = 1.0f;
                            v122 = NULL;
                            v125 = 0;
                            do {
                                v126 = *(ptr_u *)(v123 + *(uint64_u *)&g_1424fe038);
                                if (v126->f0xa4_16 != 0) goto continue_b106;
                                if ((uint32_t)sub_1407b8ab0(v126, &local_278, 1, *(uint32_u *)&g_1422dbf58) == 0) goto continue_b106;
                                v127 = (struct s_140796680_40 *)sub_1407d4190(v126, local_10c, 1);
                                v128 = as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_228[4] * v127->f0x4_f32 + *(float_u *)local_228 * v127->f0x0_f32 + as_f32(local_220) * v127->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                if (v124 > v128 || v126 == v122) {
                                    v124 = v128;
                                    v122 = v126;
                                }
                            continue_b106:
                                v129 = v125 + 1;
                                v123 = v123 + 8;
                                v125 = v129;
                            } while (v125 < *(int32_u *)&g_1424fe040);
                            v87 = (struct s_140796680_38 *)local_1e8;
                        }
                        v95 = local_200;
                    }
                    if (v122 == NULL) {
                        if (*(int32_u *)&g_1424fe040 < 1) goto L_b116;
                        v122 = *(ptr_u *)*(uint64_u *)&g_1424fe038;
                        if (v122 == NULL) goto L_b116;
                    }
                    v87->f0x68_64 = (uint64_t)v122;
                    v87->f0x60_64 = sub_1407d48c0(v122->f0x0_64);
                    v130 = as_f32(local_250);
                    v131 = as_f32(local_270);
                    sub_1407a8470(v122, &local_278, v130, 1);
                    v132 = as_f32(local_270) - v131;
                    v133 = as_f32(shadow_1);
                    v134 = v130 * -2.0f * v133;
                    if (v134 > v132) {
                        local_270 = as_u32(v134 + v131);
                    } else {
                        v135 = f32_min_x86(v132, (v130 + v130) * v133);
                        local_270 = as_u32(v135 + v131);
                    }
                L_b116:
                    if (v6 != v122) {
                        v87->f0x68_64 = (uint64_t)v122;
                        if (v122 != NULL) {
                            v136 = (struct s_140796680_41 *)sub_1407d4190(v122, local_100, 1);
                            this->f0x398_64 = v136->f0x0_64;
                            this->f0x3a0_32 = v136->f0x8_32;
                        }
                    }
                    local_1a8 = 0;
                    *(uint128_u *)local_198 = 0;
                    *(uint64_u *)&local_198[16] = 0;
                    local_180 = 0x3f800000;
                    local_17c = 0xffffffff;
                    local_178 = 0;
                    local_168 = 0;
                    local_158 = 0;
                    local_150 = 0;
                    local_148 = 0xffffffff;
                    local_144 = 0;
                    if ((uint32_t)sub_14078e250(this, v87, &local_1a8, local_268, &local_278, &local_258, (void *)this + 920, &g_1424fe020, &g_1424fe058, 0) != 0) {
                        v96 = as_f32(local_274);
                        v97 = as_f32(local_278);
                        v98 = as_f32(local_270);
                        v137 = *(uint32_u *)&local_268[4];
                        v138 = *(float_u *)local_268;
                        v139 = as_f32(local_260);
                    } else {
                        v140 = as_f32(local_270);
                        v141 = *(float_u *)&local_198[20];
                        v142 = 1.0f - as_f32(local_180);
                        v138 = *(float_u *)local_268;
                        v143 = *(float_u *)&local_268[4];
                        v144 = as_f32(local_278) - v138;
                        v139 = as_f32(local_260);
                        v145 = as_f32(local_274) - v143;
                        *(uint64_u *)local_1f8 = *(uint64_u *)&local_198[12];
                        v146 = v140 - v139;
                        local_1f0 = as_u32(v141);
                        v147 = v145 * *(float_u *)&local_198[16] + v144 * *(float_u *)&local_198[12] + v146 * v141;
                        v148 = v145 - v147 * *(float_u *)&local_198[16];
                        v149 = (v144 - v147 * *(float_u *)&local_198[12]) * v142;
                        *(float_u *)local_288 = v149;
                        v150 = v148 * v142;
                        v151 = (v146 - v147 * v141) * v142;
                        *(float_u *)&local_288[4] = v150;
                        local_280 = as_u32(v151);
                        if (!(v150 * v145 + v149 * v144 + v151 * v146 >= 0.0f)) {
                            v97 = *(float_u *)local_198;
                            v96 = *(float_u *)&local_198[4];
                            v98 = *(float_u *)&local_198[8];
                            local_278 = as_u32(v97);
                            local_274 = as_u32(v96);
                            local_270 = as_u32(v98);
                            v137 = (uint128_t)as_u32(v143);
                        } else {
                            local_1d8 = as_u32(v149 + v138);
                            local_1d4 = as_u32(v150 + v143);
                            local_1d0 = as_u32(v151 + v139);
                            if ((uint32_t)sub_14078e250(this, v87, &local_1a8, local_268, &local_1d8, &local_258, (void *)this + 920, &g_1424fe020, &g_1424fe058, 0) != 0) {
                                v138 = *(float_u *)local_268;
                                v152 = *(float_u *)&local_268[4];
                                v97 = v149 + v138;
                                v139 = as_f32(local_260);
                                v96 = v150 + v152;
                                v98 = v151 + v139;
                                local_278 = as_u32(v97);
                                local_274 = as_u32(v96);
                                local_270 = as_u32(v98);
                                v137 = (uint128_t)as_u32(v152);
                            } else {
                                v153 = v144 * v144 + v145 * v145 + v146 * v146;
                                if (f32_unordered(v153, 1.0f) || f32_lessgreater(v153, 1.0f)) {
                                    if (!(1e-8f > v153)) {
                                        v154 = 1.0f / f32_sqrt(v153);
                                        *(float_u *)local_238 = v154 * v144;
                                        *(float_u *)&local_238[4] = v154 * v145;
                                        local_230 = as_u32(v154 * v146);
                                    } else {
                                        *(uint64_u *)local_238 = 0;
                                        local_230 = 0;
                                    }
                                } else {
                                    *(float_u *)local_238 = v144;
                                    *(float_u *)&local_238[4] = v145;
                                    local_230 = as_u32(v146);
                                }
                                sub_1407953d0(this, local_238, local_288, &local_198[12], local_1f8, local_180);
                                v155 = *(float_u *)local_288 + *(float_u *)local_268;
                                v156 = *(float_u *)&local_288[4] + *(float_u *)&local_268[4];
                                v157 = as_f32(local_280) + as_f32(local_260);
                                local_278 = as_u32(v155);
                                local_274 = as_u32(v156);
                                local_270 = as_u32(v157);
                                local_1cc = as_u32(v155);
                                local_1c8 = as_u32(v156);
                                local_1c4 = as_u32(v157);
                                if ((uint32_t)sub_14078e250(this, v87, &local_1a8, local_268, &local_1cc, &local_258, (void *)this + 920, &g_1424fe020, &g_1424fe058, 0) != 0) {
                                    v96 = as_f32(local_274);
                                    v97 = as_f32(local_278);
                                    v98 = as_f32(local_270);
                                } else {
                                    v97 = *(float_u *)local_198;
                                    v96 = *(float_u *)&local_198[4];
                                    v98 = *(float_u *)&local_198[8];
                                    local_278 = as_u32(v97);
                                    local_274 = as_u32(v96);
                                    local_270 = as_u32(v98);
                                }
                                v137 = *(uint32_u *)&local_268[4];
                                v138 = *(float_u *)local_268;
                                v139 = as_f32(local_260);
                            }
                        }
                    }
                    v158 = as_f32((uint32_t)v137) - v96;
                    v159 = v138 - v97;
                    v160 = v139 - v98;
                    v161 = v_fconvert32to64x2((uint64_t)insert128(v137, as_u32(v158 * v158 + v159 * v159 + v160 * v160), 0, 32));
                    if (0.0 > as_f64((uint64_t)v161)) {
                        v162 = as_f64((uint64_t)sqrt(v161) /* likely */);
                    } else {
                        v162 = as_f64((uint64_t)v_fsqrt64x2(v161));
                    }
                    v163 = *(float_u *)shadow_0;
                    v164 = as_f32((uint32_t)local_128);
                    v165 = local_138;
                    *(float_u *)local_268 = v97;
                    v166 = v163 + (float)v162;
                    *(float_u *)&local_268[4] = v96;
                    local_260 = as_u32(v98);
                    *(float_u *)shadow_0 = v166;
                    if (!(v164 > v166 + 0.01f)) {
                        v48 = v164;
                        v6 = v122;
                        break;
                    }
                    v36 = as_f32(v165);
                    v91 = __clobbered_r8;
                    v6 = v122;
                    v48 = v164;
                }
                a2 = shadow_1;
                v94 = as_f32((uint32_t)*(uint64_u *)local_1e0);
                v42 = *(float_u *)&local_1c0[4];
                v45 = as_f32(shadow_2);
            }
            if (1e-8f > as_f32(as_u32(v48) & 0x7fffffff) && v6 != NULL) {
                v87->f0x68_64 = (uint64_t)v6;
                v87->f0x60_64 = sub_1407d48c0(v6->f0x0_64);
                sub_14078e1c0(local_268, v6, local_250, a2);
            }
            v167 = local_260;
            this->f0x90_64 = *(uint64_u *)local_268;
            this->f0x98_32 = v167;
            v168 = *(ptr_u *)&g_1424ffc98;
            if (v168->f0x1e0_32 == 0 || v168->f0x1ec_32 != 0) {
                v169 = 0;
            } else {
                v169 = 1;
            }
            sub_1405e1590(this, v169, 1);
            this->vt->vf115(this, 0, 0) /* likely */;
            v170 = 1.0f / as_f32((uint32_t)a2);
            v171 = this->f0x98_f32 - v45;
            v172 = (this->f0x94_f32 - v42) * v170;
            this->f0x1a8_f32 = (this->f0x90_f32 - v94) * v170;
            this->f0x1ac_f32 = v172;
            this->f0x1b0_f32 = v171 * v170;
            if (*(int32_u *)&g_1424fe060 < 1) {
                sub_1405cd7d0(this);
                return;
            }
            v173 = 0;
            v174 = 0;
            do {
                v175 = *(ptr_u *)&g_1424fe058;
                v176 = v173 + (uint64_t)v175;
                v177 = (void *)(v176 + 8);
                v178 = *(ptr_u *)v177;
                if (v178 != NULL) {
                    v179 = (void *)(v176 + 64);
                    if ((uint32_t)sub_1405bda80(this, v178, *(uint64_u *)v179) != 0) {
                        v180 = *(ptr_u *)v177;
                        if ((v180->f0xf8_32 & 0x100) == 0) {
                            v181 = this;
                            while ((void *)v181 != v180) {
                                v181 = (struct class_141c20438 *)v181->f0xe0_64;
                                if (v181 == NULL) {
                                    v182 = (void *)(v176 + 28);
                                    VCALL(v180, 106)(v180, this, this->f0x208_64, v182) /* likely */;
                                    this->vt->vf106(this, *(uint64_u *)v177, *(uint64_u *)v179, v182) /* likely */;
                                    break;
                                }
                            }
                        } else {
                            this->vt->vf107_DumpTempAllocsToFile(this, v175 + 16 + v173, v175 + 28 + v173) /* likely */;
                        }
                    }
                }
                v183 = *(ptr_u *)v177;
                v184 = this;
                while ((void *)v184 != v183) {
                    v184 = (struct class_141c20438 *)v184->f0xe0_64;
                    if (v184 == NULL) {
                        v185 = (void *)(v176 + 64);
                        if ((uint32_t)sub_1405bda80(this, v183, *(uint64_u *)v185) != 0) break;
                        v186 = *(ptr_u *)v177;
                        if ((void *)this == v186) break;
                        sub_1405ad560(this, v186, *(uint64_u *)v185, v175 + 16 + v173, v175 + 28 + v173, *(uint64_u *)(v176 + 72));
                        break;
                    }
                }
                v187 = v174 + 1;
                v173 = v173 + 104;
                v174 = v187;
            } while (v174 < *(int32_u *)&g_1424fe060);
            sub_1405cd7d0(this);
            return;
        }
    }
    this->f0x1b4_64 = 0;
    this->f0x1bc_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    return;
}
