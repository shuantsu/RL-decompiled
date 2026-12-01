/* sub_1404ac090 @ 0x1404ac090
 * 3413 bytes, 144 blocks, 855 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ac3d6 (indirect)
 *   0x1404ac3e9 (indirect)
 *   0x1404ac446 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1404ac462 sub_14093f4c0
 *   0x1404ac4c2 (indirect)
 *   0x1404ac4eb sub_140324c10
 *   0x1404ac522 sub_140324c10
 *   0x1404ac5be sub_1402d7bd0
 *   0x1404ac5de sub_140324c10
 *   0x1404ac696 sub_1402d86e0
 *   0x1404ac6e5 sub_1408c0550
 *   0x1404ac6f1 sub_1408c4100
 *   0x1404ac722 sub_1403b7ad0
 *   0x1404ac777 class_141cd7100::class_141cd7100
 *   0x1404ac7c2 sub_1402d7bd0
 *   0x1404ac7e5 sub_140324c10
 *   0x1404ac826 (indirect)
 *   0x1404ac834 sub_1402d86e0
 *   0x1404aca23 sub_1402d7bd0
 *   0x1404aca43 sub_140324c10
 *   0x1404acaec sub_1402d7bd0
 *   0x1404acb0b sub_140324c10
 *   0x1404acbac sub_1402d7bd0
 *   0x1404acbcb sub_140324c10
 *   0x1404acc28 sub_140324820
 *   0x1404acc98 sub_140324c10
 *   0x1404acd28 sub_1402d7bd0
 *   0x1404acd4f sub_140324c10
 *   0x1404acd8b sub_140324820
 *   0x1404acd99 sub_140324820
 *   0x1404acda6 __security_check_cookie
 * structure: 76 ifs, 0 switches, 17 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422db7ec g_1422db7ec read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424ff648 g_1424ff648 read|write 8
 * interface:
 *   signature: i64@rax sub_1404ac090(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ac090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1403b7ad0_1 * */
    uint8_t _pad_0x98[496];
    uint64_t f0x288_64; /* struct s_1404ac090_37 * */
    uint8_t _pad_0x290[48];
    uint64_t f0x2c0_64; /* pointer */
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[76];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_0) == 820, "");

struct s_1404ac090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404ac090_34 * */
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64; /* struct s_1404ac090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_32) == 176, "");

struct s_1404ac090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_33) == 60, "");

struct s_1404ac090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_34) == 48, "");

struct s_1404ac090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_35) == 132, "");

struct s_1404ac090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_36) == 32, "");

struct s_1404ac090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_37) == 108, "");

struct s_1404ac090_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_38) == 32, "");

struct s_1404ac090_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_39) == 24, "");

struct s_1404ac090_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_40) == 28, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141cd7100; /* likely: a class, its layout is in types.h */

struct s_1404ac090_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_41) == 76, "");

struct s_1404ac090_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_42) == 732, "");

struct s_1404ac090_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404ac090_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_43) == 24, "");

struct s_1404ac090_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_44) == 76, "");

struct s_1404ac090_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_45) == 336, "");

struct s_1404ac090_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_1404ac090_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_46) == 728, "");

struct s_1404ac090_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_1404ac090_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_47) == 40, "");

struct s_1404ac090_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_48) == 20, "");

struct s_1404ac090_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_49) == 136, "");

struct s_1404ac090_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404ac090_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ac090_50) == 24, "");

// 0x1404ac090 sub_1404ac090 (3413 bytes)
// likely: the result (heuristic)
uint64_t sub_1404ac090(struct s_1404ac090_0 *a1)
{
    struct s_1404ac090_33 *v1;
    int32_t v2, v19, v39, v44, v51, v52, v53, v54, v55, v57, v67, v69, v78, v81, v82, v84, v87, v91, v103,
        v112, v119, v120, v121, v122, v123, v129, v130, v132, v133, v134, v135, v142, v143, v144, v145,
        v146, v148, v149, v153, v159, v161, v162, v163, v164;
    bool v3;
    void *v4, *v28, *v31, *v40, *v43, *v50, *v59, *v62, *v63, *v65, *v68, *v80, *v83, *v88, *v89, *v102,
        *v109, *v113, *v118, *v128, *v136, *v141, *v151, *v158;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v21, v22, v25, v26;
    uint64_t v14, v20, v29, v30, v33, v36, v38, v41, v45, v56, v58, v64, v66, v71, v75, v77, v79, v85,
        v86, v90, v96, v97, v131, v147, v150, v152, v165;
    struct s_1404ac090_32 *v15;
    struct s_1404ac090_34 *v16;
    uint32_t v17, v18, v23, v24, v27, v34, v37, v46, v47, v48, v49, v61, v95, v98, v99, v100, v101, v104,
        v105, v106, v107, v108, v114, v115, v116, v117, v124, v125, v126, v127, v137, v138, v139, v140,
        v154, v155, v156, v157, v160;
    struct s_1404ac090_35 *v32;
    struct s_1404ac090_36 *v35;
    struct s_1404ac090_39 *v42;
    struct s_1404ac090_38 *v60;
    struct s_1403b7ad0_1 *v70;
    struct s_1403b7ad0_0 *v72;
    struct class_141cd7100 *v73;
    struct class_141cd7100 *v74;
    struct s_1404ac090_42 *v76;
    struct s_1404ac090_45 *v92;
    struct s_1404ac090_47 *v93;
    struct s_1404ac090_48 *v94;
    int64_t v110;
    struct s_1404ac090_49 *v111;
    uint8_t local_198[32];
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint32_t local_88;

    v1 = (struct s_1404ac090_33 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_198);
    local_120 = (uint64_t)a1;
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    v2 = a1->f0x330_32;
    v3 = v2 < 1;
    if (!v3) {
        v4 = (void *)a1->f0x328_64;
        v5 = *(float_u *)local_a8;
        v6 = *(float_u *)&local_a8[4];
        v7 = *(float_u *)&local_a8[8];
        v8 = *(float_u *)&local_a8[12];
        v9 = *(float_u *)local_98;
        v10 = *(float_u *)&local_98[4];
        v11 = *(float_u *)&local_98[8];
        v12 = *(float_u *)&local_98[12];
        v13 = 0.0f;
        v14 = v2;
        do {
            v15 = *(ptr_u *)v4;
            v1 = (struct s_1404ac090_33 *)v15->f0xa8_64;
            if (v1 == NULL) {
                v16 = (struct s_1404ac090_34 *)v15->f0x50_64;
                if (v16->f0x2c_32 == 0) goto continue_b12;
                v17 = 0;
                do {
                    if (v16->f0x28_32 == 0) goto continue_b11;
                    v18 = 0;
                    do {
                        v19 = v17 * v16->f0x28_32 + v18;
                        v20 = *(uint64_u *)(v16->f0x10_64 + ((int64_t)(v19 / 409) << 3)) + (uint64_t)(uint32_t)(v19 % 409) * 40;
                        if (*(uint32_u *)(v20 + 36) != 0) {
                            v5 = f32_max_x86(*(float_u *)v20, v5);
                            *(float_u *)local_a8 = v5;
                            v6 = f32_max_x86(*(float_u *)(v20 + 4), v6);
                            *(float_u *)&local_a8[4] = v6;
                            v7 = f32_max_x86(*(float_u *)(v20 + 8), v7);
                            *(float_u *)&local_a8[8] = v7;
                            v8 = f32_max_x86(*(float_u *)(v20 + 12), v8);
                            *(float_u *)&local_a8[12] = v8;
                            v9 = f32_max_x86(*(float_u *)(v20 + 16), v9);
                            *(float_u *)local_98 = v9;
                            v10 = f32_max_x86(*(float_u *)(v20 + 20), v10);
                            *(float_u *)&local_98[4] = v10;
                            v11 = f32_max_x86(*(float_u *)(v20 + 24), v11);
                            *(float_u *)&local_98[8] = v11;
                            v21 = f32_max_x86(*(float_u *)(v20 + 28), v12);
                            *(float_u *)&local_98[12] = v21;
                            v22 = f32_max_x86(*(float_u *)(v20 + 32), v13);
                            local_88 = as_u32(v22);
                            v12 = v21;
                            v13 = v22;
                        }
                        v23 = v18 + 1;
                        v16 = (struct s_1404ac090_34 *)v15->f0x50_64;
                        v18 = v23;
                    } while (v18 < v16->f0x28_32);
                continue_b11:
                    v24 = v17 + 1;
                    v17 = v24;
                } while (v17 < v16->f0x2c_32);
                v1 = (struct s_1404ac090_33 *)v16;
            } else {
                v5 = f32_max_x86(v1->f0x18_f32, v5);
                *(float_u *)local_a8 = v5;
                v6 = f32_max_x86(*(float_u *)(v15->f0xa8_64 + 28), v6);
                *(float_u *)&local_a8[4] = v6;
                v7 = f32_max_x86(*(float_u *)(v15->f0xa8_64 + 32), v7);
                *(float_u *)&local_a8[8] = v7;
                v8 = f32_max_x86(*(float_u *)(v15->f0xa8_64 + 36), v8);
                *(float_u *)&local_a8[12] = v8;
                v9 = f32_max_x86(*(float_u *)(v15->f0xa8_64 + 40), v9);
                *(float_u *)local_98 = v9;
                v10 = f32_max_x86(*(float_u *)(v15->f0xa8_64 + 44), v10);
                *(float_u *)&local_98[4] = v10;
                v11 = f32_max_x86(*(float_u *)(v15->f0xa8_64 + 48), v11);
                *(float_u *)&local_98[8] = v11;
                v25 = f32_max_x86(*(float_u *)(v15->f0xa8_64 + 52), v12);
                *(float_u *)&local_98[12] = v25;
                v1 = (struct s_1404ac090_33 *)v15->f0xa8_64;
                v26 = f32_max_x86(v1->f0x38_f32, v13);
                local_88 = as_u32(v26);
                v12 = v25;
                v13 = v26;
            }
        continue_b12:
            v4 = v4 + 32;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    local_10c = 0;
    if (v3) {
        v27 = 0;
        v28 = NULL;
        v29 = 0;
    } else {
        local_b8 = 0;
        v30 = 0;
        v31 = (void *)a1 + 164;
        do {
            v32 = *(ptr_u *)(v30 + a1->f0x328_64);
            local_140 = (uint64_t)v32;
            if ((uint32_t)VCALL(a1, 137)(a1, 0) /* likely */ != 1) {
                v33 = 0;
            } else {
                v33 = VCALL(a1, 168)(a1, 0) /* likely */;
            }
            local_118 = v33;
            v34 = *(uint32_u *)&g_1422db7ec != 0 ? (uint32_t)0 : 2;
            local_148 = v34;
            local_158 = (uint64_t)local_a8;
            local_160 = 1;
            local_168 = v34;
            local_170 = (uint64_t)v31;
            local_178 = v33;
            v35 = (struct s_1404ac090_36 *)AK__WriteBytesCount__Bytes();
            local_b0 = (uint64_t)v35;
            v36 = *(uint32_u *)(a1->f0x288_64 + 104);
            sub_14093f4c0(a1, v36, v36);
            local_138 = 0;
            if ((int32_t)a1->f0x2d8_32 < 1) {
                v37 = v34;
            } else {
                v38 = 0;
                v39 = 0;
                do {
                    v40 = (void *)a1->f0x2d0_64;
                    if (v32->f0x48_32 != 0) {
                        local_110 = 0;
                        if ((int32_t)v35->f0x10_32 < 1) goto continue_b47;
                        v41 = 0;
                        do {
                            v42 = *(ptr_u *)(v40 + v38 + 32);
                            v43 = (void *)v35->f0x8_64;
                            v44 = v42->f0x10_32;
                            if (v44 >= 1) {
                                v45 = v41 + (uint64_t)v43;
                                v46 = *(uint32_u *)v45;
                                v47 = *(uint32_u *)(v45 + 4);
                                v48 = *(uint32_u *)(v45 + 8);
                                v49 = *(uint32_u *)(v45 + 12);
                                v50 = (void *)v42->f0x8_64;
                                v51 = 0;
                                do {
                                    if (((v49 ^ *(uint32_u *)(v50 + 12)) | (v48 ^ *(uint32_u *)(v50 + 8)) | (v47 ^ *(uint32_u *)(v50 + 4)) | (v46 ^ *(uint32_u *)v50)) == 0) goto continue_b44;
                                    v52 = v51 + 1;
                                    v50 = v50 + 16;
                                    v51 = v52;
                                } while (v51 < v44);
                            }
                            v53 = v44 + 1;
                            v42->f0x10_32 = v53;
                            v54 = v42->f0x14_32;
                            if (v53 <= v54) {
                                *(uint128_u *)(((int64_t)v44 << 4) + v42->f0x8_64) = *(uint128_u *)(v43 + v41);
                            } else {
                                v55 = (uint32_t)sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 16);
                                v42->f0x14_32 = v55;
                                v56 = v42->f0x8_64;
                                if (v56 != 0 || v55 >= 1) {
                                    v42->f0x8_64 = sub_140324c10(v56, (uint32_t)(v55 << 4), 8) /* likely */;
                                    *(uint128_u *)(((int64_t)v44 << 4) + v42->f0x8_64) = *(uint128_u *)(v43 + v41);
                                } else {
                                    *(uint128_u *)(((int64_t)v44 << 4) + v42->f0x8_64) = *(uint128_u *)(v43 + v41);
                                }
                            }
                        continue_b44:
                            v57 = local_110 + 1;
                            local_110 = v57;
                            v35 = (struct s_1404ac090_36 *)local_b0;
                            v41 = v41 + 16;
                        } while (v57 < (int32_t)v35->f0x10_32);
                        v39 = local_138;
                        a1 = (struct s_1404ac090_0 *)local_120;
                    } else {
                        v58 = v38 + (uint64_t)v40;
                        v59 = (void *)(v58 + 32);
                        v60 = *(ptr_u *)v59;
                        if ((void *)v60 != v35) {
                            *(ptr_u *)v59 = v35;
                            if (v35 != NULL) {
                                v35->f0x1c_32 = v35->f0x1c_32 + 1;
                            }
                            if (v60 != NULL) {
                                v61 = v60->f0x1c_32;
                                v60->f0x1c_32 = v61 - 1;
                                if (v61 == 1) {
                                    VCALL(v60, 10)(v60, 0) /* likely */;
                                }
                            }
                        }
                        *(uint32_u *)(v58 + 24) = 0;
                        v62 = (void *)(v58 + 28);
                        if (*(uint32_u *)v62 != 0) {
                            *(uint32_u *)v62 = 0;
                            v63 = (void *)(v58 + 16);
                            v64 = *(uint64_u *)v63;
                            if (v64 != 0) {
                                *(uint64_u *)v63 = sub_140324c10(v64, 0, 8) /* likely */;
                            }
                        }
                        *(uint32_u *)(v58 + 8) = 0;
                        v65 = (void *)(v58 + 12);
                        if (*(uint32_u *)v65 != 0) {
                            *(uint32_u *)v65 = 0;
                            v66 = *(uint64_u *)v58;
                            if (v66 != 0) {
                                *(uint64_u *)v58 = sub_140324c10(v66, 0, 8) /* likely */;
                            }
                        }
                    }
                    v32 = (struct s_1404ac090_35 *)local_140;
                continue_b47:
                    v67 = v39 + 1;
                    local_138 = v67;
                    v38 = v38 + 64;
                    v39 = v67;
                } while (v39 < (int32_t)a1->f0x2d8_32);
                v32 = (struct s_1404ac090_35 *)local_140;
                v37 = local_148;
                v33 = local_118;
            }
            *(ptr_u *)(((int64_t)(int32_t)v32->f0x48_32 << 5) + a1->f0x328_64 + 8) = v35;
            v68 = (void *)v32 + 88;
            local_e8 = (uint64_t)v68;
            local_e0 = 0;
            local_dc = 1;
            local_d8 = (uint64_t)v32 + 104;
            local_d0 = 0xffffffff;
            *(uint64_u *)local_cc = 0;
            if (v32->f0x80_32 == 0) {
                v69 = 0;
            } else {
                sub_1402d86e0(&local_e0);
                v69 = *(uint32_u *)local_cc;
                v68 = (void *)local_e8;
            }
            for (;;) {
                if (v69 < 0 || v69 >= *(int32_u *)(local_d8 + 24)) break;
                local_c0 = 0;
                v70 = (struct s_1403b7ad0_1 *)a1->f0x90_64;
                v71 = *(uint64_u *)&g_1423b8e68;
                v72 = *(ptr_u *)&g_1424ff648;
                if (v72 == NULL) {
                    *(uint64_u *)&g_1424ff648 = sub_1408c0550(u"Engine");
                    sub_1408c4100();
                    v72 = *(ptr_u *)&g_1424ff648;
                }
                v73 = (struct class_141cd7100 *)sub_1403b7ad0(v72, v70, local_c0, 0, 0, v71, 0, 0, 0);
                if (v73 == NULL) {
                    v74 = NULL;
                } else {
                    v75 = *(uint64_u *)v68 + (int64_t)v69 * 24;
                    v74 = (struct class_141cd7100 *)class_141cd7100__ctor(v73, a1, *(uint64_u *)(v75 + 8), *(uint64_u *)v75 + 304, v33, (void *)a1 + 164, v37, 1, *(uint32_u *)(local_140 + 72));
                }
                v76 = (struct s_1404ac090_42 *)local_120;
                if ((int32_t)v76->f0x2d8_32 >= 1) {
                    v77 = 0;
                    v78 = 0;
                    do {
                        v79 = v77 + v76->f0x2d0_64;
                        v80 = (void *)(v79 + 8);
                        v81 = *(uint32_u *)v80;
                        v82 = v81 + 1;
                        *(uint32_u *)v80 = v82;
                        v83 = (void *)(v79 + 12);
                        v84 = *(uint32_u *)v83;
                        if (v82 <= v84) goto continue_b65;
                        v85 = sub_1402d7bd0((uint32_t)v82, (uint32_t)v84, 8);
                        *(uint32_u *)v83 = v85;
                        v86 = *(uint64_u *)v79;
                        if (v86 != 0 || (int32_t)v85 >= 1) {
                            *(uint64_u *)v79 = sub_140324c10(v86, (uint32_t)(v85 << 3), 8) /* likely */;
                        }
                    continue_b65:
                        *(ptr_u *)(*(uint64_u *)v79 + ((int64_t)v81 << 3)) = v74;
                        v87 = v78 + 1;
                        v76 = (struct s_1404ac090_42 *)local_120;
                        v77 = v77 + 64;
                        v78 = v87;
                    } while (v78 < (int32_t)v76->f0x2d8_32);
                }
                v88 = *(ptr_u *)(*(uint64_u *)v68 + (int64_t)v69 * 24 + 8);
                if (v88 != NULL) {
                    VCALL(v88, 0)(v88, 1) /* likely */;
                }
                local_d0 = local_d0 & ~local_dc;
                sub_1402d86e0(&local_e0);
                a1 = (struct s_1404ac090_0 *)local_120;
                v37 = local_148;
                v33 = local_118;
                v69 = *(uint32_u *)local_cc;
                v68 = (void *)local_e8;
            }
            local_130 = 0;
            *(uint64_u *)local_128 = 0;
            local_148 = 0;
            v1 = *(ptr_u *)(local_140 + 16);
            if (*(int32_u *)((void *)v1 + 72) < 1) {
                v89 = NULL;
            } else {
                local_118 = 0;
                v90 = 0;
                v91 = 0;
                do {
                    v92 = *(ptr_u *)(v90 + *(uint64_u *)((void *)v1 + 64));
                    v93 = *(ptr_u *)(local_120 + 720);
                    v94 = (struct s_1404ac090_48 *)v93->f0x20_64;
                    if (v94 == NULL) {
                        v95 = 0;
                    } else {
                        v96 = v94->f0x8_64;
                        v97 = ((int64_t)(int32_t)v94->f0x10_32 << 4) + v96;
                        if (v96 >= v97) {
                            v95 = 0;
                        } else {
                            v98 = v92->f0x144_32;
                            v99 = v92->f0x148_32;
                            v100 = v92->f0x140_32;
                            v101 = v92->f0x14c_32;
                            v102 = (void *)v96;
                            while (((v101 ^ *(uint32_u *)(v102 + 12)) | (v99 ^ *(uint32_u *)(v102 + 8)) | (v98 ^ *(uint32_u *)(v102 + 4)) | (v100 ^ *(uint32_u *)v102)) != 0) {
                                v102 = v102 + 16;
                                if ((uint64_t)v102 >= v97) {
                                    v95 = 0;
                                    goto L_b77;
                                }
                            }
                            if ((uint32_t)(((uint64_t)v102 - v96) >> 4) == -1) {
                                v95 = 0;
                            } else {
                                v95 = 1;
                            }
                        }
                    }
                L_b77:
                    v103 = v93->f0x8_32;
                    if (v103 < 1) {
                        v104 = 0;
                    } else {
                        v105 = v92->f0x134_32;
                        v106 = v92->f0x138_32;
                        v107 = v92->f0x13c_32;
                        v108 = v92->f0x130_32;
                        v109 = (void *)v93->f0x0_64;
                        v110 = 0;
                        for (;;) {
                            v111 = *(ptr_u *)v109;
                            if (((v108 ^ v111->f0x78_32) | (v107 ^ v111->f0x84_32) | (v106 ^ v111->f0x80_32) | (v105 ^ v111->f0x7c_32)) == 0) {
                                v104 = 1;
                                break;
                            }
                            v110 = v110 + 1;
                            if (v110 >= v103) {
                                v104 = 0;
                                break;
                            }
                            v109 = v109 + 8;
                        }
                        v91 = *(uint32_u *)local_128;
                    }
                    if (v95 != 0 || v104 != 0) {
                        v112 = *(uint32_u *)local_f0;
                        v113 = (void *)local_f8;
                        if (v112 >= 1) {
                            v114 = v92->f0x130_32;
                            v115 = v92->f0x134_32;
                            v116 = v92->f0x138_32;
                            v117 = v92->f0x13c_32;
                            v118 = v113 + 8;
                            v119 = 0;
                            do {
                                if (((v117 ^ *(uint32_u *)(v118 + 4)) | (v115 ^ *(uint32_u *)(v118 - 4)) | (v114 ^ *(uint32_u *)(v118 - 8)) | (v116 ^ *(uint32_u *)v118)) == 0) {
                                    v89 = (void *)local_130;
                                    goto L_b109;
                                }
                                v120 = v119 + 1;
                                v118 = v118 + 16;
                                v119 = v120;
                            } while (v119 < v112);
                        }
                        v121 = v112 + 1;
                        *(uint32_u *)local_f0 = v121;
                        v122 = *(uint32_u *)&local_f0[4];
                        if (v121 <= v122) {
                            *(uint128_u *)(v113 + ((int64_t)v112 << 4)) = *(uint128_u *)&v92->f0x130_32;
                            v89 = (void *)local_130;
                        } else {
                            v123 = (uint32_t)sub_1402d7bd0((uint32_t)v121, (uint32_t)v122, 16);
                            *(uint32_u *)&local_f0[4] = v123;
                            if (v113 != NULL || v123 >= 1) {
                                v113 = (void *)sub_140324c10(v113, (uint32_t)(v123 << 4), 8) /* likely */;
                                local_f8 = (uint64_t)v113;
                            }
                            *(uint128_u *)(v113 + ((int64_t)v112 << 4)) = *(uint128_u *)&v92->f0x130_32;
                            v89 = (void *)local_130;
                        }
                    } else {
                        v89 = (void *)local_130;
                        if (v91 >= 1) {
                            v124 = v92->f0x130_32;
                            v125 = v92->f0x134_32;
                            v126 = v92->f0x138_32;
                            v127 = v92->f0x13c_32;
                            v128 = v89 + 8;
                            v129 = 0;
                            do {
                                if (((v127 ^ *(uint32_u *)(v128 + 4)) | (v125 ^ *(uint32_u *)(v128 - 4)) | (v124 ^ *(uint32_u *)(v128 - 8)) | (v126 ^ *(uint32_u *)v128)) == 0) goto L_b109;
                                v130 = v129 + 1;
                                v128 = v128 + 16;
                                v129 = v130;
                            } while (v129 < v91);
                        }
                        v131 = v91;
                        v132 = v91 + 1;
                        *(uint32_u *)local_128 = v132;
                        v133 = *(uint32_u *)&local_128[4];
                        if (v132 <= v133) {
                            *(uint128_u *)(v89 + (v131 << 4)) = *(uint128_u *)&v92->f0x130_32;
                            v91 = v132;
                        } else {
                            v134 = (uint32_t)sub_1402d7bd0((uint32_t)v132, (uint32_t)v133, 16);
                            *(uint32_u *)&local_128[4] = v134;
                            if (v89 != NULL || v134 >= 1) {
                                v89 = (void *)sub_140324c10(v89, (uint32_t)(v134 << 4), 8) /* likely */;
                                local_130 = (uint64_t)v89;
                            }
                            *(uint128_u *)(v89 + (v131 << 4)) = *(uint128_u *)&v92->f0x130_32;
                            v91 = v132;
                        }
                    }
                L_b109:
                    v135 = *(uint32_u *)local_100;
                    v136 = (void *)local_108;
                    if (v135 >= 1) {
                        v137 = v92->f0x130_32;
                        v138 = v92->f0x134_32;
                        v139 = v92->f0x138_32;
                        v140 = v92->f0x13c_32;
                        v141 = v136 + 8;
                        v142 = 0;
                        do {
                            if (((v140 ^ *(uint32_u *)(v141 + 4)) | (v138 ^ *(uint32_u *)(v141 - 4)) | (v137 ^ *(uint32_u *)(v141 - 8)) | (v139 ^ *(uint32_u *)v141)) == 0) goto continue_b118;
                            v143 = v142 + 1;
                            v141 = v141 + 16;
                            v142 = v143;
                        } while (v142 < v135);
                    }
                    v144 = v135 + 1;
                    *(uint32_u *)local_100 = v144;
                    v145 = *(uint32_u *)&local_100[4];
                    if (v144 <= v145) {
                        *(uint128_u *)(v136 + ((int64_t)v135 << 4)) = *(uint128_u *)&v92->f0x130_32;
                    } else {
                        v146 = (uint32_t)sub_1402d7bd0((uint32_t)v144, (uint32_t)v145, 16);
                        *(uint32_u *)&local_100[4] = v146;
                        if (v136 != NULL || v146 >= 1) {
                            v147 = sub_140324c10(v136, (uint32_t)(v146 << 4), 8) /* likely */;
                            local_108 = v147;
                            *(uint128_u *)(v147 + ((int64_t)v135 << 4)) = *(uint128_u *)&v92->f0x130_32;
                        } else {
                            *(uint128_u *)(v136 + ((int64_t)v135 << 4)) = *(uint128_u *)&v92->f0x130_32;
                        }
                    }
                continue_b118:
                    v148 = local_148 + 1;
                    local_148 = v148;
                    v90 = local_118 + 8;
                    local_118 = v90;
                    v1 = *(ptr_u *)(local_140 + 16);
                } while (v148 < *(int32_u *)((void *)v1 + 72));
            }
            *(uint64_u *)local_128 = 0;
            if (v89 != NULL) {
                v1 = (struct s_1404ac090_33 *)sub_140324820(v89) /* likely */;
                local_130 = 0;
            }
            v149 = local_10c + 1;
            local_10c = v149;
            v30 = local_b8 + 32;
            local_b8 = v30;
            a1 = (struct s_1404ac090_0 *)local_120;
            v31 = (void *)a1 + 164;
        } while (v149 < (int32_t)a1->f0x330_32);
        v27 = *(uint32_u *)local_100;
        v28 = (void *)local_108;
        v29 = local_f8;
    }
    a1->f0x2c8_32 = 0;
    if (a1->f0x2cc_32 != 0) {
        a1->f0x2cc_32 = 0;
        v150 = a1->f0x2c0_64;
        if (v150 != 0) {
            v1 = (struct s_1404ac090_33 *)sub_140324c10(v150, 0, 8) /* likely */;
            a1->f0x2c0_64 = (uint64_t)v1;
        }
    }
    if ((int32_t)v27 >= 1) {
        v151 = v28 + 8;
        v152 = v27;
        do {
            v153 = a1->f0x2c8_32;
            if (v153 >= 1) {
                v154 = *(uint32_u *)(v151 - 8);
                v155 = *(uint32_u *)(v151 - 4);
                v156 = *(uint32_u *)v151;
                v157 = *(uint32_u *)(v151 + 4);
                v158 = (void *)a1->f0x2c0_64;
                v159 = 0;
                do {
                    v160 = v154 ^ *(uint32_u *)v158;
                    if (((v157 ^ *(uint32_u *)(v158 + 12)) | (v156 ^ *(uint32_u *)(v158 + 8)) | (v155 ^ *(uint32_u *)(v158 + 4)) | v160) == 0) {
                        v1 = (struct s_1404ac090_33 *)(uint64_t)v160;
                        goto continue_b137;
                    }
                    v161 = v159 + 1;
                    v158 = v158 + 16;
                    v159 = v161;
                } while (v159 < v153);
            }
            v162 = v153 + 1;
            a1->f0x2c8_32 = v162;
            v163 = a1->f0x2cc_32;
            if (v162 <= v163) {
                v1 = (struct s_1404ac090_33 *)(((int64_t)v153 << 4) + a1->f0x2c0_64);
                *(uint128_u *)v1 = *(uint128_u *)(v151 - 8);
            } else {
                v164 = (uint32_t)sub_1402d7bd0((uint32_t)v162, (uint32_t)v163, 16);
                a1->f0x2cc_32 = v164;
                v165 = a1->f0x2c0_64;
                if (v165 != 0 || v164 >= 1) {
                    a1->f0x2c0_64 = sub_140324c10(v165, (uint32_t)(v164 << 4), 8) /* likely */;
                    v1 = (struct s_1404ac090_33 *)(((int64_t)v153 << 4) + a1->f0x2c0_64);
                    *(uint128_u *)v1 = *(uint128_u *)(v151 - 8);
                } else {
                    v1 = (struct s_1404ac090_33 *)(((int64_t)v153 << 4) + a1->f0x2c0_64);
                    *(uint128_u *)v1 = *(uint128_u *)(v151 - 8);
                }
            }
        continue_b137:
            v151 = v151 + 16;
            v152 = v152 - 1;
        } while (v152 != 0);
    }
    if (v28 != NULL) {
        v1 = (struct s_1404ac090_33 *)sub_140324820(v28) /* likely */;
    }
    if (v29 != 0) {
        v1 = (struct s_1404ac090_33 *)sub_140324820(v29) /* likely */;
    }
    return (uint64_t)v1;
}
