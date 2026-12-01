/* sub_1402a7a20 @ 0x1402a7a20
 * 3926 bytes, 93 blocks, 867 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a7daa sub_140291440
 *   0x1402a7dba sub_140291440
 *   0x1402a7fa9 sub_1402a90e0
 *   0x1402a803a sub_1402aead0
 *   0x1402a810f sub_1402aead0
 *   0x1402a8185 sqrtf (import)
 *   0x1402a81d9 sqrtf (import)
 *   0x1402a8315 (indirect)
 *   0x1402a83e0 sqrtf (import)
 *   0x1402a8450 sqrtf (import)
 *   0x1402a86a6 sqrtf (import)
 *   0x1402a8757 sqrtf (import)
 *   0x1402a8793 sqrtf (import)
 *   0x1402a87e7 (indirect)
 *   0x1402a8821 (indirect)
 *   0x1402a8916 (indirect)
 *   0x1402a8923 __security_check_cookie
 * structure: 39 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1423afe58 g_1423afe58 read|write 4
 *   0x1423afe5c g_1423afe5c read|write 4
 * class: class_141a62058 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1402a7a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a7a20_1 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[20];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[20];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a7a20_1) == 132, "");

struct class_141a62058; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x10_64, f0x14_32, f0x14_64, f0x18_32, f0x18_64, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x48_32, f0x4c_32, f0x50_8, f0x54_32, f0x58_32, … (21 in all) */

struct s_1402a7a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a7a20_32) == 12, "");

struct s_1402a7a20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a7a20_33) == 124, "");

struct s_1402a7a20_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[300];
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[4];
            uint8_t f0x144_8;
            uint8_t _pad_0x145[27];
            uint16_t f0x160_16;
            uint8_t _pad_0x162[2];
            uint64_t f0x164_64;
            uint64_t f0x16c_64;
            uint8_t f0x174_8;
            uint8_t _pad_0x175[11];
            uint8_t f0x180_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a7a20_34) == 385, "");

struct s_140291440_0; /* likely: accessed elsewhere (types.h) */

struct s_140291440_1; /* likely: accessed elsewhere (types.h) */

// 0x1402a7a20 sub_1402a7a20 (3926 bytes)
// likely: the result (heuristic)
uint64_t sub_1402a7a20(struct class_141a62058 *this, struct s_1402a7a20_1 *a2, void *a3, uint64_t a4)
{
    struct s_1402a7a20_32 *v1, *v28, *v142;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v24, v73, v77, v81, v85, v86, v103, v106, v107, v110, v111,
        v121, v122, v123, v131, v138, v139, v140, v169, v179, v180, v185;
    float v9, v10, v11, v12, v13, v14, v15, v20, v21, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v78, v79, v80, v87,
        v88, v89, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v108, v109, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v124, v125, v126, v127, v130, v132, v133, v134, v135,
        v136, v137, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v170, v171, v172, v175, v176, v177,
        v178, v181, v182, v183, v184, v186, v187, v188, v189, v190, v191, v192;
    uint32_t v16, v17, v70, v72, v83, v128;
    void *v18, *v93, *v168, *v173;
    uint8_t v19, v22;
    struct s_1402a7a20_34 *v23, *v69, *v75, *v84, *v174;
    uint64_t v74, v76, v92;
    int32_t v82;
    struct class_141a62058 *v90, *v129;
    bool v91;
    struct s_1402a7a20_33 *v141, *v143;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint8_t local_1e8[16];
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = (struct s_1402a7a20_32 *)this->f0x30_64;
    *(uint128_u *)local_218 = 0;
    this->f0x54_32 = 0;
    v2 = *(uint128_u *)((void *)a2 + 48);
    v3 = *(uint128_u *)((void *)a2 + 112);
    v4 = *(uint128_u *)&a2->f0x10_32;
    *(uint64_u *)local_1f8 = a4;
    v5 = *(uint128_u *)a2;
    local_198 = (uint64_t)a3;
    *(uint128_u *)local_118 = v4;
    v6 = *(uint128_u *)&a2->f0x20_32;
    *(uint128_u *)local_f8 = v2;
    *(uint128_u *)local_108 = v6;
    v7 = *(uint128_u *)&a2->f0x40_32;
    *(uint128_u *)local_138 = v3;
    *(uint128_u *)local_168 = v7;
    v8 = *(uint128_u *)&a2->f0x50_32;
    *(uint128_u *)local_128 = v5;
    *(uint128_u *)local_158 = v8;
    *(uint128_u *)local_148 = *(uint128_u *)&a2->f0x60_32;
    v9 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5));
    v10 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5));
    v11 = (as_f32((uint32_t)v3) + as_f32((uint32_t)v2)) * 0.5f;
    v12 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6));
    v13 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    v14 = (v10 + v9) * 0.5f;
    local_1c8 = as_u32(v11);
    v15 = (v13 + v12) * 0.5f;
    local_1c4 = as_u32(v14);
    *(float_u *)local_f8 = as_f32((uint32_t)v2) - v11;
    *(float_u *)local_138 = as_f32((uint32_t)v3) - v11;
    local_1c0 = as_u32(v15);
    *(float_u *)&local_f8[4] = v10 - v14;
    *(float_u *)&local_138[4] = v9 - v14;
    *(float_u *)&local_f8[8] = v13 - v15;
    *(float_u *)&local_138[8] = v12 - v15;
    v16 = v1->f0x8_32;
    if (v16 == 17 || v16 == 18) {
        v17 = *(uint32_u *)(this->f0x38_64 + 8);
        if (v17 == 17 || v17 == 18) {
            v18 = (void *)this + 56;
            v19 = 1;
        } else {
            v18 = (void *)this + 56;
            v19 = 0;
        }
    } else {
        v18 = (void *)this + 56;
        v19 = 0;
    }
    v20 = this->f0x4c_f32;
    v21 = this->f0x48_f32;
    *(uint32_u *)&g_1423afe5c = *(uint32_u *)&g_1423afe5c + 1;
    local_204 = as_u32(v20);
    if (this->f0x50_8 != 0) {
        local_204 = 0;
        v20 = 0.0f;
        v21 = 0.0f;
    }
    this->f0x5c_64 = 0;
    v22 = 0;
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f800000;
    this->f0x1c_32 = 0;
    v23 = (struct s_1402a7a20_34 *)this->f0x28_64;
    this->f0x58_32 = 0xffffffff;
    local_208 = as_u32(v20 + v21);
    v23->f0x144_8 = 0;
    v23->f0x0_32 = 0;
    v23->f0x180_8 = 1;
    v23->f0x130_32 = 0x5d5e0b6b;
    v23->f0x134_32 = 0x5d5e0b6b;
    v23->f0x138_64 = 0x5d5e0b6b;
    v23->f0x174_8 = 0;
    v23->f0x164_64 = 0;
    v23->f0x16c_64 = 0;
    v23->f0x160_16 = v23->f0x160_16 & 0xfff0;
    *(uint32_u *)&local_1b8[12] = 0;
    *(uint32_u *)&local_1e8[12] = 0;
    v24 = 0x5d5e0b6b;
    for (;;) {
        v25 = this->f0x10_f32;
        v26 = this->f0x14_f32;
        v27 = this->f0x18_f32;
        v28 = (struct s_1402a7a20_32 *)this->f0x30_64;
        v29 = as_f32(as_u32(v26) ^ 0x80000000);
        v30 = v29 * a2->f0x10_f32;
        local_19c = 0;
        v31 = v29 * a2->f0x14_f32;
        local_1cc = 0;
        v32 = as_f32(as_u32(v25) ^ 0x80000000);
        v33 = as_f32(as_u32(v27) ^ 0x80000000);
        v34 = v33 * a2->f0x24_f32;
        v35 = v31 + v32 * a2->f0x4_f32;
        v36 = v33 * a2->f0x28_f32;
        v37 = v29 * a2->f0x18_f32 + v32 * a2->f0x8_f32;
        local_1a8 = as_u32(v30 + v32 * a2->f0x0_f32 + v33 * a2->f0x20_f32);
        v38 = v25 * a2->f0x40_f32;
        v39 = v27 * a2->f0x60_f32;
        v40 = v26 * a2->f0x50_f32;
        local_1a4 = as_u32(v35 + v34);
        v41 = v26 * a2->f0x54_f32;
        v42 = v26 * a2->f0x58_f32;
        local_1a0 = as_u32(v37 + v36);
        v43 = v27 * a2->f0x68_f32;
        v44 = v27 * a2->f0x64_f32;
        v45 = v41 + v25 * a2->f0x44_f32;
        v46 = v42 + v25 * a2->f0x48_f32;
        local_1d8 = as_u32(v40 + v38 + v39);
        local_1d4 = as_u32(v45 + v44);
        local_1d0 = as_u32(v46 + v43);
        sub_140291440(v28, &local_188, &local_1a8);
        sub_140291440(*(uint64_u *)v18, &local_178, &local_1d8);
        v47 = as_f32(local_188);
        v48 = as_f32(local_184);
        v49 = as_f32(local_180);
        v50 = v47 * *(float_u *)local_128 + v48 * *(float_u *)&local_128[4] + v49 * *(float_u *)&local_128[8] + *(float_u *)local_f8;
        *(float_u *)local_1b8 = v50;
        v51 = as_f32(local_178);
        v52 = as_f32(local_174);
        v53 = as_f32(local_170);
        v54 = v51 * *(float_u *)local_168 + v52 * *(float_u *)&local_168[4] + v53 * *(float_u *)&local_168[8];
        v55 = *(float_u *)local_118 * v47 + *(float_u *)&local_118[4] * v48 + *(float_u *)&local_118[8] * v49 + *(float_u *)&local_f8[4];
        v56 = *(float_u *)local_108 * v47 + *(float_u *)&local_108[4] * v48 + *(float_u *)&local_108[8] * v49 + *(float_u *)&local_f8[8];
        v57 = *(float_u *)local_158 * v51 + *(float_u *)&local_158[4] * v52 + *(float_u *)&local_158[8] * v53;
        v58 = *(float_u *)&local_148[8] * v53;
        v59 = *(float_u *)local_148 * v51 + *(float_u *)&local_148[4] * v52;
        *(float_u *)&local_1b8[4] = v55;
        *(float_u *)&local_1b8[8] = v56;
        v60 = v54 + *(float_u *)local_138;
        v61 = v57 + *(float_u *)&local_138[4];
        *(float_u *)local_1e8 = v60;
        v62 = v59 + v58 + *(float_u *)&local_138[8];
        *(float_u *)&local_1e8[4] = v61;
        *(float_u *)&local_1e8[8] = v62;
        if (v19 != 0) {
            *(uint32_u *)&local_1b8[8] = 0;
            *(uint32_u *)&local_1e8[8] = 0;
            v56 = 0.0f;
            v62 = 0.0f;
        }
        v63 = v50 - v60;
        v64 = v55 - v61;
        *(uint32_u *)&local_228[12] = 0;
        v65 = v56 - v62;
        *(float_u *)local_228 = v63;
        v66 = v65 * this->f0x18_f32;
        v67 = v64 * this->f0x14_f32 + v63 * this->f0x10_f32;
        *(float_u *)&local_228[4] = v64;
        *(float_u *)&local_228[8] = v65;
        v68 = v67 + v66;
        if (!(v68 > 0.0f) || !(v68 * v68 > as_f32((uint32_t)v24) * a2->f0x80_f32)) {
            v69 = (struct s_1402a7a20_34 *)this->f0x28_64;
            if ((uint8_t)sub_1402a90e0(v69, local_228) != 0) {
                v70 = 1;
            } else {
                v71 = as_f32((uint32_t)v24) - v68;
                if (as_f32((uint32_t)v24) * 1e-6f >= v71) {
                    v70 = 0.0f >= v71 ? (uint32_t)2 : 11;
                    v72 = 2;
                    goto L_b29;
                }
                v69->f0x130_f32 = v63;
                v69->f0x134_f32 = v64;
                v69->f0x138_f32 = v65;
                v69->f0x13c_32 = 0;
                v73 = *(uint128_u *)local_228;
                v74 = (int64_t)(int32_t)v69->f0x0_32 + 1;
                v69->f0x180_8 = 1;
                *(uint128_u *)((void *)v69 + (v74 << 4)) = v73;
                *(uint128_u *)((void *)v69 + (((int64_t)(int32_t)v69->f0x0_32 + 6) << 4)) = *(uint128_u *)local_1b8;
                *(uint128_u *)((void *)v69 + (((int64_t)(int32_t)v69->f0x0_32 + 11) << 4)) = *(uint128_u *)local_1e8;
                v69->f0x0_32 = v69->f0x0_32 + 1;
                v75 = (struct s_1402a7a20_34 *)this->f0x28_64;
                v76 = sub_1402aead0(v75);
                v77 = *(uint128_u *)((void *)v75 + 288);
                if ((uint8_t)v76 == 0) {
                    v70 = 3;
                } else {
                    v78 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 5, 5));
                    v79 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 2, 2, 6, 6));
                    v80 = as_f32((uint32_t)v77) * as_f32((uint32_t)v77) + v78 * v78 + v79 * v79;
                    v81 = insert128(v77, as_u32(v80), 0, 32);
                    if (1e-6f > v80) {
                        *(uint128_u *)&this->f0x10_32 = v77;
                        v70 = 6;
                    } else {
                        if (!(as_f32((uint32_t)v24) * 1.1920929e-7f >= as_f32((uint32_t)v24) - v80)) {
                            v82 = this->f0x5c_32;
                            *(uint128_u *)&this->f0x10_32 = v77;
                            v83 = v82 + 1;
                            this->f0x5c_32 = v83;
                            if (v82 <= 1000) goto continue_1402a80ae;
                            v84 = (struct s_1402a7a20_34 *)(uint64_t)v83;
                            v85 = local_208;
                            v86 = 0;
                            v87 = *(float_u *)local_228;
                            v88 = *(float_u *)&local_228[4];
                            v89 = *(float_u *)&local_228[8];
                            break;
                        }
                        v70 = 12;
                        v24 = v81;
                    }
                }
            }
        } else {
            v70 = 10;
        }
        v72 = 2;
        goto L_b29;
    continue_1402a80ae:
        v84 = (struct s_1402a7a20_34 *)this->f0x28_64;
        if (v84->f0x0_32 == 4) {
            this->f0x60_32 = 13;
            v85 = local_208;
            v86 = 0;
            v87 = *(float_u *)local_228;
            v88 = *(float_u *)&local_228[4];
            v89 = *(float_u *)&local_228[8];
            break;
        }
        v24 = v81;
    }
L_b41:
    if (this->f0x64_32 == 0) {
        v90 = (struct class_141a62058 *)(((uint64_t)v84 & 0xffffffffffffff00) | 0);
    } else if (this->f0x20_64 == 0) {
        v90 = (struct class_141a62058 *)(((uint64_t)v84 & 0xffffffffffffff00) | 0);
    } else if (this->f0x60_32 == 0) {
        v90 = (struct class_141a62058 *)(((uint64_t)v84 & 0xffffffffffffff00) | 0);
    } else if (!(0.01 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v85, as_u32(as_f32((uint32_t)v85) + as_f32((uint32_t)v86)), 0, 32))))) {
        v90 = (struct class_141a62058 *)(((uint64_t)v84 & 0xffffffffffffff00) | 0);
    } else {
        v90 = (struct class_141a62058 *)(((uint64_t)v84 & 0xffffffffffffff00) | 1);
    }
    v91 = v22 == 0;
    if (v91 || (uint8_t)(uint64_t)v90 != 0) {
        if (this->f0x20_64 != 0) {
            *(uint32_u *)&g_1423afe58 = *(uint32_u *)&g_1423afe58 + 1;
            v92 = *(uint64_u *)local_1f8;
            this->f0x10_64 = 0;
            this->f0x18_64 = 0;
            v93 = (void *)this->f0x20_64;
            v90 = (struct class_141a62058 *)VCALL(v93, 1)(v93, this->f0x28_64, this->f0x30_64, this->f0x38_64, local_128, local_168, (void *)this + 16, local_1f8, local_228, v92) /* likely */;
            if ((uint8_t)(uint64_t)v90 == 0) {
                v94 = this->f0x14_f32;
                v95 = this->f0x10_f32;
                v96 = this->f0x18_f32;
                if (v95 * v95 + v94 * v94 + v96 * v96 > 0.0f) {
                    v97 = as_f32(local_1f0) - *(float_u *)&local_228[8];
                    v98 = *(float_u *)local_228;
                    v99 = *(float_u *)local_1f8 - v98;
                    v100 = *(float_u *)&local_1f8[4] - *(float_u *)&local_228[4];
                    v101 = v99 * v99;
                    v102 = v100 * v100 + v101 + v97 * v97;
                    if (0.0f > v102) {
                        v90 = (struct class_141a62058 *)sqrtf(v102, v101, /*out xmm0*/ &v103) /* likely */;
                    } else {
                        v103 = (uint128_t)as_u32(f32_sqrt(v102));
                    }
                    v104 = as_f32((uint32_t)v103) - as_f32(local_208);
                    if (!v91 && !(as_f32((uint32_t)v86) > v104)) {
                        this->f0x58_32 = 5;
                        goto L_b67;
                    }
                    *(uint128_u *)local_228 = *(uint128_u *)local_228;
                    v105 = as_f32(local_204);
                    v88 = *(float_u *)&local_228[4] + v94 * v105;
                    v89 = *(float_u *)&local_228[8] + v96 * v105;
                    v106 = *(uint128_u *)&this->f0x10_32;
                    *(uint128_u *)local_218 = v106;
                    v107 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
                    v108 = as_f32((uint32_t)v_shuffle32x4(v106, v106, 2, 2, 6, 6));
                    v109 = as_f32((uint32_t)v107) * as_f32((uint32_t)v107) + as_f32((uint32_t)v106) * as_f32((uint32_t)v106) + v108 * v108;
                    v110 = insert128(v107, as_u32(v109), 0, 32);
                    if (0.0f > v109) {
                        v90 = (struct class_141a62058 *)sqrtf(v110, /*out xmm0*/ &v111) /* likely */;
                    } else {
                        v111 = (uint128_t)as_u32(f32_sqrt(v109));
                    }
                    this->f0x58_32 = 6;
                    v112 = 1.0f / as_f32((uint32_t)v111);
                    *(float_u *)local_218 = as_f32((uint32_t)v106) * v112;
                    *(float_u *)&local_218[4] = as_f32((uint32_t)v107) * v112;
                    *(float_u *)&local_218[8] = v108 * v112;
                    v86 = insert128(v103, as_u32(v104), 0, 32);
                    v87 = v95 * v105 + v98;
                    goto L_b67;
                }
            } else {
                v113 = *(float_u *)local_1f8;
                v114 = *(float_u *)&local_1f8[4];
                v115 = *(float_u *)local_228 - v113;
                v116 = as_f32(local_1f0);
                v117 = *(float_u *)&local_228[4] - v114;
                v118 = *(float_u *)&local_228[8] - v116;
                *(uint32_u *)&local_1e8[12] = 0;
                v119 = v118 * v118;
                v120 = v117 * v117 + v115 * v115 + v119;
                if (!(1.4210855e-14f >= v120)) {
                    v121 = (uint128_t)as_u32(v120);
                    v122 = (uint128_t)as_u32(v119);
                } else {
                    v123 = *(uint128_u *)&this->f0x10_32;
                    v124 = this->f0x14_f32;
                    v125 = this->f0x10_f32;
                    v126 = this->f0x18_f32;
                    v127 = v126 * v126;
                    *(uint128_u *)local_1e8 = v123;
                    v121 = (uint128_t)as_u32(v125 * v125 + v124 * v124 + v127);
                    v122 = (uint128_t)as_u32(v127);
                    v115 = as_f32((uint32_t)v123);
                    v117 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 5, 5));
                    v118 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 2, 2, 6, 6));
                }
                if (!(as_f32((uint32_t)v121) > 1.4210855e-14f)) {
                    v128 = 9;
                    v129 = this;
                    v90 = (struct class_141a62058 *)88;
                } else {
                    if (0.0f > as_f32((uint32_t)v121)) {
                        v130 = as_f32((uint32_t)sqrtf(v121, v122, v121, v113) /* likely */);
                        v131 = *(uint32_u *)local_1f8;
                        v116 = as_f32(local_1f0);
                    } else {
                        v131 = (uint128_t)as_u32(v113);
                        v130 = f32_sqrt(as_f32((uint32_t)v121));
                    }
                    v132 = v114 - *(float_u *)&local_228[4];
                    v133 = as_f32((uint32_t)v131) - *(float_u *)local_228;
                    v134 = v116 - *(float_u *)&local_228[8];
                    v135 = 1.0f / v130;
                    v136 = v133 * v133;
                    v137 = v132 * v132 + v136 + v134 * v134;
                    *(float_u *)local_1e8 = v115 * v135;
                    *(float_u *)&local_1e8[4] = v117 * v135;
                    *(float_u *)&local_1e8[8] = v118 * v135;
                    if (0.0f > v137) {
                        v138 = sqrtf(v137, insert128(0x3f800000, as_u32(v135), 0, 32), __noarg, insert128(v131, as_u32(v136), 0, 32)) /* likely */;
                    } else {
                        v138 = (uint128_t)as_u32(f32_sqrt(v137));
                    }
                    v139 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
                    if (v91 || as_f32((uint32_t)v86) > as_f32((uint32_t)v139)) {
                        v140 = *(uint128_u *)local_228;
                        *(uint128_u *)local_218 = *(uint128_u *)local_1e8;
                        v128 = 3;
                        v129 = (struct class_141a62058 *)88;
                        v90 = this;
                        v22 = 1;
                        v86 = v139;
                        v87 = as_f32((uint32_t)v140);
                        v88 = as_f32((uint32_t)v_shuffle32x4(v140, v140, 1, 1, 5, 5));
                        v89 = as_f32((uint32_t)v_shuffle32x4(v140, v140, 2, 2, 6, 6));
                    } else {
                        v128 = 8;
                        v129 = (struct class_141a62058 *)88;
                        v90 = this;
                    }
                }
                *(uint32_u *)((void *)v129 + (uint64_t)v90) = v128;
            }
        }
        if (v22 == 0) {
            return (uint64_t)v90;
        }
    }
L_b67:
    if (!(0.0f > as_f32((uint32_t)v86))) {
        if (!(a2->f0x80_f32 > as_f32((uint32_t)v86) * as_f32((uint32_t)v86))) {
            return (uint64_t)v90;
        }
    }
    if (this->f0x68_32 != 0) {
        v141 = (struct s_1402a7a20_33 *)this->f0x38_64;
        if (v141->f0x8_32 != 1) {
            v142 = (struct s_1402a7a20_32 *)this->f0x30_64;
            VCALL(v142, 1)(v142, local_128, local_228, local_1f8) /* likely */;
            v143 = (struct s_1402a7a20_33 *)this->f0x38_64;
            v144 = *(float_u *)local_228 + *(float_u *)local_1f8;
            v145 = *(float_u *)&local_228[4] + *(float_u *)&local_1f8[4];
            v146 = *(float_u *)&local_228[8] + as_f32(local_1f0);
            VCALL(v143, 1)(v143, local_168, local_228, local_1f8) /* likely */;
            v147 = *(float_u *)&local_218[4];
            v148 = *(float_u *)local_218;
            v149 = *(float_u *)&local_218[8];
            if (0.0f > (v145 * 0.5f - (*(float_u *)&local_228[4] + *(float_u *)&local_1f8[4]) * 0.5f) * v147 + (v144 * 0.5f - (*(float_u *)local_228 + *(float_u *)local_1f8) * 0.5f) * v148 + (v146 * 0.5f - (*(float_u *)&local_228[8] + as_f32(local_1f0)) * 0.5f) * v149) {
                *(float_u *)local_218 = v148 * -1.0f;
                *(float_u *)&local_218[8] = v149 * -1.0f;
                v150 = v147 * -1.0f;
                *(float_u *)&local_218[4] = v150;
            }
        } else {
            v151 = v141->f0x78_f32 - v141->f0x58_f32;
            v152 = v141->f0x74_f32 - v141->f0x54_f32;
            v153 = v141->f0x70_f32 - v141->f0x50_f32;
            v154 = v141->f0x60_f32 - v141->f0x50_f32;
            v155 = v141->f0x68_f32 - v141->f0x58_f32;
            v156 = v141->f0x64_f32 - v141->f0x54_f32;
            v157 = v153 * v155 - v151 * v154;
            v158 = v151 * v156 - v152 * v155;
            v159 = v152 * v154 - v153 * v156;
            v160 = *(float_u *)&local_168[4] * v157 + *(float_u *)local_168 * v158 + *(float_u *)&local_168[8] * v159;
            v161 = *(float_u *)&local_158[4] * v157 + *(float_u *)local_158 * v158 + *(float_u *)&local_158[8] * v159;
            v162 = *(float_u *)&local_148[4] * v157 + *(float_u *)local_148 * v158 + *(float_u *)&local_148[8] * v159;
            local_204 = as_u32(v162);
            v163 = v162 * v162;
            v164 = v161 * v161 + v160 * v160 + v163;
            if (0.0f > v164) {
                v165 = as_f32((uint32_t)sqrtf(v164, v163, v164, v162) /* likely */);
                v162 = as_f32(local_204);
            } else {
                v165 = f32_sqrt(v164);
            }
            v166 = 1.0f / v165;
            *(uint32_u *)&local_218[12] = 0;
            *(float_u *)local_218 = v166 * v160;
            *(float_u *)&local_218[8] = v166 * v162;
            v167 = v166 * v161;
            *(float_u *)&local_218[4] = v167;
        }
    }
    v168 = (void *)local_198;
    v169 = *(uint128_u *)local_218;
    v170 = v87 + as_f32(local_1c8);
    v171 = v88 + as_f32(local_1c4);
    v172 = v89 + as_f32(local_1c0);
    this->f0x54_32 = v86;
    *(uint128_u *)&this->f0x10_32 = v169;
    v173 = *(ptr_u *)v168;
    local_1d8 = as_u32(v170);
    local_1d4 = as_u32(v171);
    local_1d0 = as_u32(v172);
    local_1cc = 0;
    v90 = (struct class_141a62058 *)VTCALL(v173, 3)(v168, local_218, &local_1d8, v86) /* likely */;
    return (uint64_t)v90;
L_b29:
    this->f0x60_32 = v70;
    v174 = (struct s_1402a7a20_34 *)this->f0x28_64;
    v84 = (struct s_1402a7a20_34 *)sub_1402aead0(v174);
    v175 = this->f0x10_f32;
    v176 = this->f0x14_f32;
    *(uint128_u *)local_228 = *(uint128_u *)((void *)v174 + 272);
    *(uint128_u *)local_218 = *(uint128_u *)&this->f0x10_32;
    v177 = this->f0x18_f32;
    v178 = v175 * v175 + v176 * v176 + v177 * v177;
    v179 = v_fconvert32to64x2((uint64_t)as_u32(v178));
    if (0.0001 > as_f64((uint64_t)v179)) {
        this->f0x60_32 = 5;
    }
    if (!(v178 > 1.4210855e-14f)) {
        this->f0x58_32 = v72;
        v85 = local_208;
        v86 = 0;
        v87 = *(float_u *)local_228;
        v88 = *(float_u *)&local_228[4];
        v89 = *(float_u *)&local_228[8];
        goto L_b41;
    }
    if (0.0f > v178) {
        v84 = (struct s_1402a7a20_34 *)sqrtf(v178, v179, /*out xmm0*/ &v180) /* likely */;
        v181 = as_f32((uint32_t)v180);
    } else {
        v181 = f32_sqrt(v178);
    }
    v182 = 1.0f / v181;
    v183 = *(float_u *)&local_218[4] * v182;
    *(float_u *)local_218 = *(float_u *)local_218 * v182;
    v184 = *(float_u *)&local_218[8] * v182;
    *(float_u *)&local_218[4] = v183;
    *(float_u *)&local_218[8] = v184;
    if (0.0f > as_f32((uint32_t)v24)) {
        v84 = (struct s_1402a7a20_34 *)sqrtf(v24, v183, /*out xmm0*/ &v185) /* likely */;
        v186 = as_f32((uint32_t)v185);
    } else {
        v186 = f32_sqrt(as_f32((uint32_t)v24));
    }
    v187 = *(float_u *)&local_228[4];
    v188 = *(float_u *)&local_228[8];
    v189 = as_f32(local_204) / v186;
    v190 = v189 * this->f0x14_f32;
    v191 = v189 * this->f0x18_f32;
    v87 = *(float_u *)local_228 + v175 * v189;
    this->f0x58_32 = 1;
    v192 = as_f32(local_208);
    v85 = (uint128_t)as_u32(v192);
    v86 = insert128(0x3f800000, as_u32(1.0f / v182 - v192), 0, 32);
    v22 = 1;
    v88 = v187 + v190;
    v89 = v188 + v191;
    goto L_b41;
}
