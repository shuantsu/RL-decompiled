/* sub_1410444a0 @ 0x1410444a0
 * 1789 bytes, 63 blocks, 450 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141044513 __chkstk
 *   0x141044544 __chkstk
 *   0x141044565 __chkstk
 *   0x141044595 __chkstk
 *   0x1410445c0 __chkstk
 *   0x1410445e8 __chkstk
 *   0x14104466f sub_141046ef0
 *   0x141044905 void AkMixer::ProcessInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int)
 * structure: 35 ifs, 0 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe80 g_14238fe80 read 2
 *   0x14238fe84 g_14238fe84 read 4
 * interface:
 *   signature: void sub_1410444a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410444a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_0) == 24, "");

struct s_1410444a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410444a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_32) == 40, "");

struct s_1410444a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_33) == 48, "");

struct s_1410444a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_34) == 12, "");

struct s_1410444a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_35) == 18, "");

struct s_1410444a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_36) == 18, "");

struct s_1410444a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410444a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_37) == 40, "");

struct s_1410444a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_38) == 56, "");

struct s_1410444a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_39) == 12, "");

struct s_1410444a0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_40) == 18, "");

struct s_1410444a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_41) == 18, "");

struct s_14106b520_3; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_1; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_0; /* likely: accessed elsewhere (types.h) */

struct s_1410444a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_42) == 12, "");

struct s_1410444a0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_1410444a0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_43) == 40, "");

struct s_1410444a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_44) == 56, "");

struct s_1410444a0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_1410444a0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_45) == 40, "");

struct s_1410444a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444a0_46) == 56, "");

// 0x1410444a0 sub_1410444a0 (1789 bytes)
// likely: that there is no result (heuristic)
void sub_1410444a0(struct s_1410444a0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v24, v25, v27, v31, v32, v33, v34, v35, v38, v44, v49, v50, v54, v63, v68, v69, v73,
        v88, v89, v90, v109, v110, v111;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v30, v37, v39, v41, v45, v46, v48, v52, v53, v55, v57, v58, v60, v64, v65, v67, v71, v72, v74,
        v79, v82, v83, v87, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v108,
        v112, v113, v114, v115, v116, v117, v118, v119, v120;
    bool v9, v23;
    int64_t v26;
    void *v28, *v29, *v36, *v40, *v56, *v59, *v80, *v81, *v102;
    struct s_1410444a0_33 *v42;
    struct s_1410444a0_34 *v43;
    struct s_1410444a0_35 *v47;
    struct s_1410444a0_36 *v51;
    struct s_1410444a0_38 *v61;
    struct s_1410444a0_39 *v62;
    struct s_1410444a0_40 *v66;
    struct s_1410444a0_41 *v70;
    struct s_14106b520_3 *v75;
    struct s_14106b520_1 *v76;
    struct s_14106b520_0 *v77;
    struct s_1410444a0_42 *v78;
    struct s_1410444a0_43 *v84;
    struct s_1410444a0_44 *v85;
    uint8_t v86, v107;
    struct s_1410444a0_45 *v105;
    struct s_1410444a0_46 *v106;
    uint8_t local_108[64];
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0xc_32;
    local_58 = xmm6;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint16_u *)&g_14238fe80;
    *(uint32_u *)local_b8 = 0;
    v3 = (uint64_t)v2 << 2;
    v4 = v3 + 15;
    if (v4 <= v3) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = a1->f0x10_32;
    v6 = (uint64_t)local_108 - (v4 & 0xfffffffffffffff0);
    local_b0 = v5;
    v7 = v5 << 3;
    local_88 = v6 + 64;
    v8 = v7 + 15;
    v9 = v8 > v7;
    if (v9) {
        v10 = v8;
    } else {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v6 - (v10 & 0xfffffffffffffff0);
    local_90 = v11 + 64;
    if (v9) {
        v12 = v8;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v11 - (v12 & 0xfffffffffffffff0);
    local_a0 = v13 + 64;
    v14 = v1 * (uint64_t)v2 * 20;
    v15 = v14 + 15;
    if (v15 <= v14) {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v13 - (v15 & 0xfffffffffffffff0);
    v17 = v16 + 64;
    v18 = (v5 * v2) << 3;
    v19 = v18 + 15;
    if (v19 <= v18) {
        v19 = 0xffffffffffffff0;
    }
    __chkstk();
    v20 = v16 - (v19 & 0xfffffffffffffff0);
    v21 = v20 + 64;
    local_a8 = v21;
    if (!v9) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v22 = v20 - (v8 & 0xfffffffffffffff0);
    local_98 = v22 + 64;
    v23 = v2 == 0;
    if (v23) {
        v24 = 0;
    } else {
        v25 = a3;
        v26 = 0;
        v27 = 0;
        v28 = (void *)local_88;
        do {
            v29 = (void *)shadow_1;
            v30 = a1->f0x10_64;
            local_78 = *(uint128_u *)a1;
            v31 = v25 - (uint32_t)v26;
            local_68 = v30;
            v32 = *(uint32_u *)&g_14238fe84 < v31 ? *(uint32_u *)&g_14238fe84 : v31;
            v26 = (uint32_t)v26 + v32;
            sub_141046ef0(&local_78, v29, (float)v26 * (1.0f / (float)(int64_t)(uint64_t)(uint32_t)a3), v17 + (uint64_t)(v1 * v27) * 20);
            v25 = shadow_2;
            v33 = v27 + 1;
            a1 = (struct s_1410444a0_0 *)shadow_0;
            *(uint32_u *)v28 = v32;
            v27 = v33;
            v28 = v28 + 4;
        } while (v27 < v2);
        v24 = *(uint32_u *)local_b8;
        v5 = local_b0;
        v21 = local_a8;
    }
    v34 = a1->f0x8_32;
    local_c8 = v34;
    if (v34 == 0) {
        v35 = v34;
    } else {
        v36 = (void *)shadow_3;
        v37 = *(uint64_u *)shadow_0;
        local_c0 = v37;
        v35 = v34;
        v38 = 0;
        do {
            v39 = *(uint16_u *)v37;
            v40 = (void *)shadow_1;
            local_a8 = v39;
            v41 = v39 << 3;
            v42 = *(ptr_u *)(*(uint64_u *)(v40 + v41) + 32);
            v43 = *(ptr_u *)(v36 + v41);
            local_b0 = (uint64_t)v42;
            v44 = v43->f0x8_32 & 0xff;
            if (v44 == 0) goto continue_b26;
            *(uint64_u *)local_b8 = v44;
            v45 = 0;
            v46 = 0;
            do {
                v47 = *(ptr_u *)(v36 + (v39 << 3));
                v48 = (uint64_t)v24 << 3;
                *(uint64_u *)(local_90 + v48) = v47->f0x10_16 * v45 + v47->f0x0_64;
                *(uint64_u *)(local_a0 + v48) = v42->f0x28_64 + v46;
                if (v23) goto continue_b24;
                v49 = 0;
                do {
                    v50 = v49 + 1;
                    *(uint64_u *)(v21 + ((uint64_t)((uint32_t)v5 * v49 + v24) << 3)) = v17 + (uint64_t)(v1 * v49 + v38) * 20;
                    v49 = v50;
                } while (v49 < v2);
                v39 = local_a8;
            continue_b24:
                v24 = v24 + 1;
                v42 = (struct s_1410444a0_33 *)local_b0;
                v51 = *(ptr_u *)(a5 + (v39 << 3));
                v52 = v51->f0x10_16 * v45 + v51->f0x0_64;
                v53 = *(uint64_u *)local_b8;
                *(uint64_u *)local_b8 = v53 - 1;
                *(uint64_u *)(local_98 + v48) = v52;
                v36 = (void *)shadow_3;
                v45 = v45 + 4;
                v46 = v46 + 16;
            } while (v53 != 1);
            v35 = local_c8;
        continue_b26:
            v54 = v38 + 1;
            v37 = local_c0 + 2;
            local_c0 = v37;
            v38 = v54;
        } while (v38 < v35);
    }
    v55 = v35;
    if (v35 < v1) {
        v56 = (void *)shadow_3;
        v57 = *(uint64_u *)shadow_0 + (v55 << 1);
        local_c0 = v57;
        do {
            v58 = *(uint16_u *)v57;
            v59 = (void *)shadow_1;
            local_a8 = v58;
            v60 = v58 << 3;
            v61 = *(ptr_u *)(*(uint64_u *)(v59 + v60) + 32);
            v62 = *(ptr_u *)(v56 + v60);
            local_b0 = (uint64_t)v61;
            v63 = v62->f0x8_32 & 0xff;
            if (v63 == 0) goto continue_b35;
            *(uint64_u *)local_b8 = v63;
            v64 = 0;
            v65 = 0;
            do {
                v66 = *(ptr_u *)(v56 + (v58 << 3));
                v67 = (uint64_t)v24 << 3;
                *(uint64_u *)(local_90 + v67) = v66->f0x10_16 * v64 + v66->f0x0_64;
                *(uint64_u *)(local_a0 + v67) = v61->f0x30_64 + v65;
                if (v23) goto continue_b34;
                v68 = 0;
                do {
                    v69 = v68 + 1;
                    *(uint64_u *)(v21 + ((uint64_t)((uint32_t)v5 * v68 + v24) << 3)) = v17 + (uint64_t)(v1 * v68 + (uint32_t)v55) * 20;
                    v68 = v69;
                } while (v68 < v2);
                v58 = local_a8;
            continue_b34:
                v24 = v24 + 1;
                v61 = (struct s_1410444a0_38 *)local_b0;
                v70 = *(ptr_u *)(a5 + (v58 << 3));
                v71 = v70->f0x10_16 * v64 + v70->f0x0_64;
                v72 = *(uint64_u *)local_b8;
                *(uint64_u *)local_b8 = v72 - 1;
                *(uint64_u *)(local_98 + v67) = v71;
                v56 = (void *)shadow_3;
                v64 = v64 + 4;
                v65 = v65 + 16;
            } while (v72 != 1);
        continue_b35:
            v73 = (uint32_t)v55 + 1;
            v57 = local_c0 + 2;
            local_c0 = v57;
            v55 = v73;
        } while (v73 < v1);
        v35 = local_c8;
    }
    v74 = local_88;
    v75 = (struct s_14106b520_3 *)local_a0;
    v76 = (struct s_14106b520_1 *)local_98;
    v77 = (struct s_14106b520_0 *)local_90;
    *(uint32_u *)(v22 + 48) = v24;
    *(uint32_u *)(v22 + 40) = v2;
    *(uint64_u *)(v22 + 32) = v74;
    AkMixer__ProcessInterpBiquadFilter(v77, v76, v21, v75, v74, v2, v24);
    v78 = (struct s_1410444a0_42 *)shadow_0;
    v79 = v17 + (uint64_t)((uint32_t)((uint64_t)v2 - 1) * v1) * 20;
    if (v35 != 0) {
        v80 = (void *)shadow_1;
        v81 = (void *)v78->f0x0_64;
        v82 = v79;
        v83 = v78->f0x8_32;
        do {
            v84 = *(ptr_u *)(v80 + ((uint64_t)*(uint16_u *)v81 << 3));
            v85 = (struct s_1410444a0_44 *)v84->f0x20_64;
            v86 = v84->f0x0_32;
            *(uint128_u *)v85 = *(uint128_u *)v82;
            v85->f0x10_32 = *(uint32_u *)(v82 + 16);
            if (v86 < 4) {
                if (v86 == 0) goto continue_b48;
                v87 = 0;
                v88 = 0;
            } else {
                v89 = ((uint32_t)((uint64_t)v86 - 4) >> 2) + 1;
                v90 = v89 << 2;
                v91 = 0;
                v92 = 48;
                v93 = v89;
                do {
                    v91 = v91 + 64;
                    v92 = v92 + 64;
                    v94 = *(uint64_u *)(v91 + v85->f0x28_64 - 64);
                    *(uint128_u *)(v91 + v85->f0x30_64 - 64) = ((uint128_t)v94 << 64) | v94;
                    v95 = *(uint64_u *)(v85->f0x28_64 + v91 - 48);
                    *(uint128_u *)(v85->f0x30_64 + v91 - 48) = ((uint128_t)v95 << 64) | v95;
                    v96 = *(uint64_u *)(v85->f0x28_64 + v92 - 80);
                    *(uint128_u *)(v85->f0x30_64 + v91 - 32) = ((uint128_t)v96 << 64) | v96;
                    v97 = *(uint64_u *)(v91 + v85->f0x28_64 - 16);
                    *(uint128_u *)(v91 + v85->f0x30_64 - 16) = ((uint128_t)v97 << 64) | v97;
                    v93 = v93 - 1;
                } while (v93 != 0);
                if (v90 >= v86) goto continue_b48;
                v87 = (uint64_t)v89 << 2;
                v88 = v90;
            }
            v98 = v87 << 4;
            v99 = v86 - v88;
            do {
                v98 = v98 + 16;
                v100 = *(uint64_u *)(v98 + v85->f0x28_64 - 16);
                *(uint128_u *)(v98 + v85->f0x30_64 - 16) = ((uint128_t)v100 << 64) | v100;
                v99 = v99 - 1;
            } while (v99 != 0);
        continue_b48:
            v81 = v81 + 2;
            v82 = v82 + 20;
            v83 = v83 - 1;
        } while (v83 != 0);
        v35 = local_c8;
        v78 = (struct s_1410444a0_42 *)shadow_0;
    }
    if (v35 >= v1) {
        return;
    }
    v101 = v35;
    v102 = (void *)(v78->f0x0_64 + (v101 << 1));
    v103 = v79 + v101 * 20;
    v104 = v1 - v35;
    do {
        v105 = *(ptr_u *)(shadow_1 + ((uint64_t)*(uint16_u *)v102 << 3));
        v106 = (struct s_1410444a0_46 *)v105->f0x20_64;
        v107 = v105->f0x0_32;
        *(uint128_u *)((void *)v106 + 20) = *(uint128_u *)v103;
        v106->f0x24_32 = *(uint32_u *)(v103 + 16);
        if (v107 < 4) {
            if (v107 == 0) goto continue_b61;
            v108 = 0;
            v109 = 0;
        } else {
            v110 = ((uint32_t)((uint64_t)v107 - 4) >> 2) + 1;
            v111 = v110 << 2;
            v112 = 0;
            v113 = v110;
            do {
                v112 = v112 + 64;
                v114 = *(uint64_u *)(v106->f0x30_64 + v112 - 56);
                *(uint128_u *)(v112 + v106->f0x28_64 - 64) = ((uint128_t)v114 << 64) | v114;
                v115 = *(uint64_u *)(v106->f0x30_64 + v112 - 40);
                *(uint128_u *)(v112 + v106->f0x28_64 - 48) = ((uint128_t)v115 << 64) | v115;
                v116 = *(uint64_u *)(v106->f0x30_64 + v112 - 24);
                *(uint128_u *)(v112 + v106->f0x28_64 - 32) = ((uint128_t)v116 << 64) | v116;
                v117 = *(uint64_u *)(v106->f0x30_64 + v112 - 8);
                *(uint128_u *)(v112 + v106->f0x28_64 - 16) = ((uint128_t)v117 << 64) | v117;
                v113 = v113 - 1;
            } while (v113 != 0);
            if (v111 >= v107) goto continue_b61;
            v108 = (uint64_t)v110 << 2;
            v109 = v111;
        }
        v118 = v108 << 4;
        v119 = v107 - v109;
        do {
            v118 = v118 + 16;
            v120 = *(uint64_u *)(v106->f0x30_64 + v118 - 8);
            *(uint128_u *)(v118 + v106->f0x28_64 - 16) = ((uint128_t)v120 << 64) | v120;
            v119 = v119 - 1;
        } while (v119 != 0);
    continue_b61:
        v102 = v102 + 2;
        v103 = v103 + 20;
        v104 = v104 - 1;
    } while (v104 != 0);
    return;
}
