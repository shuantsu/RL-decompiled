/* sub_14128c650 @ 0x14128c650
 * 2020 bytes, 42 blocks, 481 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128c667 __chkstk
 *   0x14128c6bd sub_141203b70
 *   0x14128c986 sub_14005fe00
 *   0x14128c9fa sub_14005fe00
 *   0x14128ca09 sub_1400679c0
 *   0x14128caa6 sub_14005fe00
 *   0x14128caba memset (import)
 *   0x14128cb0c memcpy (import)
 *   0x14128cb94 sub_14005fe00
 *   0x14128cba8 memset (import)
 *   0x14128cc87 sub_14005fe00
 *   0x14128ccde memcpy (import)
 *   0x14128cdde sub_1400679c0
 *   0x14128cdef sub_14000b700
 *   0x14128cdfc sub_14000b700
 *   0x14128ce1e __security_check_cookie
 * structure: 20 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14128c650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14128c650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[8];
    uint64_t f0x1d0_64;
    uint8_t f0x1d8_8;
    uint8_t f0x1d9_8;
    uint8_t f0x1da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_0) == 475, "");

struct s_14128c650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_32) == 51, "");

struct s_14128c650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_33) == 1764, "");

struct s_1400679cd_1; /* likely: accessed elsewhere (types.h) */

struct s_14128c650_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_34) == 12, "");

struct s_14128c650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_35) == 1764, "");

struct s_14128c650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_36) == 360, "");

struct s_14128c650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_37) == 1764, "");

struct s_14128c650_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[39];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_38) == 60, "");

struct s_14128c650_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint8_t f0x1d8_8;
    uint8_t f0x1d9_8;
    uint8_t f0x1da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_39) == 475, "");

struct s_14128c650_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_40) == 1764, "");

struct s_14128c650_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_41) == 16, "");

struct s_14128c650_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_42) == 68, "");

struct s_14128c650_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c650_43) == 20, "");

// 0x14128c650 sub_14128c650 (2020 bytes)
// likely: the result (heuristic)
uint64_t sub_14128c650(struct s_14128c650_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v6, v8, v9, v10, v24, v25, v27, v28, v29, v30, v31, v33, v37, v39, v40, v41,
        v82, v83, v84, v86, v87, v89, v96, v97, v98, v99, v100, v106, v108, v109, v111, v113, v123, v124,
        v126, v130, v131, v135, v137, v138;
    uint8_t v3, v26;
    uint64_t v5, v7, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v32, v34, v35, v36, v38, v42, v43,
        v45, v46, v47, v49, v50, v51, v53, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v74, v75,
        v76, v77, v80, v81, v85, v90, v93, v104, v114, v116, v117, v118, v120, v132, v139, v141;
    uint128_t v12, v20;
    void *v13, *v52, *v54, *v55, *v57, *v69, *v70, *v71, *v72, *v73, *v79, *v88, *v91, *v95, *v101, *v102,
        *v105, *v107, *v110, *v112, *v121, *v127, *v128, *v129, *v133, *v140;
    struct s_14128c650_32 *v44;
    struct s_14128c650_33 *v48;
    struct s_1400679cd_1 *v56;
    struct s_14128c650_34 *v63;
    struct s_14128c650_35 *v78;
    struct s_14128c650_36 *v92;
    struct s_14128c650_37 *v94;
    struct s_14128c650_38 *v103;
    struct s_14128c650_39 *v115;
    struct s_14128c650_40 *v119;
    struct s_14128c650_41 *v122;
    struct s_14128c650_42 *v125;
    struct s_14128c650_43 *v134;
    uint16_t v136;
    uint8_t local_7b8[32];
    uint32_t local_798;
    uint8_t local_794;
    uint8_t local_793;
    uint8_t local_792;
    uint8_t local_790[8];
    uint32_t local_788;
    uint32_t local_784;
    uint64_t local_780;
    uint64_t local_778;
    uint8_t local_770[8];
    uint64_t local_768;
    uint32_t local_760;
    uint32_t local_75c;
    uint32_t local_758;
    uint32_t local_754;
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
    local_768 = a2;
    local_780 = (uint64_t)a1;
    *(uint64_u *)local_790 = a4;
    v2 = v1 << 2;
    *(uint64_u *)local_770 = a3;
    local_788 = 0;
    if ((int32_t)sub_141203b70(local_508, v1 << 6) > 0) {
        v3 = (uint8_t)(v1 + 1) & 0x1f;
        v4 = lshr32((uint32_t)a4, v3);
        v5 = (uint64_t)local_e8 - ((uint32_t)(uint64_t)local_108 & 0x1f);
        local_784 = v4;
        local_778 = v5;
        v6 = v4 - shl32(v4, v3) + *(uint32_u *)local_790;
        local_798 = v6;
        if (v6 <= v4 || ((v6 + 22) & 0x3f) >= v2 - 1) {
            v7 = v4;
            v8 = v6;
        } else {
            v9 = v4 + 1;
            local_784 = v9;
            v10 = v6 + (1 - v2);
            local_798 = v10;
            v7 = v9;
            v8 = v10;
        }
        v11 = *(uint64_u *)local_770;
        v12 = *(uint128_u *)local_508;
        local_748 = v11;
        local_648 = v11;
        v13 = (void *)local_768;
        local_640 = (uint64_t)v13 + 21;
        *(uint128_u *)(v13 + 5) = v12;
        local_630 = *(uint128_u *)local_508;
        if (v2 >= 2) {
            v14 = (uint64_t)&local_748;
            v15 = (uint64_t)local_618;
            v16 = (uint64_t)local_4f8;
            v17 = (uint64_t)local_738;
            v18 = (uint64_t)&local_640;
            v19 = v2 - 1;
            do {
                v20 = *(uint128_u *)v16;
                v21 = *(uint64_u *)v14 + (uint32_t)v7;
                *(uint64_u *)v17 = v21;
                *(uint64_u *)(v15 - 8) = v21;
                v22 = *(uint64_u *)v18 + (((uint32_t)(v7 + 36) & 0xfffffff0) + 21);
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
            a1 = (struct s_14128c650_0 *)local_780;
            v5 = local_778;
        }
        v23 = a1->f0x1d0_64;
        *(uint64_u *)local_508 = v23;
        if (v2 != 0) {
            v24 = a1->f0x1b4_32;
            v25 = a1->f0x1b8_32;
            local_754 = a1->f0x1c4_32;
            local_794 = a1->f0x1d8_8;
            local_793 = a1->f0x1d9_8;
            v26 = a1->f0x1da_8;
            local_760 = v24;
            v27 = a1->f0x1bc_32;
            v28 = local_760;
            local_75c = v25;
            v29 = a1->f0x1c0_32;
            v30 = local_75c;
            local_792 = v26;
            local_758 = v2 - 1;
            *(uint32_u *)local_770 = v27;
            *(uint32_u *)local_790 = v29;
            v31 = 0;
            v32 = 0;
            v33 = v27;
            v34 = v5 + 64;
            v35 = bswap64(v23);
            v36 = (uint64_t)&local_508[8];
            v37 = v29;
            v38 = (uint64_t)local_508;
            do {
                v39 = local_758;
                v32 = v32 + 16;
                *(uint32_u *)v34 = v33;
                v40 = v31 == v39 ? v8 : (uint32_t)v7;
                *(uint32_u *)(v34 + 64) = local_754;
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
                v33 = *(uint32_u *)local_770;
                *(uint32_u *)(v45 - 24) = 1;
                v31 = v41;
                v34 = v34 + 4;
                v35 = v35 + 1;
                v36 = v36 + 128;
                v38 = v38 + 128;
            } while (v31 < v2);
            v5 = local_778;
        }
        sub_14005fe00(v5, local_6c8, a5, /*out rdi*/ &v46, /*out r13*/ &v47, /*out rbp*/ &v48, /*out r14*/ &v49, /*out r12*/ &v50, /*out rsi*/ &v51);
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
            v55 = (void *)local_778;
            do {
                sub_14005fe00(v55, (void *)v48 - 16, (uint32_t)v46, /*out r15*/ &v56, /*out rbp*/ &v57, /*out rdi*/ &v58);
                sub_1400679c0(v57 + 112, v56, (uint32_t)v58, /*out rsi*/ &v55, /*out rdi*/ &v46, /*out rbx*/ &v59, /*out r12*/ &v60, /*out r13*/ &v61, /*out rbp*/ &v48, /*out r14*/ &v62);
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
        v72 = (void *)local_778;
        sub_14005fe00(v72, &local_748, (uint32_t)v46, /*out rbx*/ &v73, /*out rdi*/ &v74, /*out rsi*/ &v75, /*out r13*/ &v76, /*out r14*/ &v77, /*out rbp*/ &v78);
        v79 = (void *)v78 + 432;
        memset(v79, 0, 1024) /* likely */;
        if ((uint32_t)v77 != 0) {
            *(uint64_u *)local_790 = 0;
            v80 = 0;
            do {
                v81 = (uint64_t)local_7b8 + v80;
                v82 = (uint32_t)v76 == (uint32_t)(v77 - 1) ? local_798 : (uint32_t)v75;
                v83 = *(uint32_u *)(v81 + 120) << 6;
                v84 = v82 - v83 - local_788 - 51;
                memcpy(v79, v83 + *(uint64_u *)(v81 + 112), v84) /* likely */;
                v85 = *(uint64_u *)local_790;
                v86 = bswap32((uint32_t)(((uint64_t)v82 << 3) + 616));
                *(uint8_t *)((void *)v78 + (v85 + v84) + 432) = 128;
                if (v84 > 55) {
                    *(uint32_u *)((void *)v78 + v85 + 556) = v86;
                    v87 = 2;
                } else {
                    *(uint32_u *)((void *)v78 + v85 + 492) = v86;
                    v87 = 1;
                }
                v75 = local_784;
                v88 = (void *)v78 + v80;
                *(uint32_u *)(v88 - 8) = v87;
                v89 = (uint32_t)v76 + 1;
                *(ptr_u *)(v88 - 16) = v79;
                *(uint64_u *)local_790 = v85 + 128;
                v79 = v79 + 128;
                v76 = v89;
                v80 = v80 + 16;
            } while (v89 < (uint32_t)v77);
            v74 = v78->f0x6e0_32;
            v73 = (void *)local_778;
        }
        sub_14005fe00(v73, (void *)v78 - 16, (uint32_t)v74, /*out rdi*/ &v90, /*out rbx*/ &v91, /*out r15*/ &v92, /*out r14*/ &v93, /*out rbp*/ &v94);
        v95 = (void *)v94 + 432;
        memset(v95, 0, 1024) /* likely */;
        if ((uint32_t)v93 != 0) {
            v96 = v92->f0x154_32;
            v97 = v92->f0x158_32;
            v98 = v92->f0x15c_32;
            *(uint32_u *)local_790 = v92->f0x160_32;
            v99 = v92->f0x164_32;
            v100 = *(uint32_u *)local_790;
            v101 = v91 + 64;
            v102 = (void *)v94 - 8;
            v103 = (void *)v94 + 436;
            v104 = (uint32_t)v93;
            do {
                v105 = v101 - 64;
                v106 = *(uint32_u *)v105;
                *(ptr_u *)(v102 - 8) = v95;
                *(uint32_u *)v105 = v96;
                v103->f0x10_8 = 128;
                v103->f0x38_32 = 0xa0020000;
                *(uint32_u *)v102 = 1;
                *(uint32_u *)((void *)v103 - 4) = bswap32(v106);
                v107 = v101 - 32;
                v108 = *(uint32_u *)v107;
                *(uint32_u *)v107 = v97;
                v103->f0x0_32 = bswap32(v108);
                v109 = *(uint32_u *)v101;
                *(uint32_u *)v101 = v98;
                v103->f0x4_32 = bswap32(v109);
                v110 = v101 + 32;
                v111 = *(uint32_u *)v110;
                *(uint32_u *)v110 = v100;
                v103->f0x8_32 = bswap32(v111);
                v112 = v101 + 64;
                v113 = *(uint32_u *)v112;
                *(uint32_u *)v112 = v99;
                v103->f0xc_32 = bswap32(v113);
                v101 = v101 + 4;
                v95 = v95 + 128;
                v102 = v102 + 16;
                v103 = (void *)v103 + 128;
                v104 = v104 - 1;
            } while (v104 != 0);
            v90 = v94->f0x6e0_32;
        }
        sub_14005fe00(v91, (void *)v94 - 16, (uint32_t)v90, /*out rdi*/ &v114, /*out r15*/ &v115, /*out r12*/ &v116, /*out rsi*/ &v117, /*out rbx*/ &v118, /*out rbp*/ &v119, /*out r14*/ &v120);
        local_798 = 0;
        if ((uint32_t)v120 != 0) {
            v121 = (void *)local_768;
            v122 = (void *)v119 + 112;
            *(ptr_u *)local_790 = v122;
            local_780 = v118 + 64;
            v123 = 0;
            do {
                v124 = v123 == (uint32_t)(v120 - 1) ? (uint32_t)v116 : (uint32_t)v117;
                memcpy(v122->f0x8_64, v122->f0x0_64, v124 - local_788) /* likely */;
                v125 = (struct s_14128c650_42 *)local_780;
                v126 = v124 + 20;
                v127 = (void *)local_768;
                v122->f0x0_64 = v122->f0x8_64;
                v128 = v127 + (v124 + 21);
                *(uint32_u *)v128 = bswap32(*(uint32_u *)((void *)v125 - 64));
                *(uint32_u *)(v128 + 4) = bswap32(*(uint32_u *)((void *)v125 - 32));
                *(uint32_u *)(v128 + 8) = bswap32(v125->f0x0_32);
                *(uint32_u *)(v128 + 12) = bswap32(v125->f0x20_32);
                *(uint32_u *)(v128 + 16) = bswap32(v125->f0x40_32);
                v129 = v128 + 20;
                local_780 = (uint64_t)v125 + 4;
                v130 = v126 & 0xf;
                v131 = 15 - v130;
                v132 = 16 - v130;
                v133 = v129 + v132;
                while (v132 != 0) {
                    *(uint8_t *)v129 = v131;
                    v132 = v132 - 1;
                    v129 = v129 + 1;
                }
                v134 = *(ptr_u *)local_790;
                v135 = v126 + v131;
                local_768 = (uint64_t)v133;
                v136 = v135 + 17;
                v134->f0x10_32 = (v135 + 1 - local_788) >> 4;
                v122 = (void *)v134 + 40;
                *(uint8_t *)v121 = v115->f0x1d8_8;
                *(uint8_t *)(v121 + 1) = v115->f0x1d9_8;
                *(uint8_t *)(v121 + 2) = v115->f0x1da_8;
                *(uint8_t *)(v121 + 3) = (uint8_t)(v136 >> 8);
                v137 = local_798;
                *(uint8_t *)(v121 + 4) = v136;
                v138 = v137 + 1;
                v117 = local_784;
                local_798 = v138;
                *(ptr_u *)local_790 = v122;
                v123 = v138;
                v121 = v133;
            } while (v123 < (uint32_t)v120);
            v114 = v119->f0x6e0_32;
        }
        sub_1400679c0((void *)v119 + 112, v115, (uint32_t)v114, /*out r13*/ &v139, /*out rbx*/ &v140, /*out rbp*/ &v141);
        sub_14000b700(v141 + 432, 1024);
        sub_14000b700(v140, 160);
    } else {
        v141 = (uint64_t)local_6b8;
        v139 = 0;
    }
    __security_check_cookie(*(uint64_u *)(v141 + 1648) ^ (uint64_t)local_7b8) /* likely */;
    return v139;
}
