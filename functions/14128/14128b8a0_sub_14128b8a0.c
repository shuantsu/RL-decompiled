/* sub_14128b8a0 @ 0x14128b8a0
 * 2009 bytes, 43 blocks, 508 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128b8b2 __chkstk
 *   0x14128b8df sub_140278d80
 *   0x14128b91e sub_1403e9b40
 *   0x14128b99e sub_14128c590
 *   0x14128b9d3 sub_14005d100
 *   0x14128ba2f sub_14128c590
 *   0x14128ba50 memcpy (import)
 *   0x14128ba5f sub_1412800e0
 *   0x14128bab1 sub_14128c590
 *   0x14128babc sub_1412800e0
 *   0x14128bb0b sub_140058c10
 *   0x14128bbaa sub_140058c10
 *   0x14128bc71 sub_14128c590
 *   0x14128bca9 sub_14128c590
 *   0x14128bd6e sub_14003f300
 *   0x14128be37 sub_14003f300
 *   0x14128bec8 sub_14003f300
 *   0x14128bf85 sub_14128c590
 *   0x14128bf90 sub_1412800e0
 *   0x14128c035 sub_140058c10
 *   0x14128c047 sub_14128c590
 *   0x14128c060 __security_check_cookie
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14128b8a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128b8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[60];
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint8_t _pad_0x214[4];
    uint64_t f0x218_64;
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b8a0_32) == 548, "");

struct s_1412800e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14128b8a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b8a0_33) == 20, "");

struct s_14128b8a0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14128b8a0_34) == 64, "");

struct s_14128b8a0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b8a0_35) == 20, "");

struct s_14128b8a0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b8a0_36) == 20, "");

struct s_14128b8a0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b8a0_37) == 4, "");

struct s_14128b8a0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b8a0_38) == 20, "");

struct s_14128b8a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b8a0_39) == 456, "");

// 0x14128b8a0 sub_14128b8a0 (2009 bytes)
// likely: the result (heuristic)
int32_t sub_14128b8a0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14128b8a0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v14, v15, v16, v24, v25, v26, v28, v38, v46, v47, v48,
        v49, v50, v54, v55, v56, v57, v59, v60, v62, v63, v64, v67, v68, v70, v73, v84, v88, v90, v94;
    struct s_1412800e0_1 *v6;
    uint32_t v12, v13, v32, v33, v34, v35, v36, v37, v51, v52, v53, v61, v69, v77, v78, v80, v86, v89,
        v91, v92, v93, v95;
    void *v17, *v18, *v27, *v29, *v30, *v65, *v87;
    uint128_t v19, v20, v21, v22, v23, v39, v40, v41, v42, v43, v44, v75, v76, v79, v81, v82, v83;
    struct s_14128b8a0_33 *v31;
    struct s_14128b8a0_34 *v45;
    struct s_14128b8a0_35 *v58;
    struct s_14128b8a0_36 *v66;
    struct s_14128b8a0_37 *v71;
    struct s_14128b8a0_38 *v72;
    struct s_14128b8a0_39 *v74;
    struct s_1412800e0_1 *v85;
    uint64_t local_b8;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;

    __chkstk();
    local_98 = (uint64_t)a2;
    local_b8 = (uint64_t)a1;
    v1 = (struct s_14128b8a0_32 *)sub_140278d80(a1);
    *(uint64_u *)local_a8 = 0;
    v2 = 64 - v1->f0x210_32;
    v3 = v1->f0x218_64;
    v1->f0x218_64 = 0xffffffffffffffff;
    if (((uint8_t)a4 & 0xf) != 0) {
        return 0;
    }
    if ((uint32_t)sub_1403e9b40(a1) != 0) {
        if (v3 != -1) {
            if (a4 != ((v3 + 36) & 0xfffffffffffffff0)) {
                return 0;
            }
            v4 = v1->f0x220_32 > 769 ? (uint64_t)16 : 0;
            *(uint64_u *)local_a8 = v4;
            a4 = v3;
        } else {
            v4 = 0;
        }
        if (a4 <= v4 + v2) {
            v5 = 0;
            v6 = (void *)v1 + 436;
            v7 = 0;
        } else {
            v8 = a4 - v2 - v4;
            v9 = v8 >> 6;
            local_a0 = v9;
            if (v9 == 0) {
                v5 = 0;
                v6 = (void *)v1 + 436;
                v7 = 0;
            } else {
                v10 = *(uint64_u *)local_a8;
                sub_14128c590((void *)v1 + 436, a3 + v10, v2, /*out r12*/ &a4, /*out r13*/ &v11);
                sub_14005d100(a3, a2, v9, v1, (void *)a1 + 40, (void *)v1 + 436, a3 + v11 + v10, /*out rdi*/ &a3, /*out rsi*/ &v6);
                v7 = v8 & 0xffffffffffffffc0;
                v5 = v11 + v7;
                v12 = (uint32_t)(v8 >> 29) + v1->f0x1cc_32;
                v1->f0x1cc_32 = v12;
                v13 = v9 << 9;
                v1->f0x1c8_32 = v1->f0x1c8_32 + v13;
                if (v1->f0x1c8_32 < v13) {
                    v1->f0x1cc_32 = v12 + 1;
                }
            }
        }
        v14 = v5 + *(uint64_u *)local_a8;
        sub_14128c590(v6, a3 + v14, a4 - v14, /*out r14*/ &v15, /*out r12*/ &v16);
        if (v16 != v15) {
            if (a3 != a2) {
                memcpy(a2 + v7, a3 + v7, v16 - v7) /* likely */;
            }
            v17 = a2 + v16;
            sub_1412800e0(__noarg, v6, /*out rbp*/ &v18);
            v19 = *(uint128_u *)(v18 + 356);
            *(uint128_u *)v6 = *(uint128_u *)(v18 + 340);
            v20 = *(uint128_u *)(v18 + 372);
            *(uint128_u *)((void *)v6 + 16) = v19;
            v21 = *(uint128_u *)(v18 + 388);
            *(uint128_u *)((void *)v6 + 32) = v20;
            v22 = *(uint128_u *)(v18 + 404);
            *(uint128_u *)((void *)v6 + 48) = v21;
            v23 = *(uint128_u *)(v18 + 420);
            *(uint128_u *)((void *)v6 + 64) = v22;
            *(uint128_u *)((void *)v6 + 80) = v23;
            sub_14128c590(v6, v17, 20, /*out r14*/ &v15);
            sub_1412800e0(v17, v6, /*out rbp*/ &v1, /*out r12*/ &v24);
            v25 = v24 + 20;
            if (v25 < v15) {
                v26 = v15 - v25;
                v27 = a2 + v25;
                while (v26 != 0) {
                    *(uint8_t *)v27 = (uint32_t)v15 - (uint32_t)v25 - 1;
                    v26 = v26 - 1;
                    v27 = v27 + 1;
                }
            }
            a3 = a2;
        }
        sub_140058c10(a3 + v7, a2 + v7, v15 - v7, v1, (void *)a1 + 40, 1);
        return 1;
    }
    if (v3 == -1) {
        sub_140058c10(a3, a2, a4, v1, (void *)a1 + 40, 0);
        sub_14128c590((void *)v1 + 436, a2, a4);
        return 1;
    }
    v28 = v3 + (uint64_t)v1;
    if ((((uint32_t)*(uint8_t *)(v28 + 540) << 8) | *(uint8_t *)(v28 + 541)) < 770) {
        if (a4 < 21) {
            return 0;
        }
        v29 = (void *)a1 + 40;
        v30 = a2;
    } else {
        if (a4 < 37) {
            return 0;
        }
        a2 = a2 + 16;
        v29 = (void *)a1 + 40;
        *(uint128_u *)v29 = *(uint128_u *)a3;
        a4 = a4 - 16;
        a3 = a3 + 16;
        v30 = a2;
    }
    sub_140058c10(a3, a2, a4, v1, v29, 0, /*out rsi*/ &v31);
    v32 = *(uint8_t *)(a2 + a4 - 1);
    v33 = a4 - 21;
    v34 = (uint8_t)(((255 - v33) >> 24) | v33);
    *(uint32_u *)local_a8 = v34;
    v35 = ((v34 - v32) | (v34 ^ v32)) >> 31;
    v36 = v35 - 1;
    v37 = (v36 & v32) | (-v35 & v34);
    v38 = a4 - (v37 + 21);
    *(uint8_t *)(v28 + 543) = v38;
    *(uint8_t *)(v28 + 542) = (uint8_t)(v38 >> 8);
    v39 = *(uint128_u *)((void *)v1 + 244);
    local_b8 = v38;
    v40 = *(uint128_u *)((void *)v1 + 260);
    *(uint128_u *)&v1->f0x1b4_32 = v39;
    v41 = *(uint128_u *)((void *)v1 + 276);
    *(uint128_u *)&v1->f0x1c4_32 = v40;
    v42 = *(uint128_u *)((void *)v1 + 292);
    *(uint128_u *)((void *)v1 + 468) = v41;
    v43 = *(uint128_u *)((void *)v1 + 308);
    *(uint128_u *)((void *)v1 + 484) = v42;
    v44 = *(uint128_u *)((void *)v1 + 324);
    *(uint128_u *)((void *)v1 + 500) = v43;
    *(uint128_u *)((void *)v1 + 516) = v44;
    sub_14128c590((void *)v1 + 436, (void *)v1 + 544, v3, /*out r13*/ &v45, /*out r14*/ &v46);
    v47 = v46 - 20;
    if (v47 < 320) {
        v48 = v38;
    } else {
        v49 = 64 - v1->f0x210_32 + ((v46 - 340) & 0xffffffffffffffc0);
        sub_14128c590((void *)v1 + 436, a2, v49, /*out r13*/ &v45, /*out r14*/ &v50);
        a2 = a2 + v49;
        v38 = v38 - v49;
        local_b8 = v38;
        v47 = v50 - v49;
        v48 = v38;
        v30 = a2;
    }
    v51 = v1->f0x210_32;
    v52 = (uint32_t)(v38 << 3) + v1->f0x1c8_32;
    v31->f0x0_64 = 0;
    v31->f0x8_64 = 0;
    v31->f0x10_32 = 0;
    v53 = bswap32(v52);
    if (v47 == 0) {
        v54 = 0;
    } else {
        v55 = -v38;
        v56 = v38;
        v54 = 0;
        do {
            v57 = v56 - v54;
            *(uint8_t *)((void *)v1 + v51 + 464) = (~((uint8_t)(v57 >> 56) | (uint8_t)(v55 >> 56)) & 0x80) | (*(uint8_t *)(a2 + v38 + v55) & (uint8_t)(v55 >> 56));
            if (v51 != 63) {
                v51 = v51 + 1;
            } else {
                v1->f0x20c_32 = v1->f0x20c_32 | ((uint32_t)-((v57 + 7) >> 63) & v53);
                sub_14003f300((void *)v1 + 436, (void *)v1 + 464, 1, /*out r14*/ &v47, /*out r12*/ &v54, /*out rsi*/ &v58, /*out rdi*/ &v59, /*out rbx*/ &v60, /*out r13*/ &v55, /*out rbp*/ &v1);
                v61 = -(uint32_t)((v55 - 72) >> 63) & (uint32_t)v59;
                v58->f0x0_32 = v58->f0x0_32 | (v1->f0x1b4_32 & v61);
                v58->f0x4_32 = v58->f0x4_32 | (v1->f0x1b8_32 & v61);
                v58->f0x8_32 = v58->f0x8_32 | (v1->f0x1bc_32 & v61);
                v58->f0xc_32 = v58->f0xc_32 | (v1->f0x1c0_32 & v61);
                v58->f0x10_32 = v58->f0x10_32 | (v1->f0x1c4_32 & v61);
                v51 = v60;
            }
            v54 = v54 + 1;
            v55 = v55 + 1;
            v56 = v48;
        } while (v54 < v47);
        v45 = (void *)v1 + 464;
        a2 = v30;
    }
    v62 = v51;
    if (v51 <= 63) {
        v63 = 64 - v62;
        v64 = v63;
        v65 = (void *)v45 + v62;
        while (v64 != 0) {
            *(uint8_t *)v65 = 0;
            v64 = v64 - 1;
            v65 = v65 + 1;
        }
        v54 = v54 + v63;
    }
    if (v51 >= 57) {
        v45->f0x3c_32 = v45->f0x3c_32 | ((uint32_t)-((v48 - v54 + 8) >> 63) & v53);
        sub_14003f300((void *)v1 + 436, v45, 1, /*out r13*/ &v45, /*out rsi*/ &v66, /*out rbp*/ &v1, /*out rdi*/ &v67, /*out r12*/ &v68);
        v69 = -(uint32_t)((v68 - v48 - 73) >> 63) & (uint32_t)v67;
        v66->f0x0_32 = v66->f0x0_32 | (v69 & v1->f0x1b4_32);
        v66->f0x4_32 = v66->f0x4_32 | (v1->f0x1b8_32 & v69);
        v66->f0x8_32 = v66->f0x8_32 | (v1->f0x1bc_32 & v69);
        v66->f0xc_32 = v66->f0xc_32 | (v1->f0x1c0_32 & v69);
        v66->f0x10_32 = v66->f0x10_32 | (v1->f0x1c4_32 & v69);
        v45->f0x0_64 = 0;
        v45->f0x8_64 = 0;
        v45->f0x10_64 = 0;
        v45->f0x18_64 = 0;
        v45->f0x20_64 = 0;
        v45->f0x28_64 = 0;
        v45->f0x30_64 = 0;
        v45->f0x38_64 = 0;
    }
    v45->f0x3c_32 = v53;
    sub_14003f300((void *)v1 + 436, v45, 1, /*out rbx*/ &v70, /*out r13*/ &v71, /*out rsi*/ &v72, /*out r12*/ &v73, /*out rbp*/ &v74);
    v75 = *(uint128_u *)((void *)v74 + 340);
    v76 = *(uint128_u *)((void *)v74 + 356);
    v77 = -(uint32_t)((v73 - v48 - 73) >> 63);
    v72->f0x0_32 = bswap32((v77 & v71->f0x0_32) | v72->f0x0_32);
    v72->f0x4_32 = bswap32((v74->f0x1b8_32 & v77) | v72->f0x4_32);
    v72->f0x8_32 = bswap32((v74->f0x1bc_32 & v77) | v72->f0x8_32);
    v72->f0xc_32 = bswap32((v74->f0x1c0_32 & v77) | v72->f0xc_32);
    v78 = v74->f0x1c4_32;
    *(uint128_u *)v71 = v75;
    v79 = *(uint128_u *)((void *)v74 + 372);
    v80 = (v78 & v77) | v72->f0x10_32;
    *(uint128_u *)((void *)v71 + 16) = v76;
    v81 = *(uint128_u *)((void *)v74 + 388);
    v72->f0x10_32 = bswap32(v80);
    *(uint128_u *)((void *)v71 + 32) = v79;
    v82 = *(uint128_u *)((void *)v74 + 404);
    *(uint128_u *)((void *)v71 + 48) = v81;
    v83 = *(uint128_u *)((void *)v74 + 420);
    *(uint128_u *)((void *)v71 + 64) = v82;
    *(uint128_u *)((void *)v71 + 80) = v83;
    sub_14128c590(v71, v72, 20, /*out r14*/ &v84, /*out r13*/ &v85);
    sub_1412800e0(v72, v85);
    v86 = *(uint32_u *)local_a8;
    v87 = a2 + v48;
    v88 = (uint64_t)v87 - 1 + (v84 - v86 - v48);
    if (v86 != -20) {
        v89 = v70;
        v90 = v70;
        for (;;) {
            v91 = *(uint8_t *)(v88 + v70);
            v92 = (uint64_t)v87 - v88;
            v93 = (int32_t)((uint32_t)v70 - v92 - 20) >> 31;
            v94 = v70 + 1;
            v95 = v93 & ((int32_t)(v92 - (uint32_t)v70 - 1) >> 31);
            v89 = v89 | ((v91 ^ v37) & ~v93) | ((*(uint8_t *)((void *)v72 + v90) ^ v91) & v95);
            if (v94 < v86 + 20) {
                v70 = v94;
                v90 = v90 + (v95 & 1);
            } else {
                v70 = v89;
                break;
            }
        }
    }
    return ((-(uint32_t)v70 >> 31) - 1) & v36 & 1;
}
