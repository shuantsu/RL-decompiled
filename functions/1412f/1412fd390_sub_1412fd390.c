/* sub_1412fd390 @ 0x1412fd390
 * 2288 bytes, 42 blocks, 534 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fd3a7 __chkstk
 *   0x1412fd408 sub_141203d00
 *   0x1412fd714 sub_14006df00
 *   0x1412fd79a sub_14006df00
 *   0x1412fd7ac sub_1400679c0
 *   0x1412fd85b sub_14006df00
 *   0x1412fd86f memset (import)
 *   0x1412fd8c0 memcpy (import)
 *   0x1412fd949 sub_14006df00
 *   0x1412fd95d memset (import)
 *   0x1412fdaa3 sub_14006df00
 *   0x1412fdafe memcpy (import)
 *   0x1412fdc23 sub_1400679c0
 *   0x1412fdc34 sub_14000b700
 *   0x1412fdc41 sub_14000b700
 *   0x1412fdc6a __security_check_cookie
 * structure: 20 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1412fd390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412fd390_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412fd390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[536];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[8];
    uint64_t f0x300_64;
    uint8_t f0x308_8;
    uint8_t f0x309_8;
    uint8_t f0x30a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_0) == 779, "");

struct s_1412fd390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_32) == 51, "");

struct s_1412fd390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1872];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_33) == 1876, "");

struct s_1400679cd_1; /* likely: accessed elsewhere (types.h) */

struct s_1412fd390_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_34) == 12, "");

struct s_1412fd390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1872];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_35) == 1876, "");

struct s_1412fd390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_36) == 648, "");

struct s_1412fd390_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1872];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_37) == 1876, "");

struct s_1412fd390_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_38) == 60, "");

struct s_1412fd390_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1872];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_39) == 1876, "");

struct s_1412fd390_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_40) == 16, "");

struct s_1412fd390_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_41) == 164, "");

struct s_1412fd390_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_42) == 20, "");

struct s_1412fd390_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd390_43) == 496, "");

// 0x1412fd390 sub_1412fd390 (2288 bytes)
// likely: the result (heuristic)
uint64_t sub_1412fd390(struct s_1412fd390_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v7, v10, v24, v25, v27, v28, v29, v30, v31, v33, v37, v39, v40, v41, v80, v81,
        v82, v84, v85, v86, v93, v94, v95, v96, v97, v98, v99, v100, v106, v108, v109, v111, v113, v115,
        v117, v119, v130, v131, v133, v136, v137, v140, v142, v143;
    void *v2, *v13, *v52, *v54, *v55, *v57, *v65, *v66, *v68, *v69, *v70, *v71, *v72, *v77, *v79, *v88,
        *v92, *v101, *v102, *v105, *v107, *v110, *v112, *v114, *v116, *v118, *v121, *v124, *v127, *v135,
        *v139, *v146;
    uint8_t v4, v26;
    uint64_t v6, v8, v9, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v32, v34, v35, v36, v38, v42,
        v43, v45, v46, v47, v49, v50, v51, v53, v58, v59, v60, v61, v62, v64, v67, v73, v74, v75, v78,
        v83, v87, v90, v104, v120, v122, v123, v126, v134, v138, v145, v147;
    uint128_t v12, v20;
    struct s_1412fd390_32 *v44;
    struct s_1412fd390_33 *v48;
    struct s_1400679cd_1 *v56;
    struct s_1412fd390_34 *v63;
    struct s_1412fd390_35 *v76;
    struct s_1412fd390_36 *v89;
    struct s_1412fd390_37 *v91;
    struct s_1412fd390_38 *v103;
    struct s_1412fd390_39 *v125;
    struct s_1412fd390_40 *v128;
    struct s_1412fd390_41 *v129;
    struct s_1412fd390_42 *v132;
    uint16_t v141;
    struct s_1412fd390_43 *v144;
    uint8_t local_828[32];
    uint32_t local_808;
    uint8_t local_804;
    uint8_t local_803;
    uint8_t local_802;
    uint8_t local_800[8];
    uint32_t local_7f8;
    uint64_t local_7f0;
    uint32_t local_7e8;
    uint32_t local_7e4;
    uint32_t local_7e0;
    uint32_t local_7dc;
    uint64_t local_7d8;
    uint8_t local_7d0[8];
    uint8_t local_7c8[8];
    uint64_t local_7c0;
    uint32_t local_7b8;
    uint32_t local_7b4;
    uint32_t local_7b0;
    uint32_t local_7ac;
    uint64_t local_7a8;
    uint8_t local_798[112];
    uint8_t local_728[128];
    uint64_t local_6a8;
    uint64_t local_6a0;
    uint128_t local_690;
    uint8_t local_678[272];
    uint8_t local_568[16];
    uint8_t local_558[1008];
    uint8_t local_168[32];
    uint8_t local_148[256];
    uint64_t local_48;

    __chkstk();
    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_828;
    v1 = a5;
    *(uint64_u *)local_800 = a3;
    local_7c0 = a2;
    local_7f0 = (uint64_t)a1;
    v2 = (void *)a1->f0xb8_64;
    v3 = v1 << 2;
    *(uint32_u *)local_7c8 = v3;
    local_7f8 = 0;
    if ((int32_t)sub_141203d00(v2, local_568, v1 << 6, 0) /* likely */ > 0) {
        v4 = (uint8_t)(v1 + 1) & 0x1f;
        v5 = lshr32(a4, v4);
        v6 = (uint64_t)local_148 - ((uint32_t)(uint64_t)local_168 & 0x1f);
        local_808 = v5;
        local_7d8 = v6;
        v7 = a4 - shl32(v5, v4) + v5;
        *(uint64_u *)local_7d0 = v7;
        if (v7 <= v5 || ((v7 + 22) & 0x3f) >= v3 - 1) {
            v8 = v5;
            v9 = v7;
        } else {
            v10 = v5 + 1;
            local_808 = v10;
            v9 = v7 + (1 - v3);
            *(uint64_u *)local_7d0 = v9;
            v8 = v10;
        }
        v11 = *(uint64_u *)local_800;
        v12 = *(uint128_u *)local_568;
        local_7a8 = v11;
        local_6a8 = v11;
        v13 = (void *)local_7c0;
        local_6a0 = (uint64_t)v13 + 21;
        *(uint128_u *)(v13 + 5) = v12;
        local_690 = *(uint128_u *)local_568;
        if (v3 >= 2) {
            v14 = (uint64_t)&local_7a8;
            v15 = (uint64_t)local_678;
            v16 = (uint64_t)local_558;
            v17 = (uint64_t)local_798;
            v18 = (uint64_t)&local_6a0;
            v19 = v3 - 1;
            do {
                v20 = *(uint128_u *)v16;
                v21 = *(uint64_u *)v14 + (uint32_t)v8;
                *(uint64_u *)v17 = v21;
                *(uint64_u *)(v15 - 8) = v21;
                v22 = *(uint64_u *)v18 + (((uint32_t)(v8 + 48) & 0xfffffff0) + 21);
                *(uint64_u *)v15 = v22;
                *(uint128_u *)(v22 - 16) = v20;
                *(uint128_u *)(v15 + 16) = *(uint128_u *)v16;
                v14 = v14 + 16;
                v15 = v15 + 40;
                v16 = v16 + 16;
                v17 = v17 + 16;
                v18 = v18 + 40;
                v19 = v19 - 1;
            } while (v19 != 0);
            a1 = (struct s_1412fd390_0 *)local_7f0;
            v6 = local_7d8;
        }
        v23 = a1->f0x300_64;
        *(uint64_u *)local_568 = v23;
        if (v3 != 0) {
            v24 = a1->f0x2d8_32;
            v25 = a1->f0x2dc_32;
            local_7ac = a1->f0x2e8_32;
            local_7e8 = a1->f0x2ec_32;
            local_7e4 = a1->f0x2f0_32;
            local_7e0 = a1->f0x2f4_32;
            local_804 = a1->f0x308_8;
            local_803 = a1->f0x309_8;
            v26 = a1->f0x30a_8;
            local_7b8 = v24;
            v27 = a1->f0x2e0_32;
            v28 = local_7b8;
            local_7b4 = v25;
            v29 = a1->f0x2e4_32;
            v30 = local_7b4;
            local_802 = v26;
            local_7b0 = v3 - 1;
            local_7dc = v27;
            *(uint32_u *)local_800 = v29;
            v31 = 0;
            v32 = 0;
            v33 = v27;
            v34 = v6 + 64;
            v35 = bswap64(v23);
            v36 = (uint64_t)&local_568[8];
            v37 = v29;
            v38 = (uint64_t)local_568;
            do {
                v39 = local_7b0;
                v32 = v32 + 16;
                *(uint32_u *)v34 = v33;
                v40 = v31 == v39 ? (uint32_t)v9 : (uint32_t)v8;
                *(uint32_u *)(v34 + 64) = local_7ac;
                v41 = v31 + 1;
                *(uint32_u *)(v34 + 96) = local_7e8;
                *(uint32_u *)(v34 + 128) = local_7e4;
                *(uint32_u *)(v34 + 160) = local_7e0;
                *(uint8_t *)(v36 + 4) = v40;
                *(uint32_u *)(v34 + 32) = v37;
                v42 = (uint64_t)local_828 + v32;
                v43 = v42 + 112;
                v44 = *(ptr_u *)v43;
                *(uint32_u *)(v34 - 64) = v28;
                *(uint32_u *)(v34 - 32) = v30;
                *(uint64_u *)(v36 - 8) = bswap64(v35);
                *(uint8_t *)v36 = local_804;
                *(uint8_t *)(v36 + 1) = local_803;
                *(uint8_t *)(v36 + 2) = local_802;
                *(uint8_t *)(v36 + 3) = (uint8_t)(v40 >> 8);
                *(uint128_u *)(v36 + 5) = *(uint128_u *)v44;
                *(uint128_u *)(v36 + 21) = *(uint128_u *)((void *)v44 + 16);
                *(uint128_u *)(v36 + 37) = *(uint128_u *)((void *)v44 + 32);
                *(uint16_u *)(v36 + 53) = v44->f0x30_16;
                *(uint8_t *)(v36 + 55) = v44->f0x32_8;
                v37 = *(uint32_u *)local_800;
                *(ptr_u *)v43 = (void *)v44 + 51;
                v45 = (uint64_t)local_728 + v32;
                *(uint64_u *)(v45 - 16) = v38;
                *(uint32_u *)(v42 + 120) = (v40 - 51) >> 6;
                v33 = local_7dc;
                *(uint32_u *)(v45 - 8) = 1;
                v31 = v41;
                v34 = v34 + 4;
                v35 = v35 + 1;
                v36 = v36 + 128;
                v38 = v38 + 128;
            } while (v31 < v3);
            v6 = local_7d8;
        }
        sub_14006df00(v6, local_728, a5, /*out rdi*/ &v46, /*out r13*/ &v47, /*out rbp*/ &v48, /*out r14*/ &v49, /*out rsi*/ &v50, /*out r12*/ &v51);
        if ((((uint32_t)v51 <= (uint32_t)v50 ? (uint32_t)v51 : (uint32_t)v50) - 51) >> 6 >= 33) {
            if ((uint32_t)v49 != 0) {
                v52 = (void *)v48 + 144;
                v53 = (uint32_t)v49;
                do {
                    v54 = (void *)v48 + v47;
                    *(uint64_u *)v54 = *(uint64_u *)(v54 - 128);
                    *(uint32_u *)(v54 + 8) = 32;
                    *(uint32_u *)v52 = 128;
                    v47 = v47 + 16;
                    v52 = v52 + 40;
                    v53 = v53 - 1;
                } while (v53 != 0);
                v46 = v48->f0x750_32;
            }
            v55 = (void *)local_7d8;
            do {
                sub_14006df00(v55, v48, (uint32_t)v46, /*out rsi*/ &v56, /*out rbp*/ &v57, /*out rdi*/ &v58);
                sub_1400679c0(v57 + 128, v56, (uint32_t)v58, /*out r12*/ &v55, /*out rdi*/ &v46, /*out rbx*/ &v59, /*out r15*/ &v60, /*out r13*/ &v61, /*out rbp*/ &v48, /*out r14*/ &v62);
                if ((uint32_t)v62 == 0) continue;
                v63 = (void *)v48 + 136;
                v64 = (uint32_t)v62;
                do {
                    v65 = (void *)v48 + v61;
                    v66 = v65 - 128;
                    *(uint64_u *)v66 = *(uint64_u *)v66 + 2048;
                    v63->f0x0_64 = v63->f0x0_64 + 2048;
                    v67 = *(uint64_u *)v66;
                    v68 = v65 - 120;
                    *(uint32_u *)v68 = *(uint32_u *)v68 - 32;
                    v69 = (void *)v63 - 8;
                    *(uint64_u *)v69 = *(uint64_u *)v69 + 2048;
                    *(uint64_u *)v65 = v67;
                    v70 = (void *)v63->f0x0_64;
                    *(uint32_u *)(v65 + 8) = 32;
                    v63->f0x8_32 = 128;
                    *(uint128_u *)((void *)v63 + 16) = *(uint128_u *)(v70 - 16);
                    v61 = v61 + 16;
                    v63 = (void *)v63 + 40;
                    v64 = v64 - 1;
                } while (v64 != 0);
                v46 = v48->f0x750_32;
            } while ((uint32_t)v59 - 32 > 32);
            local_7f8 = (uint32_t)v60 + 2048;
        }
        v71 = (void *)local_7d8;
        sub_14006df00(v71, (void *)v48 - 128, (uint32_t)v46, /*out rbx*/ &v72, /*out rdi*/ &v73, /*out r13*/ &v74, /*out r14*/ &v75, /*out rbp*/ &v76);
        v77 = (void *)v76 + 448;
        memset(v77, 0, 1024) /* likely */;
        if ((uint32_t)v75 != 0) {
            *(uint64_u *)local_800 = 0;
            v78 = 0;
            do {
                v79 = (void *)v76 + v78;
                v80 = (uint32_t)v74 == (uint32_t)(v75 - 1) ? *(uint32_u *)local_7d0 : local_808;
                v81 = *(uint32_u *)(v79 - 120) << 6;
                v82 = v80 - v81 - local_7f8 - 51;
                memcpy(v77, v81 + *(uint64_u *)(v79 - 128), v82) /* likely */;
                v83 = *(uint64_u *)local_800;
                v84 = bswap32((uint32_t)(((uint64_t)v80 << 3) + 616));
                *(uint8_t *)((void *)v76 + (v82 + v83) + 448) = 128;
                if (v82 > 55) {
                    *(uint32_u *)((void *)v76 + v83 + 572) = v84;
                    v85 = 2;
                } else {
                    *(uint32_u *)((void *)v76 + v83 + 508) = v84;
                    v85 = 1;
                }
                *(uint32_u *)(v79 + 8) = v85;
                *(ptr_u *)v79 = v77;
                v86 = (uint32_t)v74 + 1;
                *(uint64_u *)local_800 = v83 + 128;
                v74 = v86;
                v77 = v77 + 128;
                v78 = v78 + 16;
            } while (v86 < (uint32_t)v75);
            v73 = v76->f0x750_32;
            v72 = (void *)local_7d8;
        }
        sub_14006df00(v72, v76, (uint32_t)v73, /*out rdi*/ &v87, /*out rbx*/ &v88, /*out r15*/ &v89, /*out r14*/ &v90, /*out rbp*/ &v91);
        v92 = (void *)v91 + 448;
        memset(v92, 0, 1024) /* likely */;
        if ((uint32_t)v90 != 0) {
            v93 = v89->f0x268_32;
            v94 = v89->f0x26c_32;
            v95 = v89->f0x270_32;
            *(uint32_u *)local_800 = v89->f0x274_32;
            local_7dc = v89->f0x278_32;
            v96 = local_7dc;
            local_7e0 = v89->f0x27c_32;
            local_7e4 = v89->f0x280_32;
            v97 = v89->f0x284_32;
            v98 = *(uint32_u *)local_800;
            v99 = local_7e4;
            v100 = local_7e0;
            v101 = v88 + 64;
            v102 = (void *)v91 + 8;
            v103 = (void *)v91 + 452;
            v104 = (uint32_t)v90;
            do {
                v105 = v101 - 64;
                v106 = *(uint32_u *)v105;
                *(ptr_u *)(v102 - 8) = v92;
                *(uint32_u *)v105 = v93;
                v103->f0x1c_8 = 128;
                v103->f0x38_32 = 0x30000;
                *(uint32_u *)v102 = 1;
                *(uint32_u *)((void *)v103 - 4) = bswap32(v106);
                v107 = v101 - 32;
                v108 = *(uint32_u *)v107;
                *(uint32_u *)v107 = v94;
                v103->f0x0_32 = bswap32(v108);
                v109 = *(uint32_u *)v101;
                *(uint32_u *)v101 = v95;
                v103->f0x4_32 = bswap32(v109);
                v110 = v101 + 32;
                v111 = *(uint32_u *)v110;
                *(uint32_u *)v110 = v98;
                v103->f0x8_32 = bswap32(v111);
                v112 = v101 + 64;
                v113 = *(uint32_u *)v112;
                *(uint32_u *)v112 = v96;
                v103->f0xc_32 = bswap32(v113);
                v114 = v101 + 96;
                v115 = *(uint32_u *)v114;
                *(uint32_u *)v114 = v100;
                v103->f0x10_32 = bswap32(v115);
                v116 = v101 + 128;
                v117 = *(uint32_u *)v116;
                *(uint32_u *)v116 = v99;
                v103->f0x14_32 = bswap32(v117);
                v118 = v101 + 160;
                v119 = *(uint32_u *)v118;
                *(uint32_u *)v118 = v97;
                v103->f0x18_32 = bswap32(v119);
                v101 = v101 + 4;
                v92 = v92 + 128;
                v102 = v102 + 16;
                v103 = (void *)v103 + 128;
                v104 = v104 - 1;
            } while (v104 != 0);
            v87 = v91->f0x750_32;
            v88 = (void *)local_7d8;
        }
        sub_14006df00(v88, v91, (uint32_t)v87, /*out rdi*/ &v120, /*out r15*/ &v121, /*out rsi*/ &v122, /*out r12*/ &v123, /*out rbx*/ &v124, /*out rbp*/ &v125, /*out r14*/ &v126);
        local_808 = 0;
        if ((uint32_t)v126 != 0) {
            v127 = (void *)local_7c0;
            v128 = (void *)v125 + 128;
            v129 = v124 + 64;
            *(ptr_u *)local_7c8 = v128;
            local_7f0 = (uint64_t)v129;
            v130 = 0;
            do {
                v131 = v130 == (uint32_t)(v126 - 1) ? (uint32_t)v122 : (uint32_t)v123;
                memcpy(v128->f0x8_64, v128->f0x0_64, v131 - local_7f8, v128) /* likely */;
                v132 = *(ptr_u *)local_7c8;
                v133 = v131 + 32;
                v134 = local_7c0 + (v131 + 21);
                v132->f0x0_64 = v132->f0x8_64;
                *(uint32_u *)v134 = bswap32(*(uint32_u *)((void *)v129 - 64));
                *(uint32_u *)(v134 + 4) = bswap32(*(uint32_u *)((void *)v129 - 32));
                *(uint32_u *)(v134 + 8) = bswap32(v129->f0x0_32);
                *(uint32_u *)(v134 + 12) = bswap32(v129->f0x20_32);
                *(uint32_u *)(v134 + 16) = bswap32(v129->f0x40_32);
                *(uint32_u *)(v134 + 20) = bswap32(v129->f0x60_32);
                *(uint32_u *)(v134 + 24) = bswap32(v129->f0x80_32);
                *(uint32_u *)(v134 + 28) = bswap32(v129->f0xa0_32);
                v135 = (void *)(v134 + 32);
                v136 = v133 & 0xf;
                v137 = 15 - v136;
                v138 = 16 - v136;
                v139 = v135 + v138;
                while (v138 != 0) {
                    *(uint8_t *)v135 = v137;
                    v138 = v138 - 1;
                    v135 = v135 + 1;
                }
                v140 = v133 + v137;
                v129 = (struct s_1412fd390_41 *)(local_7f0 + 4);
                local_7c0 = (uint64_t)v139;
                local_7f0 = (uint64_t)v129;
                v141 = v140 + 17;
                v132->f0x10_32 = (v140 + 1 - local_7f8) >> 4;
                v128 = (void *)v132 + 40;
                *(uint8_t *)v127 = *(uint8_t *)(v121 + 776);
                *(uint8_t *)(v127 + 1) = *(uint8_t *)(v121 + 777);
                *(uint8_t *)(v127 + 2) = *(uint8_t *)(v121 + 778);
                *(uint8_t *)(v127 + 3) = (uint8_t)(v141 >> 8);
                v142 = local_808;
                *(uint8_t *)(v127 + 4) = v141;
                v143 = v142 + 1;
                v122 = *(uint64_u *)local_7d0;
                local_808 = v143;
                *(ptr_u *)local_7c8 = v128;
                v130 = v143;
                v127 = v139;
            } while (v130 < (uint32_t)v126);
            v120 = v125->f0x750_32;
        }
        sub_1400679c0((void *)v125 + 128, v121 + 192, (uint32_t)v120, /*out r15*/ &v144, /*out r13*/ &v145, /*out rbx*/ &v146, /*out rbp*/ &v147);
        sub_14000b700(v147 + 448, 1024);
        sub_14000b700(v146, 256);
        v144->f0x1e8_64 = v145;
    } else {
        v147 = (uint64_t)local_728;
        v145 = 0;
    }
    __security_check_cookie(*(uint64_u *)(v147 + 1760) ^ (uint64_t)local_828) /* likely */;
    return v145;
}
