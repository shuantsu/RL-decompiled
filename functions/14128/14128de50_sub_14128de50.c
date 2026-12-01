/* sub_14128de50 @ 0x14128de50
 * 2238 bytes, 42 blocks, 530 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128de68 __chkstk
 *   0x14128debc sub_141203b70
 *   0x14128e1b2 sub_14006df00
 *   0x14128e22a sub_14006df00
 *   0x14128e23c sub_1400679c0
 *   0x14128e2e4 sub_14006df00
 *   0x14128e2f8 memset (import)
 *   0x14128e350 memcpy (import)
 *   0x14128e3dc sub_14006df00
 *   0x14128e3f0 memset (import)
 *   0x14128e545 sub_14006df00
 *   0x14128e59e memcpy (import)
 *   0x14128e6bf sub_1400679c0
 *   0x14128e6d0 sub_14000b700
 *   0x14128e6dd sub_14000b700
 *   0x14128e6f7 __security_check_cookie
 * structure: 20 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14128de50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14128de50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[468];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[8];
    uint64_t f0x1fc_64;
    uint8_t f0x204_8;
    uint8_t f0x205_8;
    uint8_t f0x206_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_0) == 519, "");

struct s_14128de50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_32) == 51, "");

struct s_14128de50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint32_t f0x760_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_33) == 1892, "");

struct s_1400679cd_1; /* likely: accessed elsewhere (types.h) */

struct s_14128de50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_34) == 12, "");

struct s_14128de50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint32_t f0x760_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_35) == 1892, "");

struct s_14128de50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_36) == 388, "");

struct s_14128de50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint32_t f0x760_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_37) == 1892, "");

struct s_14128de50_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14128de50_38) == 60, "");

struct s_14128de50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[516];
    uint8_t f0x204_8;
    uint8_t f0x205_8;
    uint8_t f0x206_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_39) == 519, "");

struct s_14128de50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint32_t f0x760_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_40) == 1892, "");

struct s_14128de50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_41) == 16, "");

struct s_14128de50_42 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14128de50_42) == 164, "");

struct s_14128de50_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128de50_43) == 20, "");

// 0x14128de50 sub_14128de50 (2238 bytes)
// likely: the result (heuristic)
uint64_t sub_14128de50(struct s_14128de50_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v6, v9, v22, v23, v25, v26, v27, v29, v33, v35, v36, v37, v73, v76, v77, v78,
        v80, v81, v82, v89, v90, v91, v92, v93, v94, v95, v101, v103, v104, v106, v108, v110, v112, v125,
        v126, v128, v131, v132, v135, v137, v138;
    uint8_t v3, v24;
    uint64_t v5, v7, v8, v12, v13, v14, v15, v16, v17, v19, v20, v21, v28, v30, v31, v32, v34, v38, v39,
        v41, v42, v44, v45, v46, v48, v53, v54, v55, v56, v57, v59, v62, v68, v69, v70, v74, v79, v83,
        v86, v99, v114, v116, v117, v120, v121, v129, v133, v139, v141;
    void *v10, *v47, *v49, *v50, *v52, *v60, *v61, *v63, *v64, *v65, *v66, *v67, *v72, *v75, *v84, *v88,
        *v96, *v97, *v100, *v102, *v105, *v107, *v109, *v111, *v113, *v118, *v122, *v130, *v134, *v140;
    uint128_t v11, v18;
    struct s_14128de50_32 *v40;
    struct s_14128de50_33 *v43;
    struct s_1400679cd_1 *v51;
    struct s_14128de50_34 *v58;
    struct s_14128de50_35 *v71;
    struct s_14128de50_36 *v85;
    struct s_14128de50_37 *v87;
    struct s_14128de50_38 *v98;
    struct s_14128de50_39 *v115;
    struct s_14128de50_40 *v119;
    struct s_14128de50_41 *v123;
    struct s_14128de50_42 *v124;
    struct s_14128de50_43 *v127;
    uint16_t v136;
    uint8_t local_838[32];
    uint32_t local_818;
    uint8_t local_814;
    uint8_t local_813;
    uint8_t local_812;
    uint32_t local_810;
    uint32_t local_80c;
    uint32_t local_808;
    uint32_t local_804;
    uint32_t local_800;
    uint32_t local_7f8;
    uint64_t local_7f0;
    uint64_t local_7e8;
    uint8_t local_7e0[8];
    uint8_t local_7d8[8];
    uint8_t local_7d0[8];
    uint64_t local_7c8;
    uint32_t local_7c0;
    uint32_t local_7bc;
    uint32_t local_7b8;
    uint64_t local_7a8;
    uint8_t local_798[96];
    uint8_t local_738[16];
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
    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_838;
    v1 = a5;
    local_7c8 = a2;
    local_7e8 = (uint64_t)a1;
    local_810 = 0;
    v2 = v1 << 2;
    *(uint32_u *)local_7d0 = v2;
    if ((int32_t)sub_141203b70(local_568, v1 << 6) > 0) {
        v3 = (uint8_t)(v1 + 1) & 0x1f;
        v4 = lshr32(a4, v3);
        v5 = (uint64_t)local_148 - ((uint32_t)(uint64_t)local_168 & 0x1f);
        local_7f0 = v5;
        local_818 = v4;
        v6 = a4 - shl32(v4, v3) + v4;
        *(uint64_u *)local_7d8 = v6;
        if (v6 <= v4 || ((v6 + 22) & 0x3f) >= v2 - 1) {
            v7 = v4;
            v8 = v6;
        } else {
            v9 = v4 + 1;
            local_818 = v9;
            v8 = v6 + (1 - v2);
            *(uint64_u *)local_7d8 = v8;
            v7 = v9;
        }
        v10 = (void *)local_7c8;
        v11 = *(uint128_u *)local_568;
        local_7a8 = a3;
        local_6a8 = a3;
        local_6a0 = (uint64_t)v10 + 21;
        *(uint128_u *)(v10 + 5) = v11;
        local_690 = *(uint128_u *)local_568;
        if (v2 >= 2) {
            v12 = (uint64_t)&local_7a8;
            v13 = (uint64_t)local_678;
            v14 = (uint64_t)local_558;
            v15 = (uint64_t)local_798;
            v16 = (uint64_t)&local_6a0;
            v17 = v2 - 1;
            do {
                v18 = *(uint128_u *)v14;
                v19 = *(uint64_u *)v12 + (uint32_t)v7;
                *(uint64_u *)v15 = v19;
                *(uint64_u *)(v13 - 8) = v19;
                v20 = *(uint64_u *)v16 + (((uint32_t)(v7 + 48) & 0xfffffff0) + 21);
                *(uint64_u *)v13 = v20;
                *(uint128_u *)(v20 - 16) = v18;
                *(uint128_u *)(v13 + 16) = *(uint128_u *)v14;
                v12 = v12 + 16;
                v13 = v13 + 40;
                v14 = v14 + 16;
                v15 = v15 + 16;
                v16 = v16 + 40;
                v17 = v17 - 1;
            } while (v17 != 0);
            a1 = (struct s_14128de50_0 *)local_7e8;
            v5 = local_7f0;
        }
        v21 = a1->f0x1fc_64;
        *(uint64_u *)local_568 = v21;
        if (v2 != 0) {
            v22 = a1->f0x1d4_32;
            v23 = a1->f0x1dc_32;
            local_7b8 = a1->f0x1e0_32;
            local_80c = a1->f0x1e4_32;
            local_808 = a1->f0x1e8_32;
            local_804 = a1->f0x1ec_32;
            local_800 = a1->f0x1f0_32;
            local_814 = a1->f0x204_8;
            local_813 = a1->f0x205_8;
            v24 = a1->f0x206_8;
            local_7c0 = v22;
            v25 = a1->f0x1d8_32;
            v26 = local_7c0;
            local_812 = v24;
            local_7bc = v2 - 1;
            *(uint32_u *)local_7e0 = v25;
            local_7f8 = v23;
            v27 = 0;
            v28 = 0;
            v29 = v25;
            v30 = v5 + 64;
            v31 = bswap64(v21);
            v32 = (uint64_t)&local_568[8];
            v33 = v23;
            v34 = (uint64_t)local_568;
            do {
                v35 = local_7bc;
                v28 = v28 + 16;
                *(uint32_u *)(v30 - 32) = v29;
                v36 = v27 == v35 ? (uint32_t)v8 : (uint32_t)v7;
                *(uint32_u *)(v30 + 32) = local_7b8;
                v37 = v27 + 1;
                *(uint32_u *)(v30 + 64) = local_80c;
                *(uint32_u *)(v30 + 96) = local_808;
                *(uint32_u *)(v30 + 128) = local_804;
                *(uint32_u *)(v30 + 160) = local_800;
                *(uint8_t *)(v32 + 4) = v36;
                *(uint32_u *)v30 = v33;
                v38 = (uint64_t)local_738 + v28;
                v39 = v38 - 128;
                v40 = *(ptr_u *)v39;
                *(uint32_u *)(v30 - 64) = v26;
                *(uint64_u *)(v32 - 8) = bswap64(v31);
                *(uint8_t *)v32 = local_814;
                *(uint8_t *)(v32 + 1) = local_813;
                *(uint8_t *)(v32 + 2) = local_812;
                *(uint8_t *)(v32 + 3) = (uint8_t)(v36 >> 8);
                *(uint128_u *)(v32 + 5) = *(uint128_u *)v40;
                *(uint128_u *)(v32 + 21) = *(uint128_u *)((void *)v40 + 16);
                *(uint128_u *)(v32 + 37) = *(uint128_u *)((void *)v40 + 32);
                *(uint16_u *)(v32 + 53) = v40->f0x30_16;
                *(uint8_t *)(v32 + 55) = v40->f0x32_8;
                v33 = local_7f8;
                *(ptr_u *)v39 = (void *)v40 + 51;
                *(uint64_u *)v38 = v34;
                *(uint32_u *)(v38 - 120) = (v36 - 51) >> 6;
                v29 = *(uint32_u *)local_7e0;
                *(uint32_u *)(v38 + 8) = 1;
                v27 = v37;
                v30 = v30 + 4;
                v31 = v31 + 1;
                v32 = v32 + 128;
                v34 = v34 + 128;
            } while (v27 < v2);
            v5 = local_7f0;
        }
        sub_14006df00(v5, local_728, a5, /*out rdi*/ &v41, /*out r12*/ &v42, /*out rbp*/ &v43, /*out r14*/ &v44, /*out rsi*/ &v45, /*out r15*/ &v46);
        if ((((uint32_t)v46 <= (uint32_t)v45 ? (uint32_t)v46 : (uint32_t)v45) - 51) >> 6 >= 33) {
            if ((uint32_t)v44 != 0) {
                v47 = (void *)v43 + 160;
                v48 = (uint32_t)v44;
                do {
                    v49 = (void *)v43 + v42;
                    *(uint64_u *)(v49 + 16) = *(uint64_u *)(v49 - 112);
                    *(uint32_u *)(v49 + 24) = 32;
                    *(uint32_u *)v47 = 128;
                    v42 = v42 + 16;
                    v47 = v47 + 40;
                    v48 = v48 - 1;
                } while (v48 != 0);
                v41 = v43->f0x760_32;
            }
            v50 = (void *)local_7f0;
            do {
                sub_14006df00(v50, (void *)v43 + 16, (uint32_t)v41, /*out r13*/ &v51, /*out rbp*/ &v52, /*out rdi*/ &v53);
                sub_1400679c0(v52 + 144, v51, (uint32_t)v53, /*out r15*/ &v50, /*out rdi*/ &v41, /*out rbx*/ &v54, /*out rsi*/ &v55, /*out r12*/ &v56, /*out rbp*/ &v43, /*out r14*/ &v57);
                if ((uint32_t)v57 == 0) continue;
                v58 = (void *)v43 + 152;
                v59 = (uint32_t)v57;
                do {
                    v60 = (void *)v43 + v56;
                    v61 = v60 - 112;
                    *(uint64_u *)v61 = *(uint64_u *)v61 + 2048;
                    v58->f0x0_64 = v58->f0x0_64 + 2048;
                    v62 = *(uint64_u *)v61;
                    v63 = v60 - 104;
                    *(uint32_u *)v63 = *(uint32_u *)v63 - 32;
                    v64 = (void *)v58 - 8;
                    *(uint64_u *)v64 = *(uint64_u *)v64 + 2048;
                    *(uint64_u *)(v60 + 16) = v62;
                    v65 = (void *)v58->f0x0_64;
                    *(uint32_u *)(v60 + 24) = 32;
                    v58->f0x8_32 = 128;
                    *(uint128_u *)((void *)v58 + 16) = *(uint128_u *)(v65 - 16);
                    v56 = v56 + 16;
                    v58 = (void *)v58 + 40;
                    v59 = v59 - 1;
                } while (v59 != 0);
                v41 = v43->f0x760_32;
            } while ((uint32_t)v54 - 32 > 32);
            local_810 = (uint32_t)v55 + 2048;
        }
        v66 = (void *)local_7f0;
        sub_14006df00(v66, (void *)v43 - 112, (uint32_t)v41, /*out rbx*/ &v67, /*out rdi*/ &v68, /*out r12*/ &v69, /*out r14*/ &v70, /*out rbp*/ &v71);
        v72 = (void *)v71 + 464;
        memset(v72, 0, 1024) /* likely */;
        if ((uint32_t)v70 != 0) {
            *(uint64_u *)local_7e0 = v69;
            v73 = 0;
            v74 = 0;
            do {
                v75 = (void *)v71 + v74;
                v76 = v73 == (uint32_t)(v70 - 1) ? *(uint32_u *)local_7d8 : local_818;
                v77 = *(uint32_u *)(v75 - 104) << 6;
                v78 = v76 - v77 - local_810 - 51;
                memcpy(v72, v77 + *(uint64_u *)(v75 - 112), v78) /* likely */;
                v79 = *(uint64_u *)local_7e0;
                v80 = bswap32((uint32_t)(((uint64_t)v76 << 3) + 616));
                *(uint8_t *)((void *)v71 + (v79 + v78) + 464) = 128;
                if (v78 > 55) {
                    *(uint32_u *)((void *)v71 + v79 + 588) = v80;
                    v81 = 2;
                } else {
                    *(uint32_u *)((void *)v71 + v79 + 524) = v80;
                    v81 = 1;
                }
                *(uint32_u *)(v75 + 24) = v81;
                *(ptr_u *)(v75 + 16) = v72;
                v82 = v73 + 1;
                *(uint64_u *)local_7e0 = v79 + 128;
                v73 = v82;
                v72 = v72 + 128;
                v74 = v74 + 16;
            } while (v73 < (uint32_t)v70);
            v68 = v71->f0x760_32;
            v67 = (void *)local_7f0;
        }
        sub_14006df00(v67, (void *)v71 + 16, (uint32_t)v68, /*out rdi*/ &v83, /*out rbx*/ &v84, /*out r13*/ &v85, /*out r14*/ &v86, /*out rbp*/ &v87);
        v88 = (void *)v87 + 464;
        memset(v88, 0, 1024) /* likely */;
        if ((uint32_t)v86 != 0) {
            v89 = v85->f0x164_32;
            v90 = v85->f0x168_32;
            local_7f8 = v85->f0x16c_32;
            *(uint32_u *)local_7e0 = v85->f0x170_32;
            v91 = *(uint32_u *)local_7e0;
            local_800 = v85->f0x174_32;
            local_804 = v85->f0x178_32;
            v92 = local_804;
            local_808 = v85->f0x17c_32;
            v93 = local_7f8;
            v94 = local_808;
            v95 = local_800;
            local_80c = v85->f0x180_32;
            v96 = v84 + 64;
            v97 = (void *)v87 + 24;
            v98 = (void *)v87 + 468;
            v99 = (uint32_t)v86;
            do {
                v100 = v96 - 64;
                v101 = *(uint32_u *)v100;
                *(ptr_u *)(v97 - 8) = v88;
                *(uint32_u *)v100 = v89;
                v98->f0x1c_8 = 128;
                v98->f0x38_32 = 0x30000;
                *(uint32_u *)v97 = 1;
                *(uint32_u *)((void *)v98 - 4) = bswap32(v101);
                v102 = v96 - 32;
                v103 = *(uint32_u *)v102;
                *(uint32_u *)v102 = v90;
                v98->f0x0_32 = bswap32(v103);
                v104 = *(uint32_u *)v96;
                *(uint32_u *)v96 = v93;
                v98->f0x4_32 = bswap32(v104);
                v105 = v96 + 32;
                v106 = *(uint32_u *)v105;
                *(uint32_u *)v105 = v91;
                v98->f0x8_32 = bswap32(v106);
                v107 = v96 + 64;
                v108 = *(uint32_u *)v107;
                *(uint32_u *)v107 = v95;
                v98->f0xc_32 = bswap32(v108);
                v109 = v96 + 96;
                v110 = *(uint32_u *)v109;
                *(uint32_u *)v109 = v92;
                v98->f0x10_32 = bswap32(v110);
                v111 = v96 + 128;
                v112 = *(uint32_u *)v111;
                *(uint32_u *)v111 = v94;
                v98->f0x14_32 = bswap32(v112);
                v113 = v96 + 160;
                v98->f0x18_32 = bswap32(*(uint32_u *)v113);
                *(uint32_u *)v113 = local_80c;
                v96 = v96 + 4;
                v88 = v88 + 128;
                v97 = v97 + 16;
                v98 = (void *)v98 + 128;
                v99 = v99 - 1;
            } while (v99 != 0);
            v83 = v87->f0x760_32;
            v84 = (void *)local_7f0;
        }
        sub_14006df00(v84, (void *)v87 + 16, (uint32_t)v83, /*out rdi*/ &v114, /*out r13*/ &v115, /*out rsi*/ &v116, /*out r15*/ &v117, /*out rbx*/ &v118, /*out rbp*/ &v119, /*out r14*/ &v120, /*out r12*/ &v121);
        local_818 = v121;
        if ((uint32_t)v120 != 0) {
            v122 = (void *)local_7c8;
            v123 = (void *)v119 + 144;
            v124 = v118 + 64;
            *(ptr_u *)local_7d0 = v123;
            local_7e8 = (uint64_t)v124;
            v125 = v121;
            do {
                v126 = v125 == (uint32_t)(v120 - 1) ? (uint32_t)v116 : (uint32_t)v117;
                memcpy(v123->f0x8_64, v123->f0x0_64, v126 - local_810, v123) /* likely */;
                v127 = *(ptr_u *)local_7d0;
                v128 = v126 + 32;
                v129 = local_7c8 + (v126 + 21);
                v127->f0x0_64 = v127->f0x8_64;
                *(uint32_u *)v129 = bswap32(*(uint32_u *)((void *)v124 - 64));
                *(uint32_u *)(v129 + 4) = bswap32(*(uint32_u *)((void *)v124 - 32));
                *(uint32_u *)(v129 + 8) = bswap32(v124->f0x0_32);
                *(uint32_u *)(v129 + 12) = bswap32(v124->f0x20_32);
                *(uint32_u *)(v129 + 16) = bswap32(v124->f0x40_32);
                *(uint32_u *)(v129 + 20) = bswap32(v124->f0x60_32);
                *(uint32_u *)(v129 + 24) = bswap32(v124->f0x80_32);
                *(uint32_u *)(v129 + 28) = bswap32(v124->f0xa0_32);
                v130 = (void *)(v129 + 32);
                v131 = v128 & 0xf;
                v132 = 15 - v131;
                v133 = 16 - v131;
                v134 = v130 + v133;
                while (v133 != 0) {
                    *(uint8_t *)v130 = v132;
                    v133 = v133 - 1;
                    v130 = v130 + 1;
                }
                v135 = v128 + v132;
                v124 = (struct s_14128de50_42 *)(local_7e8 + 4);
                local_7c8 = (uint64_t)v134;
                local_7e8 = (uint64_t)v124;
                v136 = v135 + 17;
                v127->f0x10_32 = (v135 + 1 - local_810) >> 4;
                v123 = (void *)v127 + 40;
                *(uint8_t *)v122 = v115->f0x204_8;
                *(uint8_t *)(v122 + 1) = v115->f0x205_8;
                *(uint8_t *)(v122 + 2) = v115->f0x206_8;
                *(uint8_t *)(v122 + 3) = (uint8_t)(v136 >> 8);
                v137 = local_818;
                *(uint8_t *)(v122 + 4) = v136;
                v138 = v137 + 1;
                v116 = *(uint64_u *)local_7d8;
                local_818 = v138;
                *(ptr_u *)local_7d0 = v123;
                v125 = v138;
                v122 = v134;
            } while (v125 < (uint32_t)v120);
            v114 = v119->f0x760_32;
        }
        sub_1400679c0((void *)v119 + 144, v115, (uint32_t)v114, /*out r12*/ &v139, /*out rbx*/ &v140, /*out rbp*/ &v141);
        sub_14000b700(v141 + 464, 1024);
        sub_14000b700(v140, 256);
    } else {
        v141 = (uint64_t)local_738;
        v139 = 0;
    }
    __security_check_cookie(*(uint64_u *)(v141 + 1776) ^ (uint64_t)local_838) /* likely */;
    return v139;
}
