/* sub_1412fbb90 @ 0x1412fbb90
 * 2064 bytes, 42 blocks, 488 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fbba7 __chkstk
 *   0x1412fbc03 sub_141203d00
 *   0x1412fbec6 sub_14005fe00
 *   0x1412fbf4a sub_14005fe00
 *   0x1412fbf59 sub_1400679c0
 *   0x1412fbffc sub_14005fe00
 *   0x1412fc010 memset (import)
 *   0x1412fc060 memcpy (import)
 *   0x1412fc0e9 sub_14005fe00
 *   0x1412fc0fd memset (import)
 *   0x1412fc1e7 sub_14005fe00
 *   0x1412fc23e memcpy (import)
 *   0x1412fc343 sub_1400679c0
 *   0x1412fc354 sub_14000b700
 *   0x1412fc361 sub_14000b700
 *   0x1412fc38a __security_check_cookie
 * structure: 20 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1412fbb90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412fbb90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412fbb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[504];
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[8];
    uint64_t f0x2d4_64;
    uint8_t f0x2dc_8;
    uint8_t f0x2dd_8;
    uint8_t f0x2de_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_0) == 735, "");

struct s_1412fbb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_32) == 51, "");

struct s_1412fbb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_33) == 1764, "");

struct s_1400679cd_1; /* likely: accessed elsewhere (types.h) */

struct s_1412fbb90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_34) == 12, "");

struct s_1412fbb90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_35) == 1764, "");

struct s_1412fbb90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_36) == 620, "");

struct s_1412fbb90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_37) == 1764, "");

struct s_1412fbb90_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[39];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_38) == 60, "");

struct s_1412fbb90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_39) == 1764, "");

struct s_1412fbb90_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_40) == 16, "");

struct s_1412fbb90_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_41) == 68, "");

struct s_1412fbb90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_42) == 496, "");

struct s_1412fbb90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fbb90_43) == 20, "");

// 0x1412fbb90 sub_1412fbb90 (2064 bytes)
// likely: the result (heuristic)
uint64_t sub_1412fbb90(struct s_1412fbb90_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v7, v10, v24, v25, v27, v28, v29, v30, v31, v33, v37, v39, v40, v41, v81, v82,
        v83, v85, v86, v88, v95, v96, v97, v98, v99, v105, v107, v108, v110, v112, v122, v123, v125, v129,
        v130, v134, v136, v137;
    void *v2, *v13, *v52, *v54, *v55, *v57, *v69, *v70, *v71, *v72, *v73, *v78, *v87, *v90, *v94, *v100,
        *v101, *v104, *v106, *v109, *v111, *v114, *v120, *v126, *v127, *v128, *v132, *v140;
    uint8_t v4, v26;
    uint64_t v6, v8, v9, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v32, v34, v35, v36, v38, v42,
        v43, v45, v46, v47, v49, v50, v51, v53, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v74,
        v75, v76, v79, v80, v84, v89, v92, v103, v113, v115, v116, v117, v119, v131, v139, v141;
    uint128_t v12, v20;
    struct s_1412fbb90_32 *v44;
    struct s_1412fbb90_33 *v48;
    struct s_1400679cd_1 *v56;
    struct s_1412fbb90_34 *v63;
    struct s_1412fbb90_35 *v77;
    struct s_1412fbb90_36 *v91;
    struct s_1412fbb90_37 *v93;
    struct s_1412fbb90_38 *v102;
    struct s_1412fbb90_39 *v118;
    struct s_1412fbb90_40 *v121;
    struct s_1412fbb90_41 *v124;
    struct s_1412fbb90_43 *v133;
    uint16_t v135;
    struct s_1412fbb90_42 *v138;
    uint8_t local_7b8[32];
    uint32_t local_798;
    uint8_t local_794;
    uint8_t local_793;
    uint8_t local_792;
    uint8_t local_790[8];
    uint32_t local_788;
    uint64_t local_780;
    uint32_t local_778;
    uint64_t local_770;
    uint8_t local_768[8];
    uint64_t local_760;
    uint32_t local_758;
    uint32_t local_754;
    uint32_t local_750;
    uint32_t local_74c;
    uint64_t local_748;
    uint8_t local_738[112];
    uint8_t local_6c8[16];
    uint8_t local_6b8[112];
    uint64_t local_648;
    uint64_t local_640;
    uint128_t local_630;
    uint8_t local_618[272];
    uint8_t local_508[16];
    uint8_t local_4f8[1008];
    uint8_t local_108[32];
    uint8_t local_e8[160];
    uint64_t local_48;

    __chkstk();
    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_7b8;
    v1 = a5;
    *(uint64_u *)local_790 = a3;
    local_760 = a2;
    local_780 = (uint64_t)a1;
    v2 = (void *)a1->f0xb8_64;
    v3 = v1 << 2;
    local_788 = 0;
    if ((int32_t)sub_141203d00(v2, local_508, v1 << 6, 0) /* likely */ > 0) {
        v4 = (uint8_t)(v1 + 1) & 0x1f;
        v5 = lshr32(a4, v4);
        v6 = (uint64_t)local_e8 - ((uint32_t)(uint64_t)local_108 & 0x1f);
        local_798 = v5;
        local_770 = v6;
        v7 = a4 - shl32(v5, v4) + v5;
        *(uint64_u *)local_768 = v7;
        if (v7 <= v5 || ((v7 + 22) & 0x3f) >= v3 - 1) {
            v8 = v5;
            v9 = v7;
        } else {
            v10 = v5 + 1;
            local_798 = v10;
            v9 = v7 + (1 - v3);
            *(uint64_u *)local_768 = v9;
            v8 = v10;
        }
        v11 = *(uint64_u *)local_790;
        v12 = *(uint128_u *)local_508;
        local_748 = v11;
        local_648 = v11;
        v13 = (void *)local_760;
        local_640 = (uint64_t)v13 + 21;
        *(uint128_u *)(v13 + 5) = v12;
        local_630 = *(uint128_u *)local_508;
        if (v3 >= 2) {
            v14 = (uint64_t)&local_748;
            v15 = (uint64_t)local_618;
            v16 = (uint64_t)local_4f8;
            v17 = (uint64_t)local_738;
            v18 = (uint64_t)&local_640;
            v19 = v3 - 1;
            do {
                v20 = *(uint128_u *)v16;
                v21 = *(uint64_u *)v14 + (uint32_t)v8;
                *(uint64_u *)v17 = v21;
                *(uint64_u *)(v15 - 8) = v21;
                v22 = *(uint64_u *)v18 + (((uint32_t)(v8 + 36) & 0xfffffff0) + 21);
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
            a1 = (struct s_1412fbb90_0 *)local_780;
            v6 = local_770;
        }
        v23 = a1->f0x2d4_64;
        *(uint64_u *)local_508 = v23;
        if (v3 != 0) {
            v24 = a1->f0x2b8_32;
            v25 = a1->f0x2bc_32;
            local_74c = a1->f0x2c8_32;
            local_794 = a1->f0x2dc_8;
            local_793 = a1->f0x2dd_8;
            v26 = a1->f0x2de_8;
            local_758 = v24;
            v27 = a1->f0x2c0_32;
            v28 = local_758;
            local_754 = v25;
            v29 = a1->f0x2c4_32;
            v30 = local_754;
            local_792 = v26;
            local_750 = v3 - 1;
            local_778 = v27;
            *(uint32_u *)local_790 = v29;
            v31 = 0;
            v32 = 0;
            v33 = v27;
            v34 = v6 + 64;
            v35 = bswap64(v23);
            v36 = (uint64_t)&local_508[8];
            v37 = v29;
            v38 = (uint64_t)local_508;
            do {
                v39 = local_750;
                v32 = v32 + 16;
                *(uint32_u *)v34 = v33;
                v40 = v31 == v39 ? (uint32_t)v9 : (uint32_t)v8;
                *(uint32_u *)(v34 + 64) = local_74c;
                *(uint8_t *)(v36 + 4) = v40;
                v41 = v31 + 1;
                *(uint32_u *)(v34 + 32) = v37;
                v42 = (uint64_t)local_7b8 + v32;
                v43 = v42 + 96;
                v44 = *(ptr_u *)v43;
                *(uint32_u *)(v34 - 64) = v28;
                *(uint32_u *)(v34 - 32) = v30;
                *(uint64_u *)(v36 - 8) = bswap64(v35);
                *(uint8_t *)v36 = local_794;
                *(uint8_t *)(v36 + 1) = local_793;
                *(uint8_t *)(v36 + 2) = local_792;
                *(uint8_t *)(v36 + 3) = (uint8_t)(v40 >> 8);
                *(uint128_u *)(v36 + 5) = *(uint128_u *)v44;
                *(uint128_u *)(v36 + 21) = *(uint128_u *)((void *)v44 + 16);
                *(uint128_u *)(v36 + 37) = *(uint128_u *)((void *)v44 + 32);
                *(uint16_u *)(v36 + 53) = v44->f0x30_16;
                *(uint8_t *)(v36 + 55) = v44->f0x32_8;
                v37 = *(uint32_u *)local_790;
                *(ptr_u *)v43 = (void *)v44 + 51;
                v45 = (uint64_t)local_6b8 + v32;
                *(uint64_u *)(v45 - 32) = v38;
                *(uint32_u *)(v42 + 104) = (v40 - 51) >> 6;
                v33 = local_778;
                *(uint32_u *)(v45 - 24) = 1;
                v31 = v41;
                v34 = v34 + 4;
                v35 = v35 + 1;
                v36 = v36 + 128;
                v38 = v38 + 128;
            } while (v31 < v3);
            v6 = local_770;
        }
        sub_14005fe00(v6, local_6c8, a5, /*out rdi*/ &v46, /*out r13*/ &v47, /*out rbp*/ &v48, /*out r14*/ &v49, /*out rsi*/ &v50, /*out r12*/ &v51);
        if ((((uint32_t)v51 <= (uint32_t)v50 ? (uint32_t)v51 : (uint32_t)v50) - 51) >> 6 >= 33) {
            if ((uint32_t)v49 != 0) {
                v52 = (void *)v48 + 128;
                v53 = (uint32_t)v49;
                do {
                    v54 = (void *)v48 + v47;
                    *(uint64_u *)(v54 - 16) = *(uint64_u *)(local_7b8 + v47 + 112);
                    *(uint32_u *)(v54 - 8) = 32;
                    *(uint32_u *)v52 = 128;
                    v47 = v47 + 16;
                    v52 = v52 + 40;
                    v53 = v53 - 1;
                } while (v53 != 0);
                v46 = v48->f0x6e0_32;
            }
            v55 = (void *)local_770;
            do {
                sub_14005fe00(v55, (void *)v48 - 16, (uint32_t)v46, /*out rsi*/ &v56, /*out rbp*/ &v57, /*out rdi*/ &v58);
                sub_1400679c0(v57 + 112, v56, (uint32_t)v58, /*out r12*/ &v55, /*out rdi*/ &v46, /*out rbx*/ &v59, /*out r15*/ &v60, /*out r13*/ &v61, /*out rbp*/ &v48, /*out r14*/ &v62);
                if ((uint32_t)v62 == 0) continue;
                v63 = (void *)v48 + 120;
                v64 = (uint32_t)v62;
                do {
                    v65 = (uint64_t)local_7b8 + v61;
                    v66 = v65 + 112;
                    *(uint64_u *)v66 = *(uint64_u *)v66 + 2048;
                    v63->f0x0_64 = v63->f0x0_64 + 2048;
                    v67 = *(uint64_u *)v66;
                    v68 = v65 + 120;
                    *(uint32_u *)v68 = *(uint32_u *)v68 - 32;
                    v69 = (void *)v63 - 8;
                    *(uint64_u *)v69 = *(uint64_u *)v69 + 2048;
                    v70 = (void *)v48 + v61;
                    *(uint64_u *)(v70 - 16) = v67;
                    v71 = (void *)v63->f0x0_64;
                    *(uint32_u *)(v70 - 8) = 32;
                    v63->f0x8_32 = 128;
                    *(uint128_u *)((void *)v63 + 16) = *(uint128_u *)(v71 - 16);
                    v61 = v61 + 16;
                    v63 = (void *)v63 + 40;
                    v64 = v64 - 1;
                } while (v64 != 0);
                v46 = v48->f0x6e0_32;
            } while ((uint32_t)v59 - 32 > 32);
            local_788 = (uint32_t)v60 + 2048;
        }
        v72 = (void *)local_770;
        sub_14005fe00(v72, &local_748, (uint32_t)v46, /*out rbx*/ &v73, /*out rdi*/ &v74, /*out r13*/ &v75, /*out r14*/ &v76, /*out rbp*/ &v77);
        v78 = (void *)v77 + 432;
        memset(v78, 0, 1024) /* likely */;
        if ((uint32_t)v76 != 0) {
            *(uint64_u *)local_790 = 0;
            v79 = 0;
            do {
                v80 = (uint64_t)local_7b8 + v79;
                v81 = (uint32_t)v75 == (uint32_t)(v76 - 1) ? *(uint32_u *)local_768 : local_798;
                v82 = *(uint32_u *)(v80 + 120) << 6;
                v83 = v81 - v82 - local_788 - 51;
                memcpy(v78, v82 + *(uint64_u *)(v80 + 112), v83) /* likely */;
                v84 = *(uint64_u *)local_790;
                v85 = bswap32((uint32_t)(((uint64_t)v81 << 3) + 616));
                *(uint8_t *)((void *)v77 + (v84 + v83) + 432) = 128;
                if (v83 > 55) {
                    *(uint32_u *)((void *)v77 + v84 + 556) = v85;
                    v86 = 2;
                } else {
                    *(uint32_u *)((void *)v77 + v84 + 492) = v85;
                    v86 = 1;
                }
                v87 = (void *)v77 + v79;
                *(uint32_u *)(v87 - 8) = v86;
                *(ptr_u *)(v87 - 16) = v78;
                v88 = (uint32_t)v75 + 1;
                *(uint64_u *)local_790 = v84 + 128;
                v75 = v88;
                v78 = v78 + 128;
                v79 = v79 + 16;
            } while (v88 < (uint32_t)v76);
            v74 = v77->f0x6e0_32;
            v73 = (void *)local_770;
        }
        sub_14005fe00(v73, (void *)v77 - 16, (uint32_t)v74, /*out rdi*/ &v89, /*out rbx*/ &v90, /*out r15*/ &v91, /*out r14*/ &v92, /*out rbp*/ &v93);
        v94 = (void *)v93 + 432;
        memset(v94, 0, 1024) /* likely */;
        if ((uint32_t)v92 != 0) {
            v95 = v91->f0x258_32;
            v96 = v91->f0x25c_32;
            v97 = v91->f0x260_32;
            *(uint32_u *)local_790 = v91->f0x264_32;
            v98 = v91->f0x268_32;
            v99 = *(uint32_u *)local_790;
            v100 = v90 + 64;
            v101 = (void *)v93 - 8;
            v102 = (void *)v93 + 436;
            v103 = (uint32_t)v92;
            do {
                v104 = v100 - 64;
                v105 = *(uint32_u *)v104;
                *(ptr_u *)(v101 - 8) = v94;
                *(uint32_u *)v104 = v95;
                v102->f0x10_8 = 128;
                v102->f0x38_32 = 0xa0020000;
                *(uint32_u *)v101 = 1;
                *(uint32_u *)((void *)v102 - 4) = bswap32(v105);
                v106 = v100 - 32;
                v107 = *(uint32_u *)v106;
                *(uint32_u *)v106 = v96;
                v102->f0x0_32 = bswap32(v107);
                v108 = *(uint32_u *)v100;
                *(uint32_u *)v100 = v97;
                v102->f0x4_32 = bswap32(v108);
                v109 = v100 + 32;
                v110 = *(uint32_u *)v109;
                *(uint32_u *)v109 = v99;
                v102->f0x8_32 = bswap32(v110);
                v111 = v100 + 64;
                v112 = *(uint32_u *)v111;
                *(uint32_u *)v111 = v98;
                v102->f0xc_32 = bswap32(v112);
                v100 = v100 + 4;
                v94 = v94 + 128;
                v101 = v101 + 16;
                v102 = (void *)v102 + 128;
                v103 = v103 - 1;
            } while (v103 != 0);
            v89 = v93->f0x6e0_32;
        }
        sub_14005fe00(v90, (void *)v93 - 16, (uint32_t)v89, /*out rdi*/ &v113, /*out r15*/ &v114, /*out rsi*/ &v115, /*out r12*/ &v116, /*out rbx*/ &v117, /*out rbp*/ &v118, /*out r14*/ &v119);
        local_798 = 0;
        if ((uint32_t)v119 != 0) {
            v120 = (void *)local_760;
            v121 = (void *)v118 + 112;
            *(ptr_u *)local_790 = v121;
            local_780 = v117 + 64;
            v122 = 0;
            do {
                v123 = v122 == (uint32_t)(v119 - 1) ? (uint32_t)v115 : (uint32_t)v116;
                memcpy(v121->f0x8_64, v121->f0x0_64, v123 - local_788) /* likely */;
                v124 = (struct s_1412fbb90_41 *)local_780;
                v125 = v123 + 20;
                v126 = (void *)local_760;
                v121->f0x0_64 = v121->f0x8_64;
                v127 = v126 + (v123 + 21);
                *(uint32_u *)v127 = bswap32(*(uint32_u *)((void *)v124 - 64));
                *(uint32_u *)(v127 + 4) = bswap32(*(uint32_u *)((void *)v124 - 32));
                *(uint32_u *)(v127 + 8) = bswap32(v124->f0x0_32);
                *(uint32_u *)(v127 + 12) = bswap32(v124->f0x20_32);
                *(uint32_u *)(v127 + 16) = bswap32(v124->f0x40_32);
                v128 = v127 + 20;
                local_780 = (uint64_t)v124 + 4;
                v129 = v125 & 0xf;
                v130 = 15 - v129;
                v131 = 16 - v129;
                v132 = v128 + v131;
                while (v131 != 0) {
                    *(uint8_t *)v128 = v130;
                    v131 = v131 - 1;
                    v128 = v128 + 1;
                }
                v133 = *(ptr_u *)local_790;
                v134 = v125 + v130;
                local_760 = (uint64_t)v132;
                v135 = v134 + 17;
                v133->f0x10_32 = (v134 + 1 - local_788) >> 4;
                v121 = (void *)v133 + 40;
                *(uint8_t *)v120 = *(uint8_t *)(v114 + 732);
                *(uint8_t *)(v120 + 1) = *(uint8_t *)(v114 + 733);
                *(uint8_t *)(v120 + 2) = *(uint8_t *)(v114 + 734);
                *(uint8_t *)(v120 + 3) = (uint8_t)(v135 >> 8);
                v136 = local_798;
                *(uint8_t *)(v120 + 4) = v135;
                v137 = v136 + 1;
                v115 = *(uint64_u *)local_768;
                local_798 = v137;
                *(ptr_u *)local_790 = v121;
                v122 = v137;
                v120 = v132;
            } while (v122 < (uint32_t)v119);
            v113 = v118->f0x6e0_32;
        }
        sub_1400679c0((void *)v118 + 112, v114 + 192, (uint32_t)v113, /*out r15*/ &v138, /*out r13*/ &v139, /*out rbx*/ &v140, /*out rbp*/ &v141);
        sub_14000b700(v141 + 432, 1024);
        sub_14000b700(v140, 160);
        v138->f0x1e8_64 = v139;
    } else {
        v141 = (uint64_t)local_6b8;
        v139 = 0;
    }
    __security_check_cookie(*(uint64_u *)(v141 + 1648) ^ (uint64_t)local_7b8) /* likely */;
    return v139;
}
