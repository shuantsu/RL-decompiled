/* sub_14004f09d @ 0x14004f09d
 * 1413 bytes, 42 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14004f238 sub_14004e080
 *   0x14004f2b8 sub_14004e5c0
 *   0x14004f34c sub_14004e5c0
 *   0x14004f496 sub_14004e270
 *   0x14004f56e sub_14004e7a0
 * structure: 22 ifs, 0 switches, 11 loops, 2 gotos, 2 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14004f0c1
 *   warning[unlifted-instruction] at 0x14004f640
 *   warning[unproven-stack] at 0x14004f64b: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 * interface:
 *   signature: void sub_14004f09d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14004ea9d_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14004f09d_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_0) == 16, "");

struct s_14004f09d_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[236];
            uint32_t f0xf0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_3) == 244, "");

struct s_14004f09d_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_32) == 48, "");

struct s_14004f09d_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_33) == 16, "");

struct s_14004f09d_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_34) == 16, "");

struct s_14004f09d_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_35) == 16, "");

struct s_14004f09d_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_36) == 16, "");

struct s_14004f09d_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_37) == 16, "");

struct s_14004f09d_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004f09d_38) == 16, "");

// 0x14004f09d sub_14004f09d (1413 bytes)
// likely: that there is no result (heuristic)
void sub_14004f09d(struct s_14004f09d_0 *a1, struct s_14004f09d_0 *a2, uint64_t a3, struct s_14004f09d_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_14004f09d_0 *v1, *v39, *v75, *v83, *v89, *v90, *v96, *v104, *v109;
    uint32_t v2, v8, v12, v16, v17, v26, v28, v29, v31, v36, v37, v41, v42, v51, v52, v62, v67, v71, v72,
        v77, v78, v79, v80, v85, v86, v92, v93, v94, v95, v98, v99, v100, v101, v106, v107;
    bool v3, v6;
    void *v4, *v14, *v48, *v111;
    struct s_14004f09d_32 *v5;
    uint64_t v7, v9, v10, v11, v13, v15, v18, v19, v20, v21, v22, v25, v27, v30, v32, v33, v38, v40, v43,
        v44, v45, v46, v47, v50, v54, v55, v56, v57, v58, v59, v60, v61, v63, v65, v68, v69, v70, v73,
        v74, v76, v81, v82, v84, v87, v88, v91, v97, v102, v103, v105, v108, v110;
    struct s_14004f09d_35 *v23;
    struct s_14004f09d_36 *v24;
    struct s_14004f09d_37 *v34;
    struct s_14004f09d_38 *v35;
    struct s_14004f09d_33 *v49;
    struct s_14004f09d_34 *v53;
    struct s_14004f09d_3 *v64, *v66;
    uint8_t ret_addr[40]; // in the caller's frame: entry sp + 0

    v1 = (struct s_14004f09d_0 *)a5;
    v2 = a6;
    v3 = a3 == 0;
    if (v3) {
        return;
    }
    __unknown("unlifted pushfq mem=rw", /*rsp*/ ret_addr, /*cf*/ 0, /*pf*/ parity8(a3), /*af*/ 0, /*zf*/ v3, /*sf*/ (int64_t)a3 < 0, /*of*/ 0, /*df*/ 0, /*out rsp*/ &v4);
    *(uint64_u *)(v4 - 8) = rbx;
    *(uint64_u *)(v4 - 16) = rbp;
    *(uint64_u *)(v4 - 24) = r12;
    *(uint64_u *)(v4 - 32) = r13;
    *(uint64_u *)(v4 - 40) = r14;
    v5 = v4 - 48;
    v5->f0x0_64 = r15;
    v6 = v2 == 0;
    v7 = v6 ? (uint64_t)0x1400502c0 : 0x14004f680;
    v8 = *(uint32_u *)&g_14255ce30;
    if (a3 < 512 || (a3 & 0xf) != 0 || (v8 >> 28) & 1) {
        v9 = ((uint64_t)v4 - 136) & 0xffffffffffffffc0;
        v10 = v9 - ((v9 - ((uint64_t)a4 - 151)) & 0x3c0);
        *(ptr_u *)(v10 + 16) = v5;
        v11 = v10 + 56;
        *(ptr_u *)v11 = v1;
        v12 = a4->f0xf0_32;
        *(ptr_u *)v10 = a4;
        *(ptr_u *)(v10 + 8) = (void *)a4 + (v12 << 4);
        if (v6) {
            v13 = v1->f0x8_64;
            v14 = (void *)(v10 + 64);
            *(uint64_u *)v14 = v1->f0x0_64;
            v15 = v10 + 72;
            *(uint64_u *)v15 = v13;
            for (;;) {
                v16 = a1->f0x8_32;
                v17 = a1->f0xc_32;
                v18 = v10 + 24;
                *(ptr_u *)v18 = a1;
                v19 = v10 + 32;
                *(ptr_u *)v19 = a2;
                v20 = v10 + 40;
                *(uint64_u *)v20 = a3;
                v21 = sub_14004e7a0(v16, v17, /*out rbx*/ &v22);
                v23 = *(ptr_u *)v18;
                v24 = *(ptr_u *)v19;
                v25 = *(uint64_u *)v20;
                v26 = (uint32_t)v21 ^ *(uint32_u *)v14;
                v27 = v10 + 68;
                v28 = (uint32_t)v22 ^ *(uint32_u *)v27;
                v29 = (uint32_t)__clobbered_rcx ^ *(uint32_u *)v15;
                v30 = v10 + 76;
                v31 = (uint32_t)__clobbered_rdx ^ *(uint32_u *)v30;
                v32 = v23->f0x0_64;
                v33 = v23->f0x8_64;
                if (v25 < 16) break;
                if (v25 == 16) {
                    v34 = *(ptr_u *)v11;
                    v34->f0x0_64 = v32;
                    v34->f0x8_64 = v33;
                    v24->f0x0_32 = v26;
                    v24->f0x4_32 = v28;
                    v24->f0x8_32 = v29;
                    v24->f0xc_32 = v31;
                    __unknown("unlifted popfq mem=read", /*rsp*/ *(uint64_u *)(v10 + 16) + 48);
                    return;
                }
                *(uint64_u *)v14 = v32;
                *(uint64_u *)v15 = v33;
                v24->f0x0_32 = v26;
                v24->f0x4_32 = v28;
                v24->f0x8_32 = v29;
                v24->f0xc_32 = v31;
                a1 = (void *)v23 + 16;
                a2 = (void *)v24 + 16;
                a3 = v25 - 16;
            }
            v35 = *(ptr_u *)v11;
            v35->f0x0_64 = v32;
            v35->f0x8_64 = v33;
            *(uint32_u *)v14 = v26;
            *(uint32_u *)v27 = v28;
            *(uint32_u *)v15 = v29;
            *(uint32_u *)v30 = v31;
            while (v25 != 0) {
                v24->f0x0_8 = *(uint8_t *)v14;
                v25 = v25 - 1;
                v14 = v14 + 1;
                v24 = (void *)v24 + 1;
            }
            __unknown("unlifted popfq mem=read", /*rsp*/ *(uint64_u *)(v10 + 16) + 48);
            return;
        }
        v36 = v1->f0x8_32;
        v37 = v1->f0xc_32;
        if ((a3 & 0xfffffffffffffff0) != 0) goto L_b29;
    L_b32:
        v38 = a3;
        v39 = a2;
        while (v38 != 0) {
            v39->f0x0_8 = a1->f0x0_8;
            v38 = v38 - 1;
            a1 = (void *)a1 + 1;
            v39 = (void *)v39 + 1;
        }
        v40 = 16 - a3;
        while (v40 != 0) {
            v39->f0x0_8 = 0;
            v40 = v40 - 1;
            v39 = (void *)v39 + 1;
        }
        a1 = a2;
        a3 = 16;
        do {
        L_b29:
            v41 = v36 ^ a1->f0x8_32;
            v42 = v37 ^ a1->f0xc_32;
            v43 = v10 + 24;
            *(ptr_u *)v43 = a1;
            v44 = v10 + 32;
            *(ptr_u *)v44 = a2;
            v45 = v10 + 40;
            *(uint64_u *)v45 = a3;
            v46 = sub_14004e270(v41, v42, /*out rbx*/ &v47);
            v48 = *(ptr_u *)v43;
            v49 = *(ptr_u *)v44;
            v50 = *(uint64_u *)v45;
            v49->f0x0_32 = v46;
            v49->f0x4_32 = v47;
            v51 = __clobbered_rcx;
            v49->f0x8_32 = v51;
            v52 = __clobbered_rdx;
            v49->f0xc_32 = v52;
            a1 = v48 + 16;
            a2 = (void *)v49 + 16;
            a3 = v50 - 16;
            v36 = __clobbered_rcx;
            v37 = __clobbered_rdx;
        } while ((a3 & 0xfffffffffffffff0) != 0);
        if ((a3 & 0xf) != 0) {
            v36 = __clobbered_rcx;
            v37 = __clobbered_rdx;
            goto L_b32;
        }
        v53 = *(ptr_u *)v11;
        v53->f0x0_32 = v46;
        v53->f0x4_32 = v47;
        v53->f0x8_32 = v51;
        v53->f0xc_32 = v52;
        __unknown("unlifted popfq mem=read", /*rsp*/ *(uint64_u *)(v10 + 16) + 48);
        return;
    }
    v54 = (uint64_t)v4 - 384;
    v55 = v54 & 0xffffffffffffffc0;
    v56 = (v7 + 2304) & 0xfff;
    v57 = v54 & 0xfc0;
    if (v57 < v56) {
        v10 = v55 - (((v57 - (v7 & 0xfff)) & 0xfff) + 320);
    } else {
        v10 = v55 - (v57 - v56);
    }
    *(ptr_u *)(v10 + 16) = v5;
    v58 = v10 + 24;
    *(ptr_u *)v58 = a1;
    *(ptr_u *)(v10 + 32) = a2;
    v59 = v10 + 40;
    *(uint64_u *)v59 = a3;
    *(ptr_u *)(v10 + 48) = a4;
    v60 = v10 + 56;
    *(ptr_u *)v60 = v1;
    v61 = v10 + 320;
    *(uint32_u *)v61 = 0;
    v62 = a4->f0xf0_32;
    v63 = ((uint64_t)a4 - v7) & 0xfff;
    if (v63 < 2304 || v63 >= 3848) {
        v64 = (struct s_14004f09d_3 *)(v10 + 80);
        v65 = 30;
        v66 = v64;
        while (v65 != 0) {
            v66->f0x0_64 = a4->f0x0_64;
            v65 = v65 - 1;
            a4 = (void *)a4 + 8;
            v66 = (void *)v66 + 8;
        }
        v66->f0x0_32 = v62;
        a4 = v64;
    }
    *(ptr_u *)v10 = a4;
    v67 = 18;
    do {
        v67 = v67 - 1;
    } while (v67 != 0);
    if (v6) {
        if (a2 == a1) {
            v68 = v1->f0x8_64;
            v69 = v10 + 64;
            *(uint64_u *)v69 = v1->f0x0_64;
            v70 = v10 + 72;
            *(uint64_u *)v70 = v68;
            for (;;) {
                v71 = a1->f0x8_32;
                v72 = a1->f0xc_32;
                *(ptr_u *)v58 = a1;
                v73 = sub_14004e5c0(v71, v72, /*out rbx*/ &v74);
                v75 = *(ptr_u *)v58;
                v76 = *(uint64_u *)v59;
                v77 = (uint32_t)v73 ^ *(uint32_u *)v69;
                v78 = (uint32_t)v74 ^ *(uint32_u *)(v10 + 68);
                v79 = (uint32_t)__clobbered_rcx ^ *(uint32_u *)v70;
                v80 = (uint32_t)__clobbered_rdx ^ *(uint32_u *)(v10 + 76);
                v81 = v75->f0x0_64;
                v82 = v75->f0x8_64;
                if (v76 == 16) break;
                *(uint64_u *)v69 = v81;
                *(uint64_u *)v70 = v82;
                a2->f0x0_32 = v77;
                a2->f0x4_32 = v78;
                a2->f0x8_32 = v79;
                a2->f0xc_32 = v80;
                *(uint64_u *)v59 = v76 - 16;
                a1 = (void *)v75 + 16;
                a2 = (void *)a2 + 16;
            }
            v83 = *(ptr_u *)v60;
            v83->f0x0_64 = v81;
            v83->f0x8_64 = v82;
            a2->f0x0_32 = v77;
            a2->f0x4_32 = v78;
            a2->f0x8_32 = v79;
            a2->f0xc_32 = v80;
        } else {
            v84 = v10 + 64;
            *(ptr_u *)v84 = v1;
            do {
                v85 = a1->f0x8_32;
                v86 = a1->f0xc_32;
                *(ptr_u *)v58 = a1;
                v87 = sub_14004e5c0(v85, v86, /*out rbx*/ &v88);
                v89 = *(ptr_u *)v84;
                v90 = *(ptr_u *)v58;
                v91 = *(uint64_u *)v59;
                v92 = (uint32_t)v87 ^ v89->f0x0_32;
                v93 = (uint32_t)v88 ^ v89->f0x4_32;
                v94 = (uint32_t)__clobbered_rcx ^ v89->f0x8_32;
                v95 = (uint32_t)__clobbered_rdx ^ v89->f0xc_32;
                *(uint64_u *)v59 = v91 - 16;
                *(ptr_u *)v84 = v90;
                a2->f0x0_32 = v92;
                a2->f0x4_32 = v93;
                a2->f0x8_32 = v94;
                a2->f0xc_32 = v95;
                a1 = (void *)v90 + 16;
                a2 = (void *)a2 + 16;
            } while (v91 != 16);
            v96 = *(ptr_u *)v60;
            v97 = v90->f0x8_64;
            v96->f0x0_64 = v90->f0x0_64;
            v96->f0x8_64 = v97;
        }
    } else {
        v98 = v1->f0x8_32;
        v99 = v1->f0xc_32;
        do {
            v100 = v98 ^ a1->f0x8_32;
            v101 = v99 ^ a1->f0xc_32;
            *(ptr_u *)v58 = a1;
            v102 = sub_14004e080(v100, v101, /*out rbx*/ &v103);
            v104 = *(ptr_u *)v58;
            v105 = *(uint64_u *)v59;
            a2->f0x0_32 = v102;
            a2->f0x4_32 = v103;
            v106 = __clobbered_rcx;
            a2->f0x8_32 = v106;
            v107 = __clobbered_rdx;
            a2->f0xc_32 = v107;
            v108 = v105 - 16;
            *(uint64_u *)v59 = v108;
            a1 = (void *)v104 + 16;
            v98 = __clobbered_rcx;
            v99 = __clobbered_rdx;
            a2 = (void *)a2 + 16;
        } while ((v108 & 0xfffffffffffffff0) != 0);
        v109 = *(ptr_u *)v60;
        v109->f0x0_32 = v102;
        v109->f0x4_32 = v103;
        v109->f0x8_32 = v106;
        v109->f0xc_32 = v107;
    }
    if (*(uint32_u *)v61 == 0) {
        __unknown("unlifted popfq mem=read", /*rsp*/ *(uint64_u *)(v10 + 16) + 48);
        return;
    }
    v110 = 30;
    v111 = (void *)(v10 + 80);
    while (v110 != 0) {
        *(uint64_u *)v111 = 0;
        v110 = v110 - 1;
        v111 = v111 + 8;
    }
    __unknown("unlifted popfq mem=read", /*rsp*/ *(uint64_u *)(v10 + 16) + 48);
    return;
}
