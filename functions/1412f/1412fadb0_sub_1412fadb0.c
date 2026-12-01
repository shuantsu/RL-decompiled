/* sub_1412fadb0 @ 0x1412fadb0
 * 2024 bytes, 44 blocks, 497 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fadc2 __chkstk
 *   0x1412fae96 sub_14128c590
 *   0x1412faecf sub_14005d100
 *   0x1412faf22 sub_14128c590
 *   0x1412faf43 memcpy (import)
 *   0x1412faf52 sub_1412800e0
 *   0x1412fafaa sub_14128c590
 *   0x1412fafb5 sub_1412800e0
 *   0x1412fb005 sub_140058c10
 *   0x1412fb0ad sub_140058c10
 *   0x1412fb17f sub_14128c590
 *   0x1412fb1b3 sub_14128c590
 *   0x1412fb273 sub_14003f300
 *   0x1412fb341 sub_14003f300
 *   0x1412fb3d7 sub_14003f300
 *   0x1412fb49e sub_14128c590
 *   0x1412fb4a9 sub_1412800e0
 *   0x1412fb554 sub_140058c10
 *   0x1412fb566 sub_14128c590
 *   0x1412fb57f __security_check_cookie
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412fadb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fadb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[379];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[264];
    uint32_t f0x2cc_32;
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[64];
    uint32_t f0x314_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_0) == 792, "");

struct s_14128c590_0; /* likely: accessed elsewhere (types.h) */

struct s_1412800e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412fadb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[64];
    uint32_t f0x310_32;
    uint32_t f0x314_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_32) == 792, "");

struct s_1412fadb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_33) == 20, "");

struct s_1412fadb0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_34) == 20, "");

struct s_1412fadb0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_35) == 64, "");

struct s_1412fadb0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_36) == 20, "");

struct s_1412fadb0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_37) == 4, "");

struct s_1412fadb0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_38) == 20, "");

struct s_1412fadb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fadb0_39) == 716, "");

// 0x1412fadb0 sub_1412fadb0 (2024 bytes)
// likely: the result (heuristic)
int32_t sub_1412fadb0(struct s_1412fadb0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v13, v15, v23, v24, v25, v37, v47, v48, v51, v52, v54, v55,
        v57, v58, v60, v62, v63, v66, v67, v69, v72, v75, v84, v86, v88, v91, v95;
    struct s_14128c590_0 *v5;
    void *v8, *v16, *v26, *v27, *v28, *v29, *v38, *v53, *v64;
    uint32_t v11, v12, v32, v33, v34, v35, v36, v49, v50, v59, v68, v77, v78, v80, v87, v89, v90, v92,
        v93, v94, v96;
    struct s_1412800e0_1 *v14;
    uint128_t v17, v18, v19, v20, v21, v30, v39, v40, v41, v42, v43, v44, v74, v76, v79, v81, v82, v83;
    struct s_1412800e0_1 *v22;
    struct s_1412fadb0_32 *v31;
    struct s_1412fadb0_33 *v45;
    struct s_14128c590_0 *v46;
    struct s_1412fadb0_34 *v56;
    struct s_1412fadb0_35 *v61;
    struct s_1412fadb0_36 *v65;
    struct s_1412fadb0_37 *v70;
    struct s_1412fadb0_38 *v71;
    struct s_1412fadb0_39 *v73;
    struct s_1412800e0_1 *v85;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    __chkstk();
    v1 = a1->f0x1b8_64;
    local_98 = (uint64_t)a2;
    local_b8 = 0;
    v2 = 64 - a1->f0x314_32;
    a1->f0x1b8_64 = 0xffffffffffffffff;
    if (((uint8_t)a4 & 0xf) != 0) {
        return 0;
    }
    if ((a1->f0x3c_8 & 2) != 0) {
        if (v1 != -1) {
            if (a4 != ((v1 + 36) & 0xfffffffffffffff0)) {
                return 0;
            }
            v3 = a1->f0x1c0_32 > 769 ? (uint64_t)16 : 0;
            local_b8 = v3;
        } else {
            v3 = 0;
            v1 = a4;
        }
        if (v1 <= v2 + v3) {
            v4 = 0;
            v5 = (void *)a1 + 696;
            v6 = 0;
        } else {
            v7 = (v1 - v2 - v3) >> 6;
            local_a8 = v7;
            if (v7 == 0) {
                v4 = 0;
                v5 = (void *)a1 + 696;
                v6 = 0;
            } else {
                v8 = (void *)a1 + 696;
                sub_14128c590(v8, a3 + v3, v2, /*out r13*/ &v1, /*out r14*/ &v5, /*out r12*/ &v9);
                v10 = local_a8;
                sub_14005d100(a3, a2, v10, (void *)a1 + 192, (void *)a1 + 148, v5, a3 + v9 + local_b8, /*out rdi*/ &a3, /*out rsi*/ &a1);
                v6 = v10 << 6;
                v11 = (uint32_t)(v10 >> 23) + a1->f0x2d0_32;
                a1->f0x2d0_32 = v11;
                v12 = v10 << 9;
                a1->f0x2cc_32 = a1->f0x2cc_32 + v12;
                if (a1->f0x2cc_32 < v12) {
                    a1->f0x2d0_32 = v11 + 1;
                }
                v4 = v9 + v6;
                v3 = local_b8;
            }
        }
        v13 = v4 + v3;
        sub_14128c590(v5, a3 + v13, v1 - v13, /*out r14*/ &v14, /*out r13*/ &v15);
        if (v15 != a4) {
            if (a3 != a2) {
                memcpy(a2 + v6, a3 + v6, v15 - v6) /* likely */;
            }
            v16 = a2 + v15;
            sub_1412800e0(__noarg, v14);
            v17 = *(uint128_u *)((void *)a1 + 616);
            *(uint128_u *)v14 = *(uint128_u *)((void *)a1 + 600);
            v18 = *(uint128_u *)((void *)a1 + 632);
            *(uint128_u *)((void *)v14 + 16) = v17;
            v19 = *(uint128_u *)((void *)a1 + 648);
            *(uint128_u *)((void *)v14 + 32) = v18;
            v20 = *(uint128_u *)((void *)a1 + 664);
            *(uint128_u *)((void *)v14 + 48) = v19;
            v21 = *(uint128_u *)((void *)a1 + 680);
            *(uint128_u *)((void *)v14 + 64) = v20;
            *(uint128_u *)((void *)v14 + 80) = v21;
            sub_14128c590(v14, v16, 20, /*out r14*/ &v22);
            sub_1412800e0(v16, v22, /*out rbp*/ &a4, /*out r13*/ &v23);
            v24 = v23 + 20;
            if (v24 < a4) {
                v25 = a4 - v24;
                v26 = a2 + v24;
                while (v25 != 0) {
                    *(uint8_t *)v26 = (uint32_t)a4 - (uint32_t)v24 - 1;
                    v25 = v25 - 1;
                    v26 = v26 + 1;
                }
            }
            a3 = a2;
        }
        sub_140058c10(a3 + v6, a2 + v6, a4 - v6, (void *)a1 + 192, (void *)a1 + 148, 1);
        return 1;
    }
    if (v1 == -1) {
        sub_140058c10(a3, a2, a4, (void *)a1 + 192, (void *)a1 + 148, 0, /*out rsi*/ &v27);
        sub_14128c590(v27 + 696, a2, a4);
        return 1;
    }
    v28 = (void *)a1 + v1;
    if ((((uint32_t)*(uint8_t *)(v28 + 444) << 8) | *(uint8_t *)(v28 + 445)) < 770) {
        if (a4 < 21) {
            return 0;
        }
        v29 = (void *)a1 + 148;
    } else {
        if (a4 < 37) {
            return 0;
        }
        v30 = *(uint128_u *)a3;
        a2 = a2 + 16;
        v29 = (void *)a1 + 148;
        local_98 = (uint64_t)a2;
        *(uint128_u *)v29 = v30;
        a4 = a4 - 16;
        a3 = a3 + 16;
    }
    sub_140058c10(a3, a2, a4, (void *)a1 + 192, v29, 0, /*out rsi*/ &v31);
    v32 = *(uint8_t *)(a2 + a4 - 1);
    v33 = a4 - 21;
    v34 = (uint8_t)(((255 - v33) >> 24) | v33);
    local_a0 = v34;
    v35 = ((v34 - v32) | (v34 ^ v32)) >> 31;
    local_ac = v35 - 1;
    local_b0 = -v35;
    v36 = (local_ac & v32) | (local_b0 & v34);
    local_b0 = v36;
    v37 = a4 - (v36 + 21);
    v38 = (void *)v31 + v1;
    *(uint8_t *)(v38 + 447) = v37;
    *(uint8_t *)(v38 + 446) = (uint8_t)(v37 >> 8);
    v39 = *(uint128_u *)((void *)v31 + 504);
    local_b8 = v37;
    v40 = *(uint128_u *)((void *)v31 + 520);
    *(uint128_u *)&v31->f0x2b8_32 = v39;
    v41 = *(uint128_u *)((void *)v31 + 536);
    *(uint128_u *)&v31->f0x2c8_32 = v40;
    v42 = *(uint128_u *)((void *)v31 + 552);
    *(uint128_u *)((void *)v31 + 728) = v41;
    v43 = *(uint128_u *)((void *)v31 + 568);
    *(uint128_u *)((void *)v31 + 744) = v42;
    v44 = *(uint128_u *)((void *)v31 + 584);
    *(uint128_u *)((void *)v31 + 760) = v43;
    *(uint128_u *)((void *)v31 + 776) = v44;
    sub_14128c590((void *)v31 + 696, (void *)v31 + 448, v1, /*out r14*/ &v45, /*out r12*/ &v46);
    v47 = a4 - 20;
    if (v47 >= 320) {
        v48 = 64 - v31->f0x314_32 + ((a4 - 340) & 0xffffffffffffffc0);
        sub_14128c590(v46, a2, v48, /*out r14*/ &v45);
        a2 = a2 + v48;
        local_b8 = local_b8 - v48;
        v37 = local_b8;
        local_98 = (uint64_t)a2;
        v47 = v47 - v48;
    }
    v49 = v31->f0x314_32;
    v50 = (uint32_t)(v37 << 3) + v31->f0x2cc_32;
    v45->f0x0_64 = 0;
    v45->f0x8_64 = 0;
    v45->f0x10_32 = 0;
    v51 = bswap32(v50);
    local_a8 = v51;
    if (v47 == 0) {
        v52 = 0;
    } else {
        v53 = a2 + v37;
        local_90 = (uint64_t)v53;
        v54 = -v37;
        v52 = 0;
        do {
            v55 = v37 - v52;
            *(uint8_t *)((void *)v31 + v49 + 724) = (~((uint8_t)(v55 >> 56) | (uint8_t)(v54 >> 56)) & 0x80) | (*(uint8_t *)(v53 + v54) & (uint8_t)(v54 >> 56));
            if (v49 != 63) {
                v49 = v49 + 1;
            } else {
                v31->f0x310_32 = v31->f0x310_32 | ((uint32_t)-((v55 + 7) >> 63) & (uint32_t)v51);
                sub_14003f300((void *)v31 + 696, (void *)v31 + 724, 1, /*out rbp*/ &v47, /*out r12*/ &v52, /*out r14*/ &v56, /*out rsi*/ &v31, /*out rdi*/ &v57, /*out rbx*/ &v58, /*out r13*/ &v54);
                v51 = local_a8;
                v59 = -(uint32_t)((v54 - 72) >> 63) & (uint32_t)v57;
                v56->f0x0_32 = v56->f0x0_32 | (v59 & v31->f0x2b8_32);
                v56->f0x4_32 = v56->f0x4_32 | (v31->f0x2bc_32 & v59);
                v56->f0x8_32 = v56->f0x8_32 | (v31->f0x2c0_32 & v59);
                v56->f0xc_32 = v56->f0xc_32 | (v31->f0x2c4_32 & v59);
                v56->f0x10_32 = v56->f0x10_32 | (v31->f0x2c8_32 & v59);
                v49 = v58;
            }
            v52 = v52 + 1;
            v53 = (void *)local_90;
            v54 = v54 + 1;
            v37 = local_b8;
        } while (v52 < v47);
        a2 = (void *)local_98;
    }
    v60 = v49;
    v61 = (void *)v31 + 724;
    if (v49 <= 63) {
        v62 = 64 - v60;
        v63 = v62;
        v64 = (void *)v61 + v60;
        while (v63 != 0) {
            *(uint8_t *)v64 = 0;
            v63 = v63 - 1;
            v64 = v64 + 1;
        }
        v52 = v52 + v62;
    }
    if (v49 >= 57) {
        v31->f0x310_32 = v31->f0x310_32 | ((uint32_t)-((local_b8 - v52 + 8) >> 63) & (uint32_t)v51);
        sub_14003f300((void *)v31 + 696, v61, 1, /*out r13*/ &v61, /*out r14*/ &v65, /*out rsi*/ &v31, /*out rdi*/ &v66, /*out r12*/ &v67);
        v68 = -(uint32_t)((v67 - local_b8 - 73) >> 63) & (uint32_t)v66;
        v65->f0x0_32 = v65->f0x0_32 | (v68 & v31->f0x2b8_32);
        v65->f0x4_32 = v65->f0x4_32 | (v31->f0x2bc_32 & v68);
        v65->f0x8_32 = v65->f0x8_32 | (v31->f0x2c0_32 & v68);
        v65->f0xc_32 = v65->f0xc_32 | (v31->f0x2c4_32 & v68);
        v65->f0x10_32 = v65->f0x10_32 | (v31->f0x2c8_32 & v68);
        v61->f0x0_64 = 0;
        v61->f0x8_64 = 0;
        v61->f0x10_64 = 0;
        v61->f0x18_64 = 0;
        v61->f0x20_64 = 0;
        v61->f0x28_64 = 0;
        v61->f0x30_64 = 0;
        v61->f0x38_64 = 0;
    }
    v61->f0x3c_32 = local_a8;
    sub_14003f300((void *)v31 + 696, v61, 1, /*out rbx*/ &v69, /*out r13*/ &v70, /*out r14*/ &v71, /*out r12*/ &v72, /*out rsi*/ &v73);
    v74 = *(uint128_u *)((void *)v73 + 600);
    v75 = local_b8;
    v76 = *(uint128_u *)((void *)v73 + 616);
    v77 = -(uint32_t)((v72 - v75 - 73) >> 63);
    v71->f0x0_32 = bswap32((v77 & v70->f0x0_32) | v71->f0x0_32);
    v71->f0x4_32 = bswap32((v73->f0x2bc_32 & v77) | v71->f0x4_32);
    v71->f0x8_32 = bswap32((v73->f0x2c0_32 & v77) | v71->f0x8_32);
    v71->f0xc_32 = bswap32((v73->f0x2c4_32 & v77) | v71->f0xc_32);
    v78 = v73->f0x2c8_32;
    *(uint128_u *)v70 = v74;
    v79 = *(uint128_u *)((void *)v73 + 632);
    v80 = (v78 & v77) | v71->f0x10_32;
    *(uint128_u *)((void *)v70 + 16) = v76;
    v81 = *(uint128_u *)((void *)v73 + 648);
    v71->f0x10_32 = bswap32(v80);
    *(uint128_u *)((void *)v70 + 32) = v79;
    v82 = *(uint128_u *)((void *)v73 + 664);
    *(uint128_u *)((void *)v70 + 48) = v81;
    v83 = *(uint128_u *)((void *)v73 + 680);
    *(uint128_u *)((void *)v70 + 64) = v82;
    *(uint128_u *)((void *)v70 + 80) = v83;
    sub_14128c590(v70, v71, 20, /*out r14*/ &v84, /*out r13*/ &v85);
    sub_1412800e0(__noarg, v85, /*out rbp*/ &v86);
    v87 = local_a0;
    v88 = v86 - v87 - v75 - 1;
    if (v87 != -20) {
        v89 = local_b0;
        v90 = v69;
        v91 = v69;
        for (;;) {
            v92 = *(uint8_t *)(a2 + v75 + v88 + v69);
            v93 = -v88;
            v94 = (int32_t)((uint32_t)v69 - v93 - 20) >> 31;
            v95 = v69 + 1;
            v96 = v94 & ((int32_t)(v93 - (uint32_t)v69 - 1) >> 31);
            v90 = v90 | ((v92 ^ v89) & ~v94) | ((*(uint8_t *)(v91 + v84) ^ v92) & v96);
            if (v95 < v87 + 20) {
                v69 = v95;
                v91 = v91 + (v96 & 1);
            } else {
                v69 = v90;
                break;
            }
        }
    }
    return ((-(uint32_t)v69 >> 31) - 1) & local_ac & 1;
}
