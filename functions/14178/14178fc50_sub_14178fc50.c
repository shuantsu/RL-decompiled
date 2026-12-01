/* sub_14178fc50 @ 0x14178fc50
 * 4097 bytes, 105 blocks, 995 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbe40, unwind sub_1419fbe4c, unwind sub_1419fbe58, unwind sub_1419fbe64, unwind sub_1419fbe70, unwind sub_1419fbe7c, unwind sub_1419fbe88
 * calls:
 *   0x14178fcee sub_141778db0
 *   0x14178fcfc sub_141778de0
 *   0x14178fd45 sub_141747170
 *   0x14178fd59 (indirect)
 *   0x14178fd6a sub_141747170
 *   0x14178fd7c (indirect)
 *   0x14178feb2 sub_14179ea50
 *   0x14178ff1a void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14178ff92 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14178fff9 sub_141771df0
 *   0x141790016 sub_141771df0
 *   0x141790028 sub_141779e20
 *   0x1417900aa sub_141771df0
 *   0x1417900c7 sub_141771df0
 *   0x1417900d9 sub_141779e20
 *   0x14179017b sub_141779e20
 *   0x1417901ac atan2f (import)
 *   0x1417901e4 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417901fd void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14179021f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179029e void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141790305 sub_141771df0
 *   0x141790322 sub_141771df0
 *   0x141790334 sub_141779e20
 *   0x1417903b6 sub_141771df0
 *   0x1417903d0 sub_141771df0
 *   0x1417903df sub_141779e20
 *   0x14179047e sub_141779e20
 *   0x1417904af atan2f (import)
 *   0x1417904da void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417904f3 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14179053f sub_141747170
 *   0x141790568 (indirect)
 *   0x14179058b memset (import)
 *   0x141790617 sub_141791320
 *   0x141790629 sub_141747170
 *   0x141790642 (indirect)
 *   0x141790655 memset (import)
 *   0x14179065a sub_141747170
 *   0x14179066e (indirect)
 *   0x14179074c sub_141747170
 *   0x14179075a (indirect)
 *   0x141790765 sub_14177c0b0
 *   0x14179077e sub_14177c150
 *   0x14179078c sub_141747170
 *   0x14179079a (indirect)
 *   0x14179079e sub_141747170
 *   0x1417907b4 (indirect)
 *   0x1417907c8 memset (import)
 *   0x1417907dd sub_14177b770
 *   0x1417907e7 sub_14177b770
 *   0x141790835 (indirect)
 *   0x14179086b sub_141791ab0
 *   0x1417908f6 sub_141791320
 *   0x141790924 (indirect)
 *   0x14179092c sub_14177b830
 *   0x141790936 sub_14177b830
 *   0x141790943 sub_14177c0e0
 *   0x141790948 sub_141747170
 *   0x141790958 (indirect)
 *   0x14179095c sub_141747170
 *   0x14179096c (indirect)
 *   0x14179097c sub_14177c0b0
 *   0x141790996 sub_14177c150
 *   0x1417909ef (indirect)
 *   0x141790a56 sub_141771df0
 *   0x141790a68 sub_141771df0
 *   0x141790a77 sub_141779e20
 *   0x141790b72 sub_141790fe0
 *   0x141790b81 sub_141791250
 *   0x141790bb9 (indirect)
 *   0x141790bc4 sub_14177c0e0
 *   0x141790c06 sub_141778dd0
 *   0x141790c18 __security_check_cookie
 * structure: 53 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425579f8 g_1425579f8 write 4
 * interface:
 *   signature: i8@rax sub_14178fc50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178fc50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_32) == 8, "");

struct s_14178fc50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_33) == 12, "");

struct s_14178fc50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_34) == 12, "");

struct s_14178fc50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_35) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14178fc50_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_36) == 12, "");

struct s_14178fc50_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_37) == 12, "");

struct s_14178fc50_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_38) == 12, "");

struct s_14178fc50_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_39) == 12, "");

struct s_14178fc50_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_40) == 12, "");

struct s_14178fc50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_41) == 12, "");

struct s_14178fc50_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_42) == 12, "");

struct s_14178fc50_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_43) == 12, "");

struct s_14178fc50_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_44) == 12, "");

struct s_14178fc50_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_14177c150_1 * */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_45) == 104, "");

struct s_14178fc50_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_46) == 4, "");

struct s_14178fc50_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_47) == 16, "");

struct s_141791ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14179ea50_0; /* likely: accessed elsewhere (types.h) */

struct s_14177c150_1; /* likely: accessed elsewhere (types.h) */

struct s_14178fc50_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_48) == 16, "");

struct s_14178fc50_49 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fc50_49) == 12, "");

// 0x14178fc50 sub_14178fc50 (4097 bytes)
// likely: the result (heuristic)
int8_t sub_14178fc50(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14178fc50_32 *rbx; // = rbx at entry
    uint64_t v1, v3, v5, v7, v8, v25, v26, v27, v88, v89, v91, v93, v97, v104, v106, v107, v110, v111,
        v113, v114, v119, v123, v131, v141, v142, v157, v158, v163;
    uint8_t v2, v16, v17;
    void *v4, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v19, *v20, *v24, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v62, *v63, *v64, *v86, *v92, *v96, *v99, *v100, *v101, *v103, *v112, *v115, *v116,
        *v117, *v118, *v120, *v121, *v132, *v133, *v134, *v135, *v136, *v137, *v139, *v140, *v143, *v144,
        *v152, *v155, *v159, *v161;
    uint16_t v15;
    uint32_t v18, v21, v22, v23, v28, v29, v32, v87, v95, v98, v109, v124, v126, v127, v128, v129, v130,
        v138, v153, v154, v156, v160, v162, v164;
    bool v30, v31, v94, v108;
    struct s_14178fc50_33 *v40;
    struct s_14178fc50_34 *v41;
    struct s_14178fc50_35 *v42;
    struct s_141771df0_1 *v43;
    struct s_14178fc50_36 *v44;
    float v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v58, v59, v60, v70, v71, v72, v73, v74, v77,
        v78, v79, v80, v81, v83, v84, v85, v147, v148, v149, v150, v151;
    struct s_141771df0_1 *v50;
    struct s_14178fc50_37 *v51;
    struct s_14178fc50_38 *v57;
    uint128_t v61;
    struct s_14178fc50_39 *v65;
    struct s_14178fc50_40 *v66;
    struct s_14178fc50_41 *v67;
    struct s_141771df0_1 *v68;
    struct s_14178fc50_42 *v69;
    struct s_141771df0_1 *v75;
    struct s_14178fc50_43 *v76;
    struct s_14178fc50_44 *v82;
    struct s_14178fc50_45 *v90;
    struct s_14178fc50_46 *v102, *v105;
    struct s_141791ab0_0 *v122;
    struct s_14177c150_1 *v125;
    struct s_141771df0_1 *v145;
    struct s_14178fc50_49 *v146;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[4];
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[4];
    uint32_t local_204;
    uint8_t local_1f0[4];
    uint32_t local_1ec;
    uint8_t local_1d8[12];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[16];
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint16_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint8_t local_168[12];
    uint8_t local_15c[12];
    uint8_t local_150[12];
    uint8_t local_144[12];
    uint8_t local_138[12];
    uint8_t local_12c[12];
    uint8_t local_120[12];
    uint8_t local_114[12];
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[12];
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_ac;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_98;

    local_170 = 0xfffffffffffffffe;
    local_2c0 = a3;
    local_2c4 = a2;
    local_220 = a1;
    v1 = a5;
    local_2a8 = v1;
    local_190 = 0;
    local_178 = 0x3dcccccd;
    local_1a0 = a2;
    local_198 = a3;
    local_188 = 257;
    local_180 = v1;
    sub_141778db0(local_1d8);
    if ((uint8_t)sub_141778de0(local_1d8, &local_1a0) == 0) {
        v2 = 0;
        sub_141778b20(local_1d8);
        return v2;
    }
    v3 = *(uint64_u *)local_1d8;
    if ((uint32_t)v3 == 0) {
        v2 = 0;
        sub_141778b20(local_1d8);
        return v2;
    }
    rbx = *(ptr_u *)&local_1d8[4];
    local_288 = (uint64_t)rbx;
    if (rbx == NULL) {
        v2 = 0;
        sub_141778b20(local_1d8);
        return v2;
    }
    v4 = (void *)local_1c0;
    if (v4 == NULL) {
        v2 = 0;
        sub_141778b20(local_1d8);
        return v2;
    }
    v5 = local_1b8;
    local_248 = v5;
    if (v5 == 0) {
        v2 = 0;
        sub_141778b20(local_1d8);
        return v2;
    }
    v6 = (void *)sub_141747170();
    v7 = (uint32_t)v3;
    v8 = VCALL(v6, 0)(v6, v7, 1) /* likely */;
    *(uint64_u *)local_2b0 = v8;
    if (v8 == 0) {
        v2 = 0;
        sub_141778b20(local_1d8);
        return v2;
    }
    v9 = (void *)sub_141747170();
    v10 = (void *)VCALL(v9, 0)(v9, v7, 1) /* likely */;
    local_280 = (uint64_t)v10;
    if (v10 == NULL) {
        v2 = 0;
        sub_141778b20(local_1d8);
        return v2;
    }
    v11 = *(ptr_u *)local_2b0;
    local_228 = (uint64_t)v11;
    local_290 = (uint64_t)v10;
    v12 = (void *)local_2a8;
    v13 = (void *)local_2c0;
    v14 = v4 + 4;
    do {
        v3 = (uint32_t)v3 - 1;
        local_2b8 = v3;
        v15 = *(uint16_u *)(v14 - 2);
        *(uint8_t *)local_2c8 = 0;
        if (v15 == 1 || v15 != 2) {
            v16 = 1;
            v17 = 1;
        } else {
            v18 = *(uint32_u *)v14;
            v19 = (void *)local_248;
            v20 = v13 + (uint64_t)*(uint32_u *)(v19 + ((uint64_t)v18 << 2)) * 12;
            v21 = *(uint32_u *)v20;
            v22 = *(uint32_u *)(v20 + 4);
            v23 = *(uint32_u *)(v20 + 8);
            v24 = v13 + (uint64_t)*(uint32_u *)(v19 + ((uint64_t)(v18 + 1) << 2)) * 12;
            v25 = *(uint32_u *)v24;
            v26 = *(uint32_u *)(v24 + 4);
            v27 = *(uint32_u *)(v24 + 8);
            v28 = rbx->f0x4_32;
            v29 = rbx->f0x0_32;
            v30 = v21 != v29;
            if (v30 || v22 != v28) {
                v31 = v21 != v28;
                if (v31 || v22 != v29) {
                    if (v30 || v23 != v28) {
                        if (v31 || v23 != v29) {
                            if (v22 != v29 || v23 != v28) {
                                if (v22 != v28 || v23 != v29) {
                                    v32 = 0xffffffff;
                                } else {
                                    v32 = v21;
                                }
                            } else {
                                v32 = v21;
                            }
                        } else {
                            v32 = v22;
                        }
                    } else {
                        v32 = v22;
                    }
                } else {
                    v32 = v23;
                }
            } else {
                v32 = v23;
            }
            v33 = v12 + v27 * 12;
            local_230 = (uint64_t)v33;
            v34 = v12 + v26 * 12;
            local_2a0 = (uint64_t)v34;
            v35 = v12 + v25 * 12;
            local_298 = (uint64_t)v35;
            sub_14179ea50(&local_218, v35, v34, v33);
            v36 = v12 + (uint64_t)v32 * 12;
            if (as_f32(local_214) * *(float_u *)(v36 + 4) + as_f32(local_218) * *(float_u *)v36 + as_f32(local_210) * *(float_u *)(v36 + 8) + as_f32(local_20c) > 0.0f) {
                local_2d8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
                eh_vector_constructor_iterator(&local_e0, 12, 3, sub_1402d4060);
                v37 = v12 + (uint64_t)v21 * 12;
                local_e0 = *(uint64_u *)v37;
                local_d8 = *(uint32_u *)(v37 + 8);
                v38 = v12 + (uint64_t)v22 * 12;
                *(uint64_u *)local_d4 = *(uint64_u *)v38;
                *(uint32_u *)&local_d4[8] = *(uint32_u *)(v38 + 8);
                v39 = v12 + (uint64_t)v23 * 12;
                local_c8 = *(uint64_u *)v39;
                local_c0 = *(uint32_u *)(v39 + 8);
                local_2d8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
                eh_vector_constructor_iterator(&local_b8, 12, 3, sub_1402d4060);
                v40 = (struct s_14178fc50_33 *)local_298;
                local_b8 = v40->f0x0_64;
                local_b0 = v40->f0x8_32;
                v41 = (struct s_14178fc50_34 *)local_2a0;
                local_ac = v41->f0x0_64;
                local_a4 = v41->f0x8_32;
                v42 = (struct s_14178fc50_35 *)local_230;
                local_a0 = v42->f0x0_64;
                local_98 = v42->f0x8_32;
                v43 = (struct s_141771df0_1 *)sub_141771df0(&local_e0, local_168, &local_c8);
                v44 = (struct s_14178fc50_36 *)sub_141779e20(sub_141771df0(&local_e0, local_15c, local_d4), local_150, v43);
                v45 = v44->f0x4_f32;
                v46 = v44->f0x0_f32;
                v47 = v44->f0x8_f32;
                v48 = v46 * v46 + v45 * v45 + v47 * v47;
                if (f32_lessgreater(v48, 0.0f)) {
                    v49 = 1.0f / f32_sqrt(v48);
                    v44->f0x0_f32 = v46 * v49;
                    v44->f0x4_f32 = v45 * v49;
                    v44->f0x8_f32 = v47 * v49;
                }
                local_268 = v44->f0x0_64;
                local_260 = v44->f0x8_32;
                v50 = (struct s_141771df0_1 *)sub_141771df0(&local_b8, local_144, &local_a0);
                v51 = (struct s_14178fc50_37 *)sub_141779e20(sub_141771df0(&local_b8, local_138, &local_ac), local_12c, v50);
                v52 = v51->f0x4_f32;
                v53 = v51->f0x0_f32;
                v54 = v51->f0x8_f32;
                v55 = v53 * v53 + v52 * v52 + v54 * v54;
                if (f32_lessgreater(v55, 0.0f)) {
                    v56 = 1.0f / f32_sqrt(v55);
                    v51->f0x0_f32 = v53 * v56;
                    v51->f0x4_f32 = v52 * v56;
                    v51->f0x8_f32 = v54 * v56;
                }
                local_278 = v51->f0x0_64;
                local_270 = v51->f0x8_32;
                v57 = (struct s_14178fc50_38 *)sub_141779e20(&local_268, local_120, &local_278);
                v58 = v57->f0x4_f32;
                v59 = v57->f0x0_f32;
                v60 = v57->f0x8_f32;
                v61 = atan2f(&local_268, local_120, &local_278, v59 * v59 + v58 * v58 + v60 * v60) /* likely */;
                *(uint32_u *)local_2c8 = as_f32((uint32_t)(v61 & 0x7fffffff)) > 0.01f ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_2c8;
                eh_vector_destructor_iterator(&local_b8, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
                eh_vector_destructor_iterator(&local_e0, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
            }
            local_2d8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(&local_b8, 12, 3, sub_1402d4060);
            v62 = v12 + (uint64_t)v21 * 12;
            local_b8 = *(uint64_u *)v62;
            local_b0 = *(uint32_u *)(v62 + 8);
            v63 = v12 + (uint64_t)v22 * 12;
            local_ac = *(uint64_u *)v63;
            local_a4 = *(uint32_u *)(v63 + 8);
            v64 = v12 + (uint64_t)v23 * 12;
            local_a0 = *(uint64_u *)v64;
            local_98 = *(uint32_u *)(v64 + 8);
            local_2d8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(&local_e0, 12, 3, sub_1402d4060);
            v65 = (struct s_14178fc50_39 *)local_298;
            local_e0 = v65->f0x0_64;
            local_d8 = v65->f0x8_32;
            v66 = (struct s_14178fc50_40 *)local_2a0;
            *(uint64_u *)local_d4 = v66->f0x0_64;
            *(uint32_u *)&local_d4[8] = v66->f0x8_32;
            v67 = (struct s_14178fc50_41 *)local_230;
            local_c8 = v67->f0x0_64;
            local_c0 = v67->f0x8_32;
            v68 = (struct s_141771df0_1 *)sub_141771df0(&local_b8, local_114, &local_a0);
            v69 = (struct s_14178fc50_42 *)sub_141779e20(sub_141771df0(&local_b8, local_108, &local_ac), local_fc, v68);
            v70 = v69->f0x4_f32;
            v71 = v69->f0x0_f32;
            v72 = v69->f0x8_f32;
            v73 = v71 * v71 + v70 * v70 + v72 * v72;
            if (f32_lessgreater(v73, 0.0f)) {
                v74 = 1.0f / f32_sqrt(v73);
                v69->f0x0_f32 = v71 * v74;
                v69->f0x4_f32 = v70 * v74;
                v69->f0x8_f32 = v72 * v74;
            }
            local_240 = v69->f0x0_64;
            local_238 = v69->f0x8_32;
            v75 = (struct s_141771df0_1 *)sub_141771df0(&local_e0, local_f0, &local_c8);
            v76 = (struct s_14178fc50_43 *)sub_141779e20(sub_141771df0(&local_e0, local_1b0, local_d4), local_208, v75);
            v77 = v76->f0x4_f32;
            v78 = v76->f0x0_f32;
            v79 = v76->f0x8_f32;
            v80 = v78 * v78 + v77 * v77 + v79 * v79;
            if (f32_lessgreater(v80, 0.0f)) {
                v81 = 1.0f / f32_sqrt(v80);
                v76->f0x0_f32 = v78 * v81;
                v76->f0x4_f32 = v77 * v81;
                v76->f0x8_f32 = v79 * v81;
            }
            local_258 = v76->f0x0_64;
            local_250 = v76->f0x8_32;
            v82 = (struct s_14178fc50_44 *)sub_141779e20(&local_240, local_1f0, &local_258);
            v83 = v82->f0x4_f32;
            v84 = v82->f0x0_f32;
            v85 = v82->f0x8_f32;
            v17 = as_f32((uint32_t)(atan2f(&local_240, local_1f0, &local_258, v84 * v84 + v83 * v83 + v85 * v85) /* likely */ & 0x7fffffff)) > 0.01f;
            eh_vector_destructor_iterator(&local_e0, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
            eh_vector_destructor_iterator(&local_b8, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
            v16 = *(uint32_u *)local_2c8;
            v11 = (void *)local_228;
            v10 = (void *)local_290;
            v3 = local_2b8;
        }
        *(uint8_t *)v11 = v16;
        v11 = v11 + 1;
        local_228 = (uint64_t)v11;
        *(uint8_t *)v10 = v17;
        v10 = v10 + 1;
        local_290 = (uint64_t)v10;
        rbx = (struct s_14178fc50_32 *)(local_288 + 8);
        local_288 = (uint64_t)rbx;
        v14 = v14 + 8;
    } while ((uint32_t)v3 != 0);
    v86 = (void *)sub_141747170();
    v87 = local_2c4;
    local_290 = v87;
    v88 = (uint64_t)v87 << 2;
    local_288 = v88;
    v89 = VCALL(v86, 0)(v86, v88, (uint32_t)(v3 + 41)) /* likely */;
    v90 = (struct s_14178fc50_45 *)local_220;
    v90->f0x60_64 = v89;
    v91 = v87 << 2;
    local_2b8 = v91;
    memset(v89, 255, v91) /* likely */;
    v90->f0x58_32 = 0;
    v90->f0x18_64 = (uint64_t)local_1d8;
    v92 = (void *)local_2c0;
    v90->f0x8_64 = (uint64_t)v92;
    v93 = local_2a8;
    v90->f0x10_64 = v93;
    v90->f0x30_64 = local_280;
    v90->f0x20_64 = 0;
    v90->f0x28_64 = 0;
    v90->f0x38_64 = v90->f0x60_64;
    v90->f0x0_64 = 0;
    v94 = v87 == 0;
    if (!v94) {
        v95 = 0;
        do {
            v96 = (void *)v90->f0x60_64;
            if (*(uint32_u *)v96 == -1) {
                v97 = 0;
            } else {
                v97 = 0;
                do {
                    v97 = (uint32_t)v97 + 1;
                } while (*(uint32_u *)(v96 + (v97 << 2)) != -1);
            }
            v90->f0x40_32 = v90->f0x58_32;
            if ((uint32_t)v97 < v87) {
                v90->f0x44_32 = 0;
                *(uint32_u *)&g_1425579f8 = 0;
                sub_141791320(v90, v97);
            }
            v98 = v95 + v90->f0x44_32;
            v90->f0x58_32 = v90->f0x58_32 + 1;
            v95 = v98;
        } while (v95 != v87);
    }
    v99 = (void *)sub_141747170();
    v100 = (void *)VCALL(v99, 0)(v99, (uint64_t)v90->f0x58_32 << 2, 1) /* likely */;
    memset(v100, 0, (uint64_t)v90->f0x58_32 << 2) /* likely */;
    v101 = (void *)sub_141747170();
    v102 = (struct s_14178fc50_46 *)VCALL(v101, 0)(v101, v88, 1) /* likely */;
    if (!v94) {
        v103 = *(ptr_u *)local_2b0;
        v104 = 0;
        v105 = v102;
        v106 = v87;
        do {
            v107 = v104 + local_1c8;
            v108 = *(uint8_t *)(v103 + (*(uint32_u *)v107 & 0xfffffff)) != 0;
            v109 = *(uint8_t *)(v103 + (*(uint32_u *)(v107 + 4) & 0xfffffff)) == 0 ? (uint32_t)v108 : (uint32_t)((uint64_t)v108 + 1);
            v105->f0x0_32 = *(uint8_t *)(v103 + (*(uint32_u *)(v107 + 8) & 0xfffffff)) == 0 ? v109 : v109 + 1;
            v104 = v104 + 12;
            v105 = (void *)v105 + 4;
            v106 = v106 - 1;
        } while (v106 != 0);
        v93 = local_2a8;
        v92 = (void *)local_2c0;
        if (!v94) {
            v110 = 0;
            v111 = v87;
            do {
                v112 = v100 + ((uint64_t)*(uint32_u *)(v110 + v90->f0x60_64) << 2);
                *(uint32_u *)v112 = *(uint32_u *)v112 + *(uint32_u *)((void *)v102 + v110);
                v110 = v110 + 4;
                v111 = v111 - 1;
            } while (v111 != 0);
        }
    }
    if (!v94) {
        v113 = 0;
        v114 = v87;
        do {
            *(uint32_u *)((void *)v102 + v113) = *(uint32_u *)(v100 + ((uint64_t)*(uint32_u *)(v113 + v90->f0x60_64) << 2));
            v113 = v113 + 4;
            v114 = v114 - 1;
        } while (v114 != 0);
    }
    if (v100 != NULL) {
        v115 = (void *)sub_141747170();
        VCALL(v115, 3)(v115, v100) /* likely */;
    }
    sub_14177c0b0(&local_e0);
    v116 = *(ptr_u *)(sub_14177c150(&local_e0, v102, v87, 1) + 8);
    if (v102 != NULL) {
        v117 = (void *)sub_141747170();
        VCALL(v117, 3)(v117, v102) /* likely */;
    }
    v118 = (void *)sub_141747170();
    v119 = VCALL(v118, 0)(v118, local_288, 42) /* likely */;
    v90->f0x50_64 = v119;
    memset(v119, 255, local_2b8) /* likely */;
    v90->f0x48_32 = 0;
    local_2c4 = 0;
    sub_14177b770(local_208);
    sub_14177b770(local_1f0);
    v90->f0x18_64 = (uint64_t)local_1d8;
    v90->f0x8_64 = (uint64_t)v92;
    v90->f0x10_64 = v93;
    v90->f0x30_64 = *(uint64_u *)local_2b0;
    v90->f0x20_64 = (uint64_t)local_208;
    v90->f0x28_64 = (uint64_t)local_1f0;
    v90->f0x38_64 = v90->f0x50_64;
    v120 = *(ptr_u *)&g_1425578d0;
    v121 = (void *)VCALL(v120, 2)(v120, (uint64_t)v87 << 4, 1) /* likely */;
    local_2b8 = (uint64_t)v121;
    v90->f0x0_64 = (uint64_t)v121;
    if (!v94) {
        v122 = (struct s_141791ab0_0 *)local_2c0;
        v123 = v87;
        do {
            *(uint128_u *)v121 = *(uint128_u *)sub_141791ab0(v122, &local_218, v90->f0x10_64);
            v122 = (void *)v122 + 12;
            v121 = v121 + 16;
            v123 = v123 - 1;
        } while (v123 != 0);
        v93 = local_2a8;
        v124 = local_2c4;
        if (v94) {
            v92 = (void *)local_2c0;
        } else {
            do {
                v125 = (struct s_14177c150_1 *)v90->f0x50_64;
                if (*(uint32_u *)((void *)v125 + ((uint64_t)*(uint32_u *)(v116 + ((uint64_t)(v87 - 1) << 2)) << 2)) == -1) {
                    v126 = 0;
                } else {
                    v127 = 0;
                    do {
                        v128 = v127 + 1;
                        v127 = v128;
                    } while (*(uint32_u *)((void *)v125 + ((uint64_t)*(uint32_u *)(v116 + ((uint64_t)(v87 - v127 - 1) << 2)) << 2)) != -1);
                    v126 = v128;
                }
                local_204 = 0;
                local_1ec = 0;
                v90->f0x40_32 = v90->f0x48_32;
                v129 = *(uint32_u *)(v116 + ((uint64_t)(v87 - v126 - 1) << 2));
                if (v129 < v87) {
                    v90->f0x44_32 = 0;
                    *(uint32_u *)&g_1425579f8 = 0;
                    sub_141791320(v90, v129);
                }
                v130 = v124 + v90->f0x44_32;
                v90->f0x48_32 = v90->f0x48_32 + 1;
                v124 = v130;
            } while (v124 != v87);
            v92 = (void *)local_2c0;
        }
    }
    v90->f0x0_64 = 0;
    v131 = local_2b8;
    if (v131 != 0) {
        v132 = *(ptr_u *)&g_1425578d0;
        VCALL(v132, 5)(v132, v131) /* likely */;
    }
    sub_14177b830(local_1f0);
    sub_14177b830(local_208);
    sub_14177c0e0(&local_e0);
    v133 = (void *)sub_141747170();
    VCALL(v133, 3)(v133, local_280) /* likely */;
    v134 = (void *)sub_141747170();
    VCALL(v134, 3)(v134, *(uint64_u *)local_2b0) /* likely */;
    *(uint32_u *)local_2b0 = v87;
    sub_14177c0b0(&local_e0);
    v135 = *(ptr_u *)(sub_14177c150(&local_e0, v90->f0x50_64, v87, 1) + 8);
    local_248 = (uint64_t)v135;
    local_2a0 = *(uint64_u *)&local_d4[4];
    local_2c4 = 0;
    *(uint32_u *)local_2c8 = *(uint32_u *)(v90->f0x50_64 + ((uint64_t)*(uint32_u *)v135 << 2));
    local_280 = local_288 + (uint64_t)v135;
    v136 = *(ptr_u *)&g_1425578d0;
    v137 = (void *)VCALL(v136, 2)(v136, (uint64_t)v87 * 12, 1) /* likely */;
    local_298 = (uint64_t)v137;
    if (v94) {
        v138 = 0;
    } else {
        local_2b8 = (uint64_t)v137 - local_2c0;
        v139 = (void *)local_2a8;
        v140 = v92 + 8;
        v141 = v87;
        do {
            if (v139 == NULL) {
                v142 = v141;
                goto continue_b84;
            }
            v143 = v139 + (uint64_t)*(uint32_u *)(v140 - 4) * 12;
            v144 = v139 + (uint64_t)*(uint32_u *)v140 * 12;
            v145 = (struct s_141771df0_1 *)sub_141771df0(v139 + (uint64_t)*(uint32_u *)(v140 - 8) * 12, local_1f0, v143);
            v146 = (struct s_14178fc50_49 *)sub_141779e20(sub_141771df0(v144, local_208, v143), local_1b0, v145);
            v147 = v146->f0x4_f32;
            v148 = v146->f0x0_f32;
            v149 = v146->f0x8_f32;
            v150 = v148 * v148 + v147 * v147 + v149 * v149;
            if (f32_lessgreater(v150, 0.0f)) {
                v151 = 1.0f / f32_sqrt(v150);
                v146->f0x0_f32 = v151 * v148;
                v146->f0x4_f32 = v151 * v147;
                v146->f0x8_f32 = v151 * v149;
            }
            v152 = v140 + local_2b8;
            *(uint64_u *)(v152 - 8) = v146->f0x0_64;
            *(uint32_u *)v152 = v146->f0x8_32;
            v142 = local_290;
        continue_b84:
            v141 = v142 - 1;
            local_290 = v141;
            v140 = v140 + 12;
        } while (v142 != 1);
        v135 = (void *)local_248;
        v90 = (struct s_14178fc50_45 *)local_220;
        v93 = local_2a8;
        v137 = (void *)local_298;
        v138 = local_2c4;
    }
    if (v87 != -1) {
        v153 = v87 + 1;
        v154 = *(uint32_u *)local_2c8;
        v155 = (void *)local_2a0;
        do {
            if ((uint64_t)v135 == local_280) {
                v156 = 0xffffffff;
                v157 = 0xffffffff;
            } else {
                v157 = *(uint32_u *)v135;
                v156 = *(uint32_u *)(v90->f0x50_64 + (v157 << 2));
                v135 = v135 + 4;
            }
            if (v156 != v154) {
                *(uint32_u *)local_2c8 = v156;
                local_2d0 = v93;
                local_2d8 = local_2c0;
                sub_141790fe0(v90, v138, v155, v137);
                sub_141791250(v90, v138, local_2a0);
                v138 = 0;
                v155 = (void *)local_2a0;
                v154 = *(uint32_u *)local_2c8;
            }
            *(uint32_u *)(v155 + ((uint64_t)v138 << 2)) = v157;
            v138 = v138 + 1;
            v153 = v153 - 1;
            v137 = (void *)local_298;
        } while (v153 != 0);
    }
    v158 = local_298;
    if (v158 != 0) {
        v159 = *(ptr_u *)&g_1425578d0;
        VCALL(v159, 5)(v159, v158) /* likely */;
    }
    sub_14177c0e0(&local_e0);
    v160 = *(uint32_u *)local_2b0;
    if (v160 == 0) {
        v2 = 1;
        sub_141778b20(local_1d8);
        return v2;
    }
    v90->f0x58_32 = 0;
    v161 = (void *)v90->f0x60_64;
    v162 = 0;
    v163 = v160;
    do {
        v164 = *(uint32_u *)v161;
        if (v164 > v162) {
            v90->f0x58_32 = v164;
            v162 = v164;
        }
        v161 = v161 + 4;
        v163 = v163 - 1;
    } while (v163 != 0);
    v90->f0x58_32 = v90->f0x58_32 + 1;
    v2 = 1;
    sub_141778b20(local_1d8);
    return v2;
}
