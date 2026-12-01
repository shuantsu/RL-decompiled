/* class_141dfaab0::vf35 @ 0x140cbfd10
 * name: class_141dfaab0::vf35 (vtable); C name class_141dfaab0__vf35
 * 3815 bytes, 154 blocks, 912 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0830, unwind sub_1419f0840, unwind sub_1419f0850, unwind sub_1419f0860
 * calls:
 *   0x140cbfd9a sub_140dc2060
 *   0x140cbfec2 sub_141361820
 *   0x140cbffae sub_140cd7c10
 *   0x140cbffb6 sub_140c6cb00
 *   0x140cbfff8 (indirect)
 *   0x140cc003f (indirect)
 *   0x140cc0076 (indirect)
 *   0x140cc00af (indirect)
 *   0x140cc00c8 (indirect)
 *   0x140cc00f5 (indirect)
 *   0x140cc019e sub_141360d10
 *   0x140cc01a6 sub_14136ce90
 *   0x140cc01b9 sub_1413612d0
 *   0x140cc035e sub_141360280
 *   0x140cc0917 (indirect)
 *   0x140cc0946 (indirect)
 *   0x140cc096c (indirect)
 *   0x140cc0992 sub_140cd8030
 *   0x140cc09cc sub_140cc12a0
 *   0x140cc0a15 (indirect)
 *   0x140cc0a2e (indirect)
 *   0x140cc0a5c (indirect)
 *   0x140cc0ad1 (indirect)
 *   0x140cc0aea (indirect)
 *   0x140cc0b04 (indirect)
 *   0x140cc0bc0 sub_140dc2070
 *   0x140cc0bcf __security_check_cookie
 * structure: 71 ifs, 1 switches, 4 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ddeea0 u"GFxDrawProcessedComplexMeshes"
 * globals:
 *   0x1423a0ff0 g_1423a0ff0 addr|arg
 *   0x1423a1240 g_1423a1240 read|addr|indexed 1
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423c1784 g_1423c1784 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 35, overrides _purecall) [likely]
 * vtable slots:
 *   slot 35 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i64@rax class_141dfaab0__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cbfd10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_2) == 24, "");

struct s_140cbfd10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_140cbfd10_32 * */
    uint8_t _pad_0xc0[48];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_1) == 272, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x34_32, f0x38_32, f0x3c_32, f0x50_32, f0x44f8_8, f0x44f9_8, f0x44fd_8, f0x4502_8, f0x4530_64, f0x4538_64, f0x4540_64, f0x4548_64, f0x4550_64, f0x4558_64, f0x4560_64, f0x4568_64 */

struct s_140cbfd10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140cbfd10_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_140cbfd10_52 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_32) == 72, "");

struct s_140cbfd10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_33) == 20, "");

struct s_140cbfd10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_34) == 16, "");

struct s_140cbfd10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_35) == 16, "");

struct s_140cbfd10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_36) == 20, "");

struct s_140cd7c10_2; /* likely: accessed elsewhere (types.h) */

struct s_140cbfd10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140cbfd10_38 * */
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_37) == 108, "");

struct s_140cbfd10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_38) == 72, "");

struct s_140cbfd10_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_39) == 24, "");

struct s_140cbfd10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_40) == 48, "");

struct s_140cbfd10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_41) == 16, "");

struct s_140cbfd10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cbfd10_43 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_42) == 56, "");

struct s_140cbfd10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[34];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[44];
    uint16_t f0x66_16;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[1];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_43) == 108, "");

struct s_140cbfd10_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cbfd10_45 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_44) == 56, "");

struct s_140cbfd10_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[34];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_45) == 58, "");

struct s_140cbfd10_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_46) == 24, "");

struct s_140cbfd10_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_47) == 16, "");

struct s_140cbfd10_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_48) == 48, "");

struct s_140cbfd10_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[61];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_49) == 62, "");

struct s_140cbfd10_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cbfd10_51 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_50) == 128, "");

struct s_140cbfd10_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_51) == 72, "");

struct s_140cbfd10_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140cbfd10_32 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfd10_52) == 80, "");

// 0x140cbfd10 class_141dfaab0__vf35 (3815 bytes)
// likely: the result (heuristic)
uint64_t class_141dfaab0__vf35(struct class_141dfaab0 *this, struct s_140cbfd10_1 *a2, struct s_140cbfd10_2 *a3)
{
    uint64_t v1, v7, v10, v11, v15, v17, v24, v31, v32, v33, v34, v36, v37, v38, v40, v41, v46, v53, v55,
        v58, v73, v74, v75, v77, v79, v90, v91, v92, v94, v96, v109, v110, v111, v112, v119, v120, v121,
        v122, v136, v137, v138, v140, v143, v144, v145, v147, v151, v155, v159, v160, v161, v167, v169,
        v171, v174, v179, v188;
    struct s_140cbfd10_32 *v2;
    void *v3, *v6, *v20, *v35, *v39, *v42, *v48, *v49, *v50, *v52, *v57, *v61, *v63, *v66, *v69, *v71,
        *v76, *v78, *v80, *v81, *v83, *v86, *v88, *v93, *v95, *v97, *v100, *v103, *v113, *v128, *v133,
        *v135, *v139, *v141, *v142, *v149, *v154, *v156, *v162, *v163, *v164, *v165, *v168, *v170, *v172,
        *v181, *v182, *v183, *v186, *v187, *v189, *v192;
    uint32_t v4, v5, v9, v13, v14, v16, v21, v22, v23, v25, v26, v27, v28, v29, v30, v44, v45, v72, v89,
        v105, v115, v123, v130, v146, v148, v158, v173, v175, v177, v178, v184, v185, v190;
    struct class_141dfaab0 *v8;
    int32_t v12;
    struct s_140cbfd10_35 *v18;
    uint8_t v19, v51, v54, v60, v99;
    struct s_140cbfd10_37 *v43;
    bool v47, v180;
    struct s_140cbfd10_39 *v56;
    struct s_140cbfd10_41 *v59;
    struct s_140cbfd10_42 *v62;
    int8_t v64, v67, v82, v84, v104, v106, v114, v116, v129, v131, v150, v152;
    struct s_140cbfd10_44 *v65;
    struct s_140cbfd10_43 *v68, *v85, *v107, *v117, *v132, *v153;
    struct s_140cbfd10_45 *v70, *v87, *v108, *v118, *v134, *v157;
    struct s_140cbfd10_47 *v98;
    uint128_t v101, v102;
    float v124, v125, v126, v127;
    struct s_140cbfd10_49 *v166;
    struct s_140cbfd10_50 *v176;
    struct s_140cbfd10_52 *v191, *v193;
    uint8_t local_208[64];
    uint8_t local_1c8[4];
    uint8_t local_1c4;
    uint8_t local_1c3;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_208;
    local_148 = (uint64_t)a3;
    local_140 = (uint64_t)a2;
    local_160 = (uint64_t)this;
    v2 = (struct s_140cbfd10_32 *)a2->f0xb8_64;
    local_180 = (uint64_t)v2;
    if (v2 == NULL) {
        return v1;
    }
    if (*(uint32_u *)&g_1423c1784 != 0) {
        *(uint16_u *)&local_1c8[1] = 0xb400;
        *(uint8_t *)local_1c8 = 180;
        *(uint8_t *)&local_1c8[3] = 255;
        sub_140dc2060();
    }
    v3 = (void *)a2->f0xf0_64;
    local_198 = (uint64_t)v3;
    v4 = a2->f0xf8_32;
    local_1a0 = v4;
    v5 = a3->f0x8_32;
    local_1c0 = v5;
    local_138 = a2->f0x108_64;
    local_1a4 = 0;
    if (v4 != 0) {
        local_150 = 0;
        v6 = (void *)this + 0x33f8;
        local_188 = 0;
        v7 = 0;
        v8 = this;
        v9 = v5;
        v10 = 0;
        do {
            v11 = v7 * 56;
            local_190 = v11;
            v12 = *(uint32_u *)(*(uint64_u *)(v3 + v11) + 16);
            if (v12 < 5) {
                local_1bc = 0;
            } else {
                local_1bc = (uint32_t)((uint32_t)(v12 - 9) < 2) + 1;
            }
            v13 = v8->f0x50_32;
            *(uint32_u *)local_1c8 = v13;
            if (v9 == 0) {
                v14 = v13;
            } else {
                v15 = 0;
                v16 = v13 | ((uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_u *)a3->f0x0_64 + 15) & 0x10);
                v17 = v9;
                do {
                    v18 = *(ptr_u *)*(uint64_u *)(v15 * a3->f0x10_64 + a3->f0x0_64);
                    v19 = v18->f0xf_8;
                    if ((v19 & 1) != 0) {
                        v20 = (void *)v18 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v19 & 0xf) * 5) + 1) << 4);
                    } else {
                        v20 = (void *)&g_1423a0ff0;
                    }
                    local_88 = *(uint128_u *)v20;
                    local_78 = *(uint128_u *)(v20 + 16);
                    v21 = (uint8_t)sub_141361820(&local_88, &g_1423a0ff0) != 0 ? v16 : v16 | 8;
                    v15 = v15 + 1;
                    v16 = v21;
                    v17 = v17 - 1;
                } while (v17 != 0);
                *(uint32_u *)local_1c8 = v21;
                v10 = local_188;
                v3 = (void *)local_198;
                v14 = v21;
                v11 = local_190;
            }
            v22 = *(uint32_u *)(*(uint64_u *)(v3 + v10) + 16);
            if (v22 > 12) {
                v23 = v14 & 0xfffffff7;
                *(uint32_u *)local_1c8 = v23;
                v14 = v23;
                v24 = 8192;
            } else {
                switch ((int64_t)(int32_t)v22) {
                case 0:
                    v25 = v14 & 0xfffffff7;
                    *(uint32_u *)local_1c8 = v25;
                    v14 = v25;
                    v24 = 8192;
                    break;
                case 1:
                    v26 = v14 & 0xfffffff7;
                    *(uint32_u *)local_1c8 = v26;
                    v14 = v26;
                    v24 = 8192;
                    break;
                case 2:
                    v27 = v14 & 0xfffffff7;
                    *(uint32_u *)local_1c8 = v27;
                    v14 = v27;
                    v24 = 8192;
                    break;
                case 3:
                    v24 = 257;
                    break;
                case 4:
                    v24 = 289;
                    break;
                case 5:
                    v24 = 1;
                    break;
                case 6:
                    v24 = 33;
                    break;
                case 7:
                    v24 = 1025;
                    break;
                case 8:
                    v24 = 1057;
                    break;
                case 9:
                    v24 = 513;
                    break;
                case 10:
                    v24 = 545;
                    break;
                case 11:
                    v24 = 0x3000;
                    break;
                case 12:
                    v28 = v14 | 8;
                    *(uint32_u *)local_1c8 = v28;
                    v14 = v28;
                    v24 = 0x2800;
                    goto L_b32;
                default:
                    __unreachable();
                }
            }
            if ((uint8_t)(v14 & 0xc) != 12) {
                if (((uint8_t)v14 & 8) != 0) {
                    v24 = (uint32_t)v24 + 16;
                }
            } else {
                v24 = (uint32_t)v24 + 128;
            }
        L_b32:
            v29 = ((uint8_t)v14 & 1) == 0 ? (uint32_t)v24 : (uint32_t)(v24 + 1);
            v30 = ((uint8_t)v14 & 2) == 0 ? v29 : v29 + 64;
            v31 = v11 + (uint64_t)v3;
            sub_140cd7c10(v6, ((uint8_t)v14 & 0x10) == 0 ? v30 : v30 + 8, *(uint64_u *)(v31 + 8));
            sub_140c6cb00(v6);
            v32 = this->f0x4530_64;
            local_130 = v32;
            local_108 = v32;
            v33 = this->f0x4538_64;
            local_1b8 = v33;
            local_100 = v33;
            v34 = this->f0x4540_64;
            local_158 = v34;
            local_f8 = v34;
            if (v34 != 0) {
                v35 = *(ptr_u *)&g_1424f43b0;
                VCALL(v35, 210)(v35, v34, __noarg, v33) /* likely */;
            }
            v36 = this->f0x4548_64;
            local_128 = v36;
            local_f0 = v36;
            v37 = this->f0x4550_64;
            local_1b0 = v37;
            local_e8 = v37;
            v38 = this->f0x4558_64;
            local_168 = v38;
            local_e0 = v38;
            if (v38 != 0) {
                v39 = *(ptr_u *)&g_1424f43b0;
                VCALL(v39, 207)(v39, v38) /* likely */;
            }
            v40 = this->f0x4560_64;
            local_120 = v40;
            local_d8 = v40;
            v41 = this->f0x4568_64;
            local_170 = v41;
            local_d0 = v41;
            if (v41 != 0) {
                v42 = *(ptr_u *)&g_1424f43b0;
                VCALL(v42, 204)(v42, v41) /* likely */;
            }
            v43 = (struct s_140cbfd10_37 *)local_180;
            v44 = *(uint32_u *)(v31 + 32) + v43->f0x68_32;
            v45 = *(uint32_u *)*(uint64_u *)(v3 + local_190 + 8);
            v46 = *(uint64_u *)(v43->f0x58_64 + 64);
            v47 = v46 == 0;
            if (!v47) {
                v48 = *(ptr_u *)&g_1424f43b0;
                VCALL(v48, 202)(v48, v46) /* likely */;
            }
            if (!v47) {
                v49 = *(ptr_u *)&g_1424f43b0;
                VCALL(v49, 228)(v49, v46) /* likely */;
            }
            v50 = *(ptr_u *)&g_1424f43b0;
            VCALL(v50, 90)(v50, 0, v46, v45, v44, 0, 0, 1) /* likely */;
            v51 = v22 < 3;
            local_1c3 = v51;
            local_1a8 = 0;
            if (local_1c0 != 0) {
                local_178 = 0;
                v52 = (void *)(local_140 + 208);
                local_118 = (uint64_t)v52;
                v53 = 0;
                v54 = v51;
                v55 = local_198;
                do {
                    v56 = (struct s_140cbfd10_39 *)local_148;
                    v57 = *(ptr_u *)(local_160 + 40);
                    v58 = v53 * v56->f0x10_64 + v56->f0x0_64;
                    v59 = *(ptr_u *)*(uint64_u *)v58;
                    v60 = v59->f0xf_8;
                    v61 = (void *)v59 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v60 & 0xf) * 5) + 1) << 4);
                    if ((v60 & 0x10) == 0) {
                        sub_141360280(&local_88, v52, v61, v57 + 480);
                        v62 = (struct s_140cbfd10_42 *)local_1b8;
                        v63 = (void *)v62->f0x30_64;
                        v64 = *(uint8_t *)(v63 + 16);
                        if (v64 < 0) {
                            v65 = (struct s_140cbfd10_44 *)local_1b0;
                            v66 = (void *)v65->f0x30_64;
                            v67 = *(uint8_t *)(v66 + 16);
                            if (v67 < 0) {
                                v68 = (struct s_140cbfd10_43 *)v62->f0x28_64;
                                if (v68->f0x38_16 != 0) {
                                    v69 = v6 + ((int64_t)(int16_t)v68->f0x34_16 << 2);
                                    *(uint128_u *)v69 = local_88;
                                    *(uint128_u *)(v69 + 16) = local_78;
                                }
                                v70 = (struct s_140cbfd10_45 *)v65->f0x28_64;
                                if (v70->f0x38_16 == 0) {
                                    this->f0x44fd_8 = 1;
                                    goto L_b74;
                                }
                                v71 = v6 + ((int64_t)(int16_t)v70->f0x34_16 << 2);
                                *(uint128_u *)v71 = local_88;
                                *(uint128_u *)(v71 + 16) = local_78;
                                this->f0x44fd_8 = 1;
                                goto L_b74;
                            }
                            v72 = v67;
                            v73 = (uint32_t)*(int8_t *)(v66 + 15);
                            v74 = v73 * 5;
                            v75 = v62->f0x28_64 + v73 * 10;
                            if (*(uint16_u *)(v75 + 6) != 0) {
                                v76 = v6 + ((*(uint8_t *)(v75 + 4) * (uint32_t)v67 + (uint64_t)*(int16_u *)(v75 + 2)) << 2);
                                *(uint128_u *)v76 = local_88;
                                *(uint128_u *)(v76 + 16) = local_78;
                            }
                        } else {
                            v73 = (uint32_t)*(int8_t *)(v63 + 15);
                            v77 = v62->f0x28_64 + v73 * 10;
                            if (*(uint16_u *)(v77 + 6) != 0) {
                                v78 = v6 + ((*(uint8_t *)(v77 + 4) * (uint32_t)v64 + (uint64_t)*(int16_u *)(v77 + 2)) << 2);
                                *(uint128_u *)v78 = local_88;
                                *(uint128_u *)(v78 + 16) = local_78;
                            }
                            v65 = (struct s_140cbfd10_44 *)local_1b0;
                            v74 = v73 * 5;
                            v72 = v64;
                        }
                        v79 = v65->f0x28_64 + (v74 << 1);
                        if (*(uint16_u *)(v79 + 6) != 0) {
                            v80 = v6 + ((*(uint8_t *)(v79 + 4) * v72 + (uint64_t)*(int16_u *)(v79 + 2)) << 2);
                            *(uint128_u *)v80 = local_88;
                            *(uint128_u *)(v80 + 16) = local_78;
                        }
                        *(uint8_t *)(v6 + v73 + 4352) = 1;
                    } else {
                        sub_141360d10(&local_88, v61, v52);
                        sub_1413612d0(local_c8, sub_14136ce90(v57), &local_88);
                        v62 = (struct s_140cbfd10_42 *)local_1b8;
                        v81 = (void *)v62->f0x30_64;
                        v82 = *(uint8_t *)(v81 + 16);
                        if (v82 < 0) {
                            v65 = (struct s_140cbfd10_44 *)local_1b0;
                            v83 = (void *)v65->f0x30_64;
                            v84 = *(uint8_t *)(v83 + 16);
                            if (v84 < 0) {
                                v85 = (struct s_140cbfd10_43 *)v62->f0x28_64;
                                if (v85->f0x38_16 != 0) {
                                    v86 = v6 + ((int64_t)(int16_t)v85->f0x34_16 << 2);
                                    *(uint128_u *)v86 = *(uint128_u *)local_c8;
                                    *(uint128_u *)(v86 + 16) = *(uint128_u *)local_b8;
                                    *(uint128_u *)(v86 + 32) = *(uint128_u *)local_a8;
                                    *(uint128_u *)(v86 + 48) = *(uint128_u *)local_98;
                                }
                                v87 = (struct s_140cbfd10_45 *)v65->f0x28_64;
                                if (v87->f0x38_16 == 0) {
                                    this->f0x44fd_8 = 1;
                                    goto L_b74;
                                }
                                v88 = v6 + ((int64_t)(int16_t)v87->f0x34_16 << 2);
                                *(uint128_u *)v88 = *(uint128_u *)local_c8;
                                *(uint128_u *)(v88 + 16) = *(uint128_u *)local_b8;
                                *(uint128_u *)(v88 + 32) = *(uint128_u *)local_a8;
                                *(uint128_u *)(v88 + 48) = *(uint128_u *)local_98;
                                this->f0x44fd_8 = 1;
                                goto L_b74;
                            }
                            v89 = v84;
                            v90 = (uint32_t)*(int8_t *)(v83 + 15);
                            v91 = v90 * 5;
                            v92 = v62->f0x28_64 + v90 * 10;
                            if (*(uint16_u *)(v92 + 6) != 0) {
                                v93 = v6 + ((*(uint8_t *)(v92 + 4) * (uint32_t)v84 + (uint64_t)*(int16_u *)(v92 + 2)) << 2);
                                *(uint128_u *)v93 = *(uint128_u *)local_c8;
                                *(uint128_u *)(v93 + 16) = *(uint128_u *)local_b8;
                                *(uint128_u *)(v93 + 32) = *(uint128_u *)local_a8;
                                *(uint128_u *)(v93 + 48) = *(uint128_u *)local_98;
                            }
                        } else {
                            v90 = (uint32_t)*(int8_t *)(v81 + 15);
                            v94 = v62->f0x28_64 + v90 * 10;
                            if (*(uint16_u *)(v94 + 6) != 0) {
                                v95 = v6 + ((*(uint8_t *)(v94 + 4) * (uint32_t)v82 + (uint64_t)*(int16_u *)(v94 + 2)) << 2);
                                *(uint128_u *)v95 = *(uint128_u *)local_c8;
                                *(uint128_u *)(v95 + 16) = *(uint128_u *)local_b8;
                                *(uint128_u *)(v95 + 32) = *(uint128_u *)local_a8;
                                *(uint128_u *)(v95 + 48) = *(uint128_u *)local_98;
                            }
                            v65 = (struct s_140cbfd10_44 *)local_1b0;
                            v91 = v90 * 5;
                            v89 = v82;
                        }
                        v96 = v65->f0x28_64 + (v91 << 1);
                        if (*(uint16_u *)(v96 + 6) != 0) {
                            v97 = v6 + ((*(uint8_t *)(v96 + 4) * v89 + (uint64_t)*(int16_u *)(v96 + 2)) << 2);
                            *(uint128_u *)v97 = *(uint128_u *)local_c8;
                            *(uint128_u *)(v97 + 16) = *(uint128_u *)local_b8;
                            *(uint128_u *)(v97 + 32) = *(uint128_u *)local_a8;
                            *(uint128_u *)(v97 + 48) = *(uint128_u *)local_98;
                        }
                        *(uint8_t *)(v6 + v90 + 4352) = 1;
                    }
                L_b74:
                    if (v54 == 0) {
                        if ((*(uint8_t *)local_1c8 & 8) != 0) {
                            v98 = *(ptr_u *)*(uint64_u *)v58;
                            v99 = v98->f0xf_8;
                            if ((v99 & 1) != 0) {
                                v100 = (void *)v98 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v99 & 0xf) * 5) + 1) << 4);
                            } else {
                                v100 = (void *)&g_1423a0ff0;
                            }
                            v101 = *(uint128_u *)v100;
                            v102 = *(uint128_u *)(v100 + 16);
                            v103 = (void *)v62->f0x30_64;
                            v104 = *(uint8_t *)(v103 + 4);
                            if (v104 > -1) {
                                v105 = v104;
                            } else {
                                v103 = (void *)v65->f0x30_64;
                                v106 = *(uint8_t *)(v103 + 4);
                                if (v106 < 0) {
                                    v107 = (struct s_140cbfd10_43 *)v62->f0x28_64;
                                    if (v107->f0x10_16 != 0) {
                                        *(uint128_u *)(v6 + ((int64_t)(int16_t)v107->f0xc_16 << 2)) = v101;
                                    }
                                    v108 = (struct s_140cbfd10_45 *)v65->f0x28_64;
                                    if (v108->f0x10_16 != 0) {
                                        *(uint128_u *)(v6 + ((int64_t)(int16_t)v108->f0xc_16 << 2)) = v101;
                                    }
                                    this->f0x44f9_8 = 1;
                                    goto L_140cc06f3;
                                }
                                v105 = v106;
                            }
                            v109 = (uint32_t)*(int8_t *)(v103 + 3);
                            v110 = v109 * 10;
                            v111 = v62->f0x28_64 + v110;
                            if (*(uint16_u *)(v111 + 6) != 0) {
                                *(uint128_u *)(v6 + ((*(uint8_t *)(v111 + 4) * v105 + (uint64_t)*(int16_u *)(v111 + 2)) << 2)) = v101;
                            }
                            v112 = v65->f0x28_64 + v110;
                            if (*(uint16_u *)(v112 + 6) == 0) {
                                *(uint8_t *)(v6 + v109 + 4352) = 1;
                            } else {
                                *(uint128_u *)(v6 + ((*(uint8_t *)(v112 + 4) * v105 + (uint64_t)*(int16_u *)(v112 + 2)) << 2)) = v101;
                                *(uint8_t *)(v6 + v109 + 4352) = 1;
                            }
                        L_140cc06f3:
                            v113 = (void *)v62->f0x30_64;
                            v114 = *(uint8_t *)(v113 + 1);
                            if (v114 > -1) {
                                v115 = v114;
                            } else {
                                v113 = (void *)v65->f0x30_64;
                                v116 = *(uint8_t *)(v113 + 1);
                                if (v116 < 0) {
                                    v117 = (struct s_140cbfd10_43 *)v62->f0x28_64;
                                    if (v117->f0x6_16 != 0) {
                                        *(uint128_u *)(v6 + ((int64_t)(int16_t)v117->f0x2_16 << 2)) = v102;
                                    }
                                    v118 = (struct s_140cbfd10_45 *)v65->f0x28_64;
                                    if (v118->f0x6_16 != 0) {
                                        *(uint128_u *)(v6 + ((int64_t)(int16_t)v118->f0x2_16 << 2)) = v102;
                                    }
                                    this->f0x44f8_8 = 1;
                                    goto L_b115;
                                }
                                v115 = v116;
                            }
                            v119 = (uint32_t)*(int8_t *)v113;
                            v120 = v119 * 10;
                            v121 = v62->f0x28_64 + v120;
                            if (*(uint16_u *)(v121 + 6) != 0) {
                                *(uint128_u *)(v6 + ((*(uint8_t *)(v121 + 4) * v115 + (uint64_t)*(int16_u *)(v121 + 2)) << 2)) = v102;
                            }
                            v122 = v65->f0x28_64 + v120;
                            if (*(uint16_u *)(v122 + 6) == 0) {
                                *(uint8_t *)(v6 + v119 + 4352) = 1;
                            } else {
                                *(uint128_u *)(v6 + ((*(uint8_t *)(v122 + 4) * v115 + (uint64_t)*(int16_u *)(v122 + 2)) << 2)) = v102;
                                *(uint8_t *)(v6 + v119 + 4352) = 1;
                            }
                        }
                    } else {
                        v123 = *(uint32_u *)(*(uint64_u *)(local_188 + v55) + 20);
                        v124 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)(v123 >> 16))) * 0.003921569f;
                        v125 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)(v123 >> 8))) * 0.003921569f;
                        v126 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)v123)) * 0.003921569f;
                        v127 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v123 >> 24))) * 0.003921569f;
                        v128 = (void *)v62->f0x30_64;
                        v129 = *(uint8_t *)(v128 + 4);
                        if (v129 > -1) {
                            v130 = v129;
                        } else {
                            v128 = (void *)v65->f0x30_64;
                            v131 = *(uint8_t *)(v128 + 4);
                            if (v131 < 0) {
                                v132 = (struct s_140cbfd10_43 *)v62->f0x28_64;
                                if (v132->f0x10_16 != 0) {
                                    v133 = v6 + ((int64_t)(int16_t)v132->f0xc_16 << 2);
                                    *(float_u *)v133 = v124;
                                    *(float_u *)(v133 + 4) = v125;
                                    *(float_u *)(v133 + 8) = v126;
                                    *(float_u *)(v133 + 12) = v127;
                                }
                                v134 = (struct s_140cbfd10_45 *)v65->f0x28_64;
                                if (v134->f0x10_16 != 0) {
                                    v135 = v6 + ((int64_t)(int16_t)v134->f0xc_16 << 2);
                                    *(float_u *)v135 = v124;
                                    *(float_u *)(v135 + 4) = v125;
                                    *(float_u *)(v135 + 8) = v126;
                                    *(float_u *)(v135 + 12) = v127;
                                }
                                this->f0x44f9_8 = 1;
                                goto L_b115;
                            }
                            v130 = v131;
                        }
                        v136 = (uint32_t)*(int8_t *)(v128 + 3);
                        v137 = v136 * 10;
                        v138 = v62->f0x28_64 + v137;
                        if (*(uint16_u *)(v138 + 6) != 0) {
                            v139 = v6 + ((*(uint8_t *)(v138 + 4) * v130 + (uint64_t)*(int16_u *)(v138 + 2)) << 2);
                            *(float_u *)v139 = v124;
                            *(float_u *)(v139 + 4) = v125;
                            *(float_u *)(v139 + 8) = v126;
                            *(float_u *)(v139 + 12) = v127;
                        }
                        v140 = v65->f0x28_64 + v137;
                        if (*(uint16_u *)(v140 + 6) == 0) {
                            *(uint8_t *)(v6 + v136 + 4352) = 1;
                        } else {
                            v141 = v6 + ((*(uint8_t *)(v140 + 4) * v130 + (uint64_t)*(int16_u *)(v140 + 2)) << 2);
                            *(float_u *)v141 = v124;
                            *(float_u *)(v141 + 4) = v125;
                            *(float_u *)(v141 + 8) = v126;
                            *(float_u *)(v141 + 12) = v127;
                            *(uint8_t *)(v6 + v136 + 4352) = 1;
                        }
                    }
                L_b115:
                    if (local_1bc != 0) {
                        v142 = (void *)(v55 + (local_190 + 44));
                        v143 = 0;
                        v144 = 32;
                        v145 = 0;
                        v146 = 0;
                        do {
                            v147 = ((uint64_t)*(uint32_u *)v142 << 5) + local_138;
                            v148 = v143 << 1;
                            v149 = (void *)v62->f0x30_64;
                            v150 = *(uint8_t *)(v149 + 31);
                            if (v150 > -1) {
                                v151 = (uint32_t)v150;
                            } else {
                                v149 = (void *)v65->f0x30_64;
                                v152 = *(uint8_t *)(v149 + 31);
                                if (v152 < 0) {
                                    v153 = (struct s_140cbfd10_43 *)v62->f0x28_64;
                                    if (v153->f0x6a_16 != 0) {
                                        v154 = v6 + ((v153->f0x68_8 * v148 + (uint64_t)(int16_t)v153->f0x66_16) << 2);
                                        *(uint128_u *)v154 = *(uint128_u *)v147;
                                        *(uint128_u *)(v154 + 16) = *(uint128_u *)(v147 + 16);
                                    }
                                    v155 = v65->f0x28_64;
                                    if (*(uint16_u *)(v155 + 106) != 0) {
                                        v156 = v6 + ((*(uint8_t *)(v155 + 104) * v148 + (uint64_t)*(int16_u *)(v155 + 102)) << 2);
                                        *(uint128_u *)v156 = *(uint128_u *)v147;
                                        *(uint128_u *)(v156 + 16) = *(uint128_u *)(v147 + 16);
                                    }
                                    this->f0x4502_8 = 1;
                                    v157 = (struct s_140cbfd10_45 *)(uint64_t)v148;
                                    goto L_b129;
                                }
                                v151 = (uint32_t)v152;
                            }
                            v158 = v148 + v151;
                            v159 = (uint32_t)*(int8_t *)(v149 + 30);
                            v155 = v159 * 5;
                            v160 = v159 * 10;
                            v161 = *(uint64_u *)(local_1b8 + 40) + v160;
                            if (*(uint16_u *)(v161 + 6) != 0) {
                                v162 = v6 + ((*(uint8_t *)(v161 + 4) * v158 + (uint64_t)*(int16_u *)(v161 + 2)) << 2);
                                *(uint128_u *)v162 = *(uint128_u *)v147;
                                *(uint128_u *)(v162 + 16) = *(uint128_u *)(v147 + 16);
                            }
                            v157 = (struct s_140cbfd10_45 *)v65->f0x28_64;
                            v163 = (void *)v157 + v160;
                            if (*(uint16_u *)(v163 + 6) == 0) {
                                *(uint8_t *)(v6 + v159 + 4352) = 1;
                                v62 = (struct s_140cbfd10_42 *)local_1b8;
                            } else {
                                v164 = v6 + ((*(uint8_t *)(v163 + 4) * v158 + (uint64_t)*(int16_u *)(v163 + 2)) << 2);
                                *(uint128_u *)v164 = *(uint128_u *)v147;
                                *(uint128_u *)(v164 + 16) = *(uint128_u *)(v147 + 16);
                                *(uint8_t *)(v6 + v159 + 4352) = 1;
                                v62 = (struct s_140cbfd10_42 *)local_1b8;
                            }
                        L_b129:
                            v165 = *(ptr_u *)(local_188 + local_198);
                            v166 = *(ptr_u *)(v165 + v144);
                            local_1c4 = *(uint8_t *)(v165 + v145 + 24);
                            local_110 = (uint64_t)local_c8;
                            *(uint64_u *)local_c8 = local_130;
                            *(ptr_u *)&local_c8[8] = v62;
                            v167 = local_158;
                            *(uint64_u *)local_b8 = v167;
                            if (v167 != 0) {
                                v168 = *(ptr_u *)&g_1424f43b0;
                                VCALL(v168, 210)(v168, v167, v155, v157) /* likely */;
                            }
                            *(uint64_u *)&local_b8[8] = local_128;
                            *(uint64_u *)local_a8 = local_1b0;
                            v169 = local_168;
                            *(uint64_u *)&local_a8[8] = v169;
                            if (v169 != 0) {
                                v170 = *(ptr_u *)&g_1424f43b0;
                                VCALL(v170, 207)(v170, v169) /* likely */;
                            }
                            *(uint64_u *)local_98 = local_120;
                            v171 = local_170;
                            *(uint64_u *)&local_98[8] = v171;
                            if (v171 != 0) {
                                v172 = *(ptr_u *)&g_1424f43b0;
                                VCALL(v172, 204)(v172, v171) /* likely */;
                            }
                            sub_140cd8030(v6, local_c8, 1, v166, &local_1c4, v146);
                            v173 = (uint32_t)v143 + 1;
                            v142 = v142 + 4;
                            v143 = v173;
                            v62 = (struct s_140cbfd10_42 *)local_1b8;
                            v65 = (struct s_140cbfd10_44 *)local_1b0;
                            v144 = v144 + 8;
                            v145 = v145 + 1;
                            v146 = v146 + v166->f0x3d_8;
                        } while (v173 < local_1bc);
                        v55 = local_198;
                    }
                    sub_140cc12a0(v6, 1);
                    v174 = local_190 + v55;
                    v175 = *(uint32_u *)(v174 + 28) / 3;
                    v176 = (struct s_140cbfd10_50 *)local_180;
                    v177 = (uint32_t)(v176->f0x78_64 >> 1) + *(uint32_u *)(v174 + 24);
                    v178 = *(uint32_u *)(v174 + 40);
                    v179 = *(uint64_u *)(v176->f0x60_64 + 64);
                    v180 = v179 == 0;
                    if (!v180) {
                        v181 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v181, 203)(v181, v179) /* likely */;
                    }
                    if (!v180) {
                        v182 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v182, 229)(v182, v179) /* likely */;
                    }
                    v183 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v183, 165)(v183, v179, 0, 0, 0, v178, v177, v175) /* likely */;
                    v184 = local_1a8 + 1;
                    local_1a8 = v184;
                    v53 = local_178 + 1;
                    local_178 = v53;
                    v52 = (void *)local_118;
                    v54 = local_1c3;
                } while (v184 < local_1c0);
                v41 = local_170;
                v38 = local_168;
            }
            v3 = (void *)local_198;
            v185 = local_1c0;
            v8 = (struct class_141dfaab0 *)local_160;
            v8->f0x3c_32 = v8->f0x3c_32 + *(uint32_u *)(v3 + local_190 + 28) / 3 * v185;
            v8->f0x38_32 = v8->f0x38_32 + v185;
            v8->f0x34_32 = v8->f0x34_32 + 1;
            if (v41 != 0) {
                v186 = *(ptr_u *)&g_1424f43b0;
                VCALL(v186, 230)(v186, v41) /* likely */;
            }
            if (v38 != 0) {
                v187 = *(ptr_u *)&g_1424f43b0;
                VCALL(v187, 233)(v187, v38) /* likely */;
            }
            v188 = local_158;
            if (v188 != 0) {
                v189 = *(ptr_u *)&g_1424f43b0;
                VCALL(v189, 236)(v189, v188) /* likely */;
            }
            v190 = local_1a4 + 1;
            local_1a4 = v190;
            v7 = local_150 + 1;
            local_150 = v7;
            v10 = local_188 + 56;
            local_188 = v10;
            v9 = local_1c0;
            a3 = (struct s_140cbfd10_2 *)local_148;
        } while (v190 < local_1a0);
        v2 = (struct s_140cbfd10_32 *)local_180;
    }
    v191 = (struct s_140cbfd10_52 *)v2->f0x10_64;
    *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
    *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
    v2->f0x0_64 = 0xffffffffffffffff;
    v2->f0x8_64 = 0xffffffffffffffff;
    v192 = (void *)v191 + ((int64_t)(int32_t)v2->f0x18_32 + 1) * 24;
    *(uint64_u *)v192 = *(uint64_u *)v192 - v2->f0x40_64;
    v193 = (struct s_140cbfd10_52 *)v2->f0x10_64;
    v2->f0x18_32 = 2;
    v2->f0x8_64 = v193->f0x40_64;
    v2->f0x0_64 = (uint64_t)v193 + 56;
    *(ptr_u *)v193->f0x40_64 = v2;
    v193->f0x40_64 = (uint64_t)v2;
    v1 = v2->f0x40_64;
    v193->f0x48_64 = v193->f0x48_64 + v1;
    if (*(uint32_u *)&g_1423c1784 != 0) {
        v1 = sub_140dc2070();
    }
    return v1;
}
