/* sub_1417d3640 @ 0x1417d3640
 * 2784 bytes, 111 blocks, 740 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd43e
 * calls:
 *   0x1417d369f (indirect)
 *   0x1417d36a8 (indirect)
 *   0x1417d36b9 (indirect)
 *   0x1417d3716 sub_1418148d0
 *   0x1417d3739 sub_1418148d0
 *   0x1417d3751 (indirect)
 *   0x1417d375d sub_1418148d0
 *   0x1417d3782 __chkstk
 *   0x1417d379b sub_1418148d0
 *   0x1417d37ad sub_1418148f0
 *   0x1417d37de sub_1417db830
 *   0x1417d3870 (indirect)
 *   0x1417d389a (indirect)
 *   0x1417d38d0 (indirect)
 *   0x1417d38f3 (indirect)
 *   0x1417d3a1a (indirect)
 *   0x1417d3a44 (indirect)
 *   0x1417d3a7a (indirect)
 *   0x1417d3a9d (indirect)
 *   0x1417d3ae5 (indirect)
 *   0x1417d3afb (indirect)
 *   0x1417d3b74 (indirect)
 *   0x1417d3b90 (indirect)
 *   0x1417d3bc4 (indirect)
 *   0x1417d3be7 (indirect)
 *   0x1417d3c2f sub_1417db830
 *   0x1417d3c42 sub_1418148d0
 *   0x1417d3c65 sub_1418148d0
 *   0x1417d3c7d (indirect)
 *   0x1417d3c89 sub_1418148d0
 *   0x1417d3cae __chkstk
 *   0x1417d3cc5 sub_1418148d0
 *   0x1417d3cd7 sub_1418148f0
 *   0x1417d3d89 (indirect)
 *   0x1417d3da7 (indirect)
 *   0x1417d3dbf (indirect)
 *   0x1417d3dd8 (indirect)
 *   0x1417d3df6 (indirect)
 *   0x1417d3e13 (indirect)
 *   0x1417d3e38 (indirect)
 *   0x1417d3e4d (indirect)
 *   0x1417d3e8d (indirect)
 *   0x1417d3eb9 (indirect)
 *   0x1417d3edb (indirect)
 *   0x1417d3f05 (indirect)
 *   0x1417d3f2b (indirect)
 *   0x1417d3f55 (indirect)
 *   0x1417d4070 (indirect)
 *   0x1417d408b (indirect)
 *   0x1417d40ad (indirect)
 *   0x1417d40ee (indirect)
 *   0x1417d40f8 __security_check_cookie
 * structure: 53 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14207bcb0 "Scene stats 2 (Scene)"
 *   0x14207bcc8 "Scene stats 2 (Compartment)"
 *   0x14207bce8 "Scene stats 2 (Total)"
 *   0x14207bd00 "Current value"
 *   0x14207bd10 "Maximum value"
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d3640(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d3640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2416];
    uint64_t f0x978_64; /* pointer */
    uint64_t f0x980_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_0) == 2440, "");

struct s_1417d3640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_32) == 40, "");

struct s_1417d3640_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_33) == 16, "");

struct s_1417d3640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_34) == 24, "");

struct s_1417d3640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_35) == 40, "");

struct s_1417d3640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_36) == 40, "");

struct s_1417d3640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_37) == 40, "");

struct s_1417d3640_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_38) == 40, "");

struct s_1417d3640_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_39) == 40, "");

struct s_1417d3640_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_40) == 40, "");

struct s_1417d3640_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_41) == 24, "");

struct s_1417d3640_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_42) == 40, "");

struct s_1417d3640_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_43) == 40, "");

struct s_1417d3640_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_44) == 40, "");

struct s_1417d3640_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_45) == 40, "");

struct s_1417d3640_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_46) == 40, "");

struct s_1417d3640_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_47) == 40, "");

struct s_1417d3640_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3640_48) == 40, "");

// 0x1417d3640 sub_1417d3640 (2784 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d3640(struct s_1417d3640_0 *a1, uint8_t a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_1417d3640_32 *v1;
    void *v2, *v5, *v14, *v15, *v24, *v25, *v30, *v31, *v33, *v34, *v35, *v42, *v45, *v47, *v48, *v53,
        *v54, *v58, *v59, *v63, *v66, *v68, *v77, *v79, *v91, *v92, *v95, *v98, *v100, *v101, *v104, *v105,
        *v109, *v110, *v114, *v115, *v116, *v118, *v119, *v120, *v121, *v130, *v131, *v132, *v135;
    uint64_t v3, v6, v7, v8, v9, v10, v12, v13, v17, v18, v19, v20, v22, v26, v28, v32, v39, v40, v41,
        v43, v49, v51, v55, v61, v64, v69, v70, v71, v72, v73, v75, v76, v80, v82, v86, v87, v89, v90,
        v94, v96, v99, v102, v106, v107, v111, v112, v113, v117, v127, v129;
    struct s_1417d3640_33 *v4;
    struct s_1417d3640_34 *v11;
    uint32_t v16, v21, v27, v36, v37, v44, v50, v56, v67, v78, v81, v83, v84, v122, v123, v125, v126,
        v133;
    struct s_1417d3640_35 *v23;
    struct s_1417d3640_36 *v29;
    int64_t v38, v57, v60, v124, v134;
    struct s_1417d3640_37 *v46;
    struct s_1417d3640_38 *v52;
    struct s_1417d3640_39 *v62;
    struct s_1417d3640_40 *v65;
    struct s_1417d3640_41 *v74;
    struct s_1417d3640_42 *v85;
    struct s_1417d3640_43 *v88;
    struct s_1417d3640_44 *v93;
    struct s_1417d3640_45 *v97;
    struct s_1417d3640_46 *v103;
    struct s_1417d3640_47 *v108;
    struct s_1417d3640_48 *v128;
    uint8_t local_c8[48];
    uint8_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    local_38 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    *(ptr_u *)local_88 = a1;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_1417d3640_33 *)VCALL(a1, 87)(a1) /* likely */;
    if ((uint32_t)((int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24) == v4->f0x0_32 + 303) {
        if (a2 == 0) {
            local_98 = a2;
            v5 = (void *)a1 + 168;
            v6 = sub_1418148d0(v5);
            if ((uint64_t)(uint32_t)v6 << 4 <= *(uint32_u *)&g_1423ab978) {
                v7 = (uint64_t)(uint32_t)sub_1418148d0(v5) << 3;
                v8 = v7 + 15;
                if (v8 <= v7) {
                    v8 = 0xffffffffffffff0;
                }
                __chkstk();
                v9 = (uint64_t)local_c8 - (v8 & 0xfffffffffffffff0);
                v10 = v9 + 48;
            } else {
                v11 = *(ptr_u *)*(uint64_u *)&g_1425578d0;
                v12 = sub_1418148d0(v5);
                v10 = ((fn_t)v11->f0x10_64)(*(uint64_u *)&g_1425578d0, (uint64_t)(uint32_t)v12 << 3, 1) /* likely */;
                local_98 = 1;
                v9 = (uint64_t)local_c8;
            }
            *(uint64_u *)local_88 = v10;
            local_80 = 0;
            v13 = sub_1418148d0(v5);
            sub_1418148f0(v5, v10, (uint32_t)v13, &local_80);
            v14 = (void *)v4->f0x8_64;
            *(uint128_u *)local_68 = 0;
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            sub_1417db830(local_68, 303, &local_50);
            v15 = *(ptr_u *)local_68;
            if ((uint32_t)((int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24) != 303) {
                v16 = 0;
                do {
                    v17 = v16 / 303;
                    v18 = v16 % 303;
                    v19 = (uint64_t)v16 * 24;
                    v20 = v19 + (uint64_t)v14;
                    v21 = *(uint32_u *)v20;
                    v22 = a1->f0x978_64 + v19;
                    if (*(uint32_u *)v22 != v21) {
                        *(uint32_u *)v22 = v21;
                        local_94 = *(uint32_u *)(v19 + a1->f0x978_64);
                        v23 = *(ptr_u *)&g_1425578c8;
                        if (v23 == NULL) {
                            __trap("bp");
                        }
                        v24 = (void *)VCALL(&v23->f0x20_64, 6)((void *)v23 + 32, v17) /* likely */;
                        v25 = *(ptr_u *)v24;
                        v26 = a1->f0x978_64 + v19;
                        *(uint32_u *)(v9 + 40) = 4;
                        *(ptr_u *)(v9 + 32) = "Current value";
                        VTCALL(v25, 17)(v24, &local_94, v26, 0, "Current value", 4) /* likely */;
                    }
                    v27 = *(uint32_u *)(v20 + 4);
                    v28 = a1->f0x978_64 + v19 + 4;
                    if (*(uint32_u *)v28 != v27) {
                        *(uint32_u *)v28 = v27;
                        local_90 = *(uint32_u *)(v19 + a1->f0x978_64);
                        v29 = *(ptr_u *)&g_1425578c8;
                        if (v29 == NULL) {
                            __trap("bp");
                        }
                        v30 = (void *)VCALL(&v29->f0x20_64, 6)((void *)v29 + 32) /* likely */;
                        v31 = *(ptr_u *)v30;
                        v32 = a1->f0x978_64 + v19;
                        *(uint32_u *)(v9 + 40) = 4;
                        *(ptr_u *)(v9 + 32) = "Maximum value";
                        VTCALL(v31, 17)(v30, &local_90, v32, 0, "Maximum value", 4) /* likely */;
                    }
                    v33 = (void *)a1->f0x978_64;
                    v34 = v15 + v18 * 24;
                    if (v16 > 302) {
                        *(uint32_u *)v34 = *(uint32_u *)v34 + *(uint32_u *)(v33 + v19);
                        v35 = v34 + 4;
                        *(uint32_u *)v35 = *(uint32_u *)v35 + *(uint32_u *)(a1->f0x978_64 + v19 + 4);
                    } else {
                        *(uint32_u *)v34 = *(uint32_u *)(v33 + v19);
                        *(uint32_u *)(v34 + 4) = *(uint32_u *)(a1->f0x978_64 + v19 + 4);
                    }
                    v36 = v16 + 1;
                    v16 = v36;
                } while (v16 < (uint32_t)((int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24) - 303);
                v10 = *(uint64_u *)local_88;
            }
            v37 = (uint32_t)((int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24) - 303;
            v38 = a1->f0x980_64 - a1->f0x978_64;
            if (v37 >= (uint32_t)(v38 / 24)) {
                v3 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v38, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
            } else {
                v39 = v37;
                do {
                    v40 = (uint32_t)v39 % 303;
                    v41 = v39 * 24;
                    v42 = (void *)a1->f0x978_64;
                    v43 = v40 * 24 + (uint64_t)v15;
                    v44 = *(uint32_u *)v43;
                    v45 = v42 + v41;
                    if (*(uint32_u *)v45 != v44) {
                        *(uint32_u *)v45 = v44;
                        local_90 = *(uint32_u *)(v41 + a1->f0x978_64);
                        v46 = *(ptr_u *)&g_1425578c8;
                        if (v46 == NULL) {
                            __trap("bp");
                        }
                        v47 = (void *)VCALL(&v46->f0x20_64, 6)((void *)v46 + 32, v40, v42) /* likely */;
                        v48 = *(ptr_u *)v47;
                        v49 = a1->f0x978_64 + v41;
                        *(uint32_u *)(v9 + 40) = 4;
                        *(ptr_u *)(v9 + 32) = "Current value";
                        VTCALL(v48, 17)(v47, &local_90, v49, 0, "Current value", 4) /* likely */;
                    }
                    v50 = *(uint32_u *)(v43 + 4);
                    v51 = v41 + a1->f0x978_64 + 4;
                    if (*(uint32_u *)v51 == v50) goto continue_b35;
                    *(uint32_u *)v51 = v50;
                    local_94 = *(uint32_u *)(v41 + a1->f0x978_64);
                    v52 = *(ptr_u *)&g_1425578c8;
                    if (v52 == NULL) {
                        __trap("bp");
                    }
                    v53 = (void *)VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
                    v54 = *(ptr_u *)v53;
                    v55 = a1->f0x978_64 + v41;
                    *(uint32_u *)(v9 + 40) = 4;
                    *(ptr_u *)(v9 + 32) = "Maximum value";
                    VTCALL(v54, 17)(v53, &local_94, v55, 0, "Maximum value", 4) /* likely */;
                continue_b35:
                    v56 = (uint32_t)v39 + 1;
                    v57 = a1->f0x980_64 - a1->f0x978_64;
                    v39 = v56;
                } while (v56 < (uint32_t)(v57 / 24));
                v10 = *(uint64_u *)local_88;
                v3 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v57, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
            }
            if (local_98 != 0 && v10 != 0) {
                v58 = *(ptr_u *)&g_1425578d0;
                v3 = VCALL(v58, 5)(v58, v10) /* likely */;
            }
            if (v15 != NULL) {
                v59 = *(ptr_u *)&g_1425578d0;
                v3 = VCALL(v59, 5)(v59, v15) /* likely */;
            }
            return v3;
        }
    }
    if ((uint32_t)((int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24) != 0 && a2 == 0) {
        v60 = (int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24;
        if ((uint32_t)v60 != 0) {
            v61 = 0;
            do {
                v62 = *(ptr_u *)&g_1425578c8;
                if (v62 == NULL) {
                    __trap("bp");
                }
                v63 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32, v60) /* likely */;
                VCALL(v63, 6)(v63, a1->f0x978_64 + (uint64_t)(uint32_t)v61 * 24, 4) /* likely */;
                v64 = (uint32_t)v61 / 303;
                if ((uint32_t)v61 % 303 != 302) goto continue_b53;
                v65 = *(ptr_u *)&g_1425578c8;
                if (v65 == NULL) {
                    __trap("bp");
                }
                v66 = (void *)VCALL(&v65->f0x20_64, 6)((void *)v65 + 32, v64) /* likely */;
                VCALL(v66, 6)(v66, a1->f0x978_64 + 1 + (uint64_t)(uint32_t)(v61 - 302) * 24, 4) /* likely */;
            continue_b53:
                v67 = (uint32_t)v61 + 1;
                v60 = (int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24;
                v61 = v67;
            } while (v67 < (uint32_t)v60);
        }
    }
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    local_58 = 0;
    sub_1417db830((void *)a1 + 2424, v4->f0x0_32 + 303, local_68);
    local_98 = 0;
    v68 = (void *)a1 + 168;
    v69 = sub_1418148d0(v68);
    if ((uint64_t)(uint32_t)v69 << 4 <= *(uint32_u *)&g_1423ab978) {
        v70 = (uint64_t)(uint32_t)sub_1418148d0(v68) << 3;
        v71 = v70 + 15;
        if (v71 <= v70) {
            v71 = 0xffffffffffffff0;
        }
        __chkstk();
        v72 = (uint64_t)local_c8 - (v71 & 0xfffffffffffffff0);
        v73 = v72 + 48;
    } else {
        v74 = *(ptr_u *)*(uint64_u *)&g_1425578d0;
        v75 = sub_1418148d0(v68);
        v73 = ((fn_t)v74->f0x10_64)(*(uint64_u *)&g_1425578d0, (uint64_t)(uint32_t)v75 << 3, 1) /* likely */;
        local_98 = 1;
        v72 = (uint64_t)local_c8;
    }
    local_70 = v73;
    local_90 = 0;
    v76 = sub_1418148d0(v68);
    sub_1418148f0(v68, v73, (uint32_t)v76, &local_90);
    v77 = (void *)v4->f0x8_64;
    local_78 = (uint64_t)v77;
    v78 = (uint32_t)((int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24) - 303;
    if ((uint32_t)((int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24) == 0) {
        v79 = NULL;
    } else {
        v80 = *(uint64_u *)local_88;
        v81 = 0;
        v79 = NULL;
        do {
            v82 = mulhi_u32(v81, 0xd84a598f);
            v83 = v81 / 303;
            v84 = v81 % 303;
            if (v81 == v83 * 303) {
                v79 = (void *)(a1->f0x978_64 + 1 + (uint64_t)v81 * 24);
                v85 = *(ptr_u *)&g_1425578c8;
                if (v81 != 0) {
                    if (v81 >= v78) {
                        if (v85 == NULL) {
                            __trap("bp");
                        }
                        v86 = VCALL(&v85->f0x20_64, 6)((void *)v85 + 32, v82, v77) /* likely */;
                        v87 = (uint64_t)"Scene stats 2 (Total)";
                    } else {
                        if (v85 == NULL) {
                            __trap("bp");
                        }
                        v86 = VCALL(&v85->f0x20_64, 6)((void *)v85 + 32, v82, v77) /* likely */;
                        v87 = (uint64_t)"Scene stats 2 (Compartment)";
                    }
                    *(uint32_u *)(v72 + 32) = 4;
                    VCALL(v86, 5)(v86, v79, 0, v87, 4) /* likely */;
                    if (v81 != v78) {
                        v88 = *(ptr_u *)&g_1425578c8;
                        if (v88 != NULL) {
                            v89 = VCALL(&v88->f0x20_64, 6)((void *)v88 + 32) /* likely */;
                            v90 = *(uint64_u *)(local_70 + ((uint64_t)(v83 - 1) << 3));
                            goto L_b80;
                        }
                        __trap("bp");
                    }
                } else {
                    if (v85 == NULL) {
                        __trap("bp");
                    }
                    v91 = (void *)VCALL(&v85->f0x20_64, 6)((void *)v85 + 32, v82, v77) /* likely */;
                    v92 = *(ptr_u *)v91;
                    *(uint32_u *)(v72 + 32) = 4;
                    VTCALL(v92, 5)(v91, v79, 0, "Scene stats 2 (Scene)", 4) /* likely */;
                }
                v93 = *(ptr_u *)&g_1425578c8;
                if (v93 == NULL) {
                    __trap("bp");
                }
                v89 = VCALL(&v93->f0x20_64, 6)((void *)v93 + 32) /* likely */;
                v90 = v80;
            L_b80:
                VCALL(v89, 7)(v89, v90, v79, 4) /* likely */;
                v77 = (void *)local_78;
                v82 = __clobbered_rdx;
            }
            if (v81 < v78) {
                v94 = (uint64_t)v81 * 24;
                v95 = v77 + v94;
                v96 = a1->f0x978_64 + v94;
                *(uint128_u *)v96 = *(uint128_u *)v95;
                *(uint64_u *)(v96 + 16) = *(uint64_u *)(v95 + 16);
            }
            v97 = *(ptr_u *)&g_1425578c8;
            if (v97 == NULL) {
                __trap("bp");
            }
            v98 = (void *)VCALL(&v97->f0x20_64, 6)((void *)v97 + 32, v82, v77) /* likely */;
            v99 = (uint64_t)v81 * 24;
            v100 = (void *)(a1->f0x978_64 + v99);
            v101 = *(ptr_u *)v98;
            v102 = v72 + 32;
            *(uint32_u *)v102 = 4;
            VTCALL(v101, 5)(v98, v100, 0, *(uint64_u *)(v100 + 8), 4) /* likely */;
            local_94 = *(uint32_u *)(v99 + a1->f0x978_64);
            v103 = *(ptr_u *)&g_1425578c8;
            if (v103 == NULL) {
                __trap("bp");
            }
            v104 = (void *)VCALL(&v103->f0x20_64, 6)((void *)v103 + 32) /* likely */;
            v105 = *(ptr_u *)v104;
            v106 = a1->f0x978_64 + v99;
            v107 = v72 + 40;
            *(uint32_u *)v107 = 4;
            *(ptr_u *)v102 = "Current value";
            VTCALL(v105, 17)(v104, &local_94, v106, 1, "Current value", 4) /* likely */;
            *(uint32_u *)local_88 = *(uint32_u *)(v99 + a1->f0x978_64 + 4);
            v108 = *(ptr_u *)&g_1425578c8;
            if (v108 == NULL) {
                __trap("bp");
            }
            v109 = (void *)VCALL(&v108->f0x20_64, 6)((void *)v108 + 32) /* likely */;
            v110 = *(ptr_u *)v109;
            v111 = a1->f0x978_64 + v99;
            *(uint32_u *)v107 = 4;
            *(ptr_u *)v102 = "Maximum value";
            VTCALL(v110, 17)(v109, local_88, v111, 1, "Maximum value", 4) /* likely */;
            v112 = v78 + v84;
            if (v81 > 302) {
                v113 = v112 * 24;
                v114 = (void *)a1->f0x978_64;
                v115 = v114 + v113;
                *(uint32_u *)v115 = *(uint32_u *)v115 + *(uint32_u *)(v114 + v99);
                v116 = (void *)a1->f0x978_64;
                v117 = (uint64_t)v116 + v113 + 4;
                *(uint32_u *)v117 = *(uint32_u *)v117 + *(uint32_u *)(v116 + v99 + 4);
            } else {
                v118 = (void *)a1->f0x978_64;
                v119 = v118 + v112 * 24;
                v120 = v118 + v99;
                *(uint128_u *)v119 = *(uint128_u *)v120;
                v121 = v119 + 16;
                *(uint64_u *)v121 = *(uint64_u *)(v120 + 16);
                v122 = *(uint32_u *)v121;
                if (v122 != -1) {
                    *(uint32_u *)v121 = v122 + v78;
                }
            }
            v123 = v81 + 1;
            v81 = v123;
            v77 = (void *)local_78;
        } while (v81 < (uint32_t)((int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24));
        v73 = local_70;
    }
    v124 = a1->f0x980_64 - a1->f0x978_64;
    if ((uint32_t)(v124 / 24) == 0) {
        v3 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v124, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    } else {
        v125 = 0;
        do {
            v126 = v125 / 303;
            if (v125 == v126 * 303) {
                v79 = (void *)(a1->f0x978_64 + 1 + (uint64_t)v125 * 24);
            }
            v127 = (uint64_t)v125 * 24;
            v128 = *(ptr_u *)&g_1425578c8;
            if (*(uint32_u *)(v127 + a1->f0x978_64 + 16) != -1) {
                if (v128 == NULL) {
                    __trap("bp");
                }
                v129 = VCALL(&v128->f0x20_64, 6)((void *)v128 + 32, v126) /* likely */;
                v130 = (void *)a1->f0x978_64;
                v131 = v130 + v127;
                v132 = v130 + (uint64_t)*(uint32_u *)(v131 + 16) * 24;
            } else {
                if (v128 == NULL) {
                    __trap("bp");
                }
                v129 = VCALL(&v128->f0x20_64, 6)((void *)v128 + 32, v126) /* likely */;
                v132 = v79;
                v131 = (void *)(a1->f0x978_64 + v127);
            }
            VCALL(v129, 7)(v129, v132, v131, 4) /* likely */;
            v133 = v125 + 1;
            v134 = a1->f0x980_64 - a1->f0x978_64;
            v125 = v133;
        } while (v125 < (uint32_t)(v134 / 24));
        v3 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v134, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    }
    if (local_98 != 0 && v73 != 0) {
        v135 = *(ptr_u *)&g_1425578d0;
        v3 = VCALL(v135, 5)(v135, v73) /* likely */;
    }
    return v3;
}
