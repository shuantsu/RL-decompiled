/* sub_1400eadb0 @ 0x1400eadb0
 * 2188 bytes, 74 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400eb660, unwind sub_1400eb750, unwind sub_1400eb830, unwind sub_1400eb900, unwind sub_1400eb930, unwind sub_1400eb960, unwind sub_1400eb990, unwind sub_1400ebb30
 * calls:
 *   0x1400eade6 sub_1400a7890
 *   0x1400eadf4 sub_1400a7890
 *   0x1400eae57 sub_1400f2950
 *   0x1400eae6c sub_1401398d0
 *   0x1400eae7d sub_1401398d0
 *   0x1400eaeb1 sub_1401398d0
 *   0x1400eaec9 sub_1401398d0
 *   0x1400eaef2 (indirect)
 *   0x1400eaf07 sub_1401398d0
 *   0x1400eaf17 sub_1401398d0
 *   0x1400eaf34 sub_140138020
 *   0x1400eaf3d sub_140138020
 *   0x1400eaf67 (indirect)
 *   0x1400eaf7f sub_1401382e0
 *   0x1400eaf8c sub_1401382e0
 *   0x1400eafd8 sub_1400a1d40
 *   0x1400eafea sub_1400a1d40
 *   0x1400eb088 sub_1401398d0
 *   0x1400eb099 sub_1401398d0
 *   0x1400eb0db (indirect)
 *   0x1400eb0e9 sub_1401398d0
 *   0x1400eb0f6 sub_1401398d0
 *   0x1400eb122 (indirect)
 *   0x1400eb14a (indirect)
 *   0x1400eb158 sub_1401398d0
 *   0x1400eb165 sub_1401398d0
 *   0x1400eb188 (indirect)
 *   0x1400eb19d sub_1401398d0
 *   0x1400eb1ad sub_1401398d0
 *   0x1400eb1c9 (indirect)
 *   0x1400eb1f2 sub_1401398d0
 *   0x1400eb203 sub_1401398d0
 *   0x1400eb253 (indirect)
 *   0x1400eb274 sub_1401398d0
 *   0x1400eb285 sub_1401398d0
 *   0x1400eb2e3 (indirect)
 *   0x1400eb303 sub_1401398d0
 *   0x1400eb314 sub_1401398d0
 *   0x1400eb331 sub_1401382e0
 *   0x1400eb342 sub_1401382e0
 *   0x1400eb40a free (import)
 *   0x1400eb4ba free (import)
 *   0x1400eb4e8 (indirect)
 *   0x1400eb526 sub_1417096b8
 *   0x1400eb583 (indirect)
 *   0x1400eb5a4 sub_1401398d0
 *   0x1400eb5b5 sub_1401398d0
 *   0x1400eb61b (indirect)
 *   0x1400eb63b sub_1401398d0
 *   0x1400eb64c sub_1401398d0
 *   0x1400eb653 _invalid_parameter_noinfo_noreturn (import)
 * structure: 37 ifs, 0 switches, 14 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: i64@rax sub_1400eadb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct class_142002820; /* likely: a class, its layout is in types.h; fields used here: f0x48_8, f0x98_8, f0xe8_8 */

struct s_1400eadb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_32) == 73, "");

struct s_1400eadb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_33) == 73, "");

struct s_1400eadb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_34) == 73, "");

struct s_140138020_0; /* likely: accessed elsewhere (types.h) */

struct s_1400eadb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_35) == 73, "");

struct s_1400a1d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1400eadb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_36) == 73, "");

struct s_1400eadb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_37) == 73, "");

struct s_1400eadb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_38) == 73, "");

struct s_1400eadb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_39) == 73, "");

struct s_1400eadb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_40) == 73, "");

struct s_1400eadb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_41) == 73, "");

struct s_1400eadb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_42) == 73, "");

struct s_1400eadb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eadb0_43) == 73, "");

// 0x1400eadb0 sub_1400eadb0 (2188 bytes)
// likely: the result (heuristic)
uint64_t sub_1400eadb0(void *a1, struct class_142002820 *a2, void *a3, struct s_1400a7890_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v11, v18, v19, v20, v21, v22, v23, v26, v28, v32, v39, v42, v43, v44, v48, v55, v56,
        v58, v60, v76, v81, v82, v83, v86, v87, v88, v89, v90, v93, v94, v97;
    uint32_t v2, v3, v6, v7, v8, v27, v29, v33, v34, v35, v40, v41, v45, v49, v57, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72;
    struct s_1400eadb0_35 *v4;
    struct class_142002820 *v5;
    struct class_142002820 *v9;
    void *v10, *v13, *v16, *v24, *v30, *v36, *v37, *v46, *v50, *v73, *v75, *v77, *v84, *v85, *v91, *v92,
        *v96, *v98;
    struct s_1400eadb0_33 *v12;
    struct s_1400eadb0_38 *v14;
    struct class_142002820 *v15;
    struct s_1400eadb0_39 *v17;
    struct s_1400eadb0_40 *v25;
    struct s_1400eadb0_41 *v31;
    struct s_1400eadb0_42 *v38;
    struct s_1400eadb0_43 *v47;
    struct s_1400eadb0_34 *v51;
    struct s_140138020_0 *v52;
    int32_t v53, v54, v79;
    uint8_t v59;
    struct s_1400eadb0_36 *v74;
    struct s_1400eadb0_37 *v78;
    struct class_142002820 *v80;
    struct class_142002820 *v95;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = sub_1400a7890(a6);
    local_e8 = (uint64_t)a4;
    v2 = (uint32_t)sub_1400a7890(a4);
    v3 = v2 < (uint32_t)v1 ? (uint32_t)v1 : v2;
    local_90 = (uint64_t)a2;
    if (v3 == 0) {
        v4 = (struct s_1400eadb0_35 *)VCALL(a1, 2)(a1) /* likely */;
        a2->vt = (void *)&g_142002820;
        sub_1401382e0((void *)a2 + 8, (void *)v4 + 8);
        sub_1401382e0((void *)a2 + 40, (void *)v4 + 40);
        v5 = (struct class_142002820 *)local_90;
        *(uint8_t *)((void *)v5 + 72) = v4->f0x48_8;
    } else {
        local_50 = (uint64_t)a1;
        v6 = v3 < 47 ? 1 : 3 - (uint32_t)(v3 < 261);
        v7 = shl32(1, (uint8_t)v6);
        *(uint64_u *)local_78 = v7;
        local_80 = v6;
        v8 = shl32(v7, (uint8_t)v6);
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
        sub_1400f2950(local_68, v8);
        v9 = *(ptr_u *)local_68;
        *(ptr_u *)local_70 = a3;
        sub_1401398d0((void *)v9 + 88, a3 + 8);
        sub_1401398d0((void *)v9 + 120, *(uint64_u *)local_70 + 40);
        v10 = (void *)a5;
        v9->f0x98_8 = *(uint8_t *)(*(uint64_u *)local_70 + 72);
        v11 = *(uint64_u *)local_68 + (uint64_t)*(uint32_u *)local_78 * 80;
        sub_1401398d0(v11 + 8, v10 + 8);
        sub_1401398d0(v11 + 40, a5 + 40);
        v12 = (struct s_1400eadb0_33 *)a5;
        *(uint8_t *)(v11 + 72) = v12->f0x48_8;
        if (v3 > 46) {
            v13 = (void *)local_50;
            v14 = (struct s_1400eadb0_38 *)VCALL(v13, 6)(v13, *(uint64_u *)local_70, v12) /* likely */;
            v15 = *(ptr_u *)local_68;
            sub_1401398d0((void *)v15 + 168, (void *)v14 + 8);
            sub_1401398d0((void *)v15 + 200, (void *)v14 + 40);
            v15->f0xe8_8 = v14->f0x48_8;
            v16 = (void *)local_50;
            v17 = (struct s_1400eadb0_39 *)VCALL(v16, 6)(v16, a5) /* likely */;
            v18 = (uint32_t)(*(uint64_u *)local_78 << 1);
            v19 = *(uint64_u *)local_68;
            *(uint64_u *)local_88 = v18;
            v20 = v18 * 80;
            v21 = v19 + v20;
            sub_1401398d0(v21 + 8, (void *)v17 + 8);
            sub_1401398d0(v21 + 40, (void *)v17 + 40);
            *(uint8_t *)(v21 + 72) = v17->f0x48_8;
            if (*(uint32_u *)local_78 > 3) {
                v22 = 3;
                do {
                    v23 = *(uint64_u *)local_68;
                    v24 = (void *)local_50;
                    v25 = (struct s_1400eadb0_40 *)VCALL(v24, 3)(v24, (uint64_t)(uint32_t)(v22 - 2) * 80 + v23, v23 + 160) /* likely */;
                    v19 = (uint64_t)(uint32_t)v22 * 80;
                    v26 = *(uint64_u *)local_68 + v19;
                    sub_1401398d0(v26 + 8, (void *)v25 + 8);
                    sub_1401398d0(v26 + 40, (void *)v25 + 40);
                    *(uint8_t *)(v26 + 72) = v25->f0x48_8;
                    v27 = (uint32_t)v22 + 2;
                    v22 = v27;
                } while (v27 < *(uint32_u *)local_78);
            }
            if (*(uint32_u *)local_78 > 1) {
                v28 = 1;
                do {
                    local_7c = v28;
                    for (;;) {
                        v29 = v28 + *(uint64_u *)local_78;
                        if (v29 >= v8) break;
                        v30 = (void *)local_50;
                        v31 = (struct s_1400eadb0_41 *)VCALL(v30, 3)(v30, (uint64_t)(uint32_t)v28 * 80 + *(uint64_u *)local_68, a5) /* likely */;
                        v32 = *(uint64_u *)local_68 + (uint64_t)v29 * 80;
                        sub_1401398d0(v32 + 8, (void *)v31 + 8);
                        sub_1401398d0(v32 + 40, (void *)v31 + 40);
                        *(uint8_t *)(v32 + 72) = v31->f0x48_8;
                        v28 = v29;
                    }
                    v33 = local_7c + 2;
                    v28 = v33;
                } while (v33 < *(uint32_u *)local_78);
                v19 = v29;
            }
            v34 = (uint32_t)3 << ((uint8_t)local_80 & 0x1f);
            if (v34 < v8) {
                v35 = v34;
                do {
                    v36 = *(ptr_u *)local_68;
                    v37 = (void *)local_50;
                    v38 = (struct s_1400eadb0_42 *)VCALL(v37, 3)(v37, v36 + (uint64_t)(v35 - *(uint32_u *)local_88) * 80, v36 + v20) /* likely */;
                    v19 = (uint64_t)v35 * 80;
                    v39 = *(uint64_u *)local_68 + v19;
                    sub_1401398d0(v39 + 8, (void *)v38 + 8);
                    sub_1401398d0(v39 + 40, (void *)v38 + 40);
                    *(uint8_t *)(v39 + 72) = v38->f0x48_8;
                    v40 = v35 + *(uint32_u *)local_88;
                    v35 = v40;
                } while (v35 < v8);
            }
            v41 = *(uint64_u *)local_78;
            if (v41 < v8) {
                v42 = v41;
                v43 = *(uint64_u *)local_70;
                do {
                    local_7c = *(uint64_u *)local_78 + v42;
                    v44 = (uint32_t)v42;
                    for (;;) {
                        v45 = v44 + 2;
                        if (v45 >= local_7c) break;
                        v46 = (void *)local_50;
                        v47 = (struct s_1400eadb0_43 *)VCALL(v46, 3)(v46, (uint64_t)((uint32_t)v44 | 1) * 80 + *(uint64_u *)local_68, v43) /* likely */;
                        v48 = *(uint64_u *)local_68 + (uint64_t)v45 * 80;
                        sub_1401398d0(v48 + 8, (void *)v47 + 8);
                        sub_1401398d0(v48 + 40, (void *)v47 + 40);
                        *(uint8_t *)(v48 + 72) = v47->f0x48_8;
                        v44 = v45;
                        v43 = *(uint64_u *)local_70;
                    }
                    v49 = (uint32_t)v42 + *(uint32_u *)local_88;
                    v42 = v49;
                } while (v49 < v8);
                v19 = v45;
            }
        } else {
            v50 = (void *)local_50;
            v51 = (struct s_1400eadb0_34 *)VCALL(v50, 3)(v50, *(uint64_u *)local_70, v12) /* likely */;
            v19 = *(uint64_u *)local_68;
            sub_1401398d0(v19 + 248, (void *)v51 + 8);
            sub_1401398d0(v19 + 280, (void *)v51 + 40);
            *(uint8_t *)(v19 + 312) = v51->f0x48_8;
        }
        local_e0 = (uint64_t)&g_142002820;
        sub_140138020(local_d8);
        v52 = (struct s_140138020_0 *)sub_140138020(local_b8);
        local_98 = 1;
        v53 = v3 - 1;
        *(uint32_u *)local_88 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
        if (v53 > -1) {
            v54 = v53;
            v55 = 0;
            v56 = 0;
            v57 = v53;
            do {
                *(uint32_u *)local_70 = v54;
                v58 = v54;
                v59 = (uint8_t)sub_1400a1d40(local_e8, v58);
                v60 = sub_1400a1d40(a6, v58);
                v61 = v59 + (v55 << 1);
                v62 = (uint8_t)v60 + (v56 << 1);
                v63 = *(uint32_u *)local_70;
                if (v63 != 0 && v61 << 1 < *(uint32_u *)local_78 && v62 << 1 < *(uint32_u *)local_78) {
                    v64 = v63;
                    v55 = v61;
                    v56 = v62;
                    goto continue_b7;
                }
                v65 = v57 - v63;
                v66 = v62 | v61;
                v19 = (v19 & 0xffffffffffffff00) | (uint8_t)(v66 != 0);
                if (v66 == 0 || ((uint8_t)v60 | v59) != 0) {
                    v67 = v62;
                    v68 = v61;
                    v69 = 0;
                } else {
                    v70 = v62;
                    v71 = v61;
                    v69 = 0;
                    do {
                        v68 = v71 >> 1;
                        v67 = v70 >> 1;
                        v65 = v65 - 1;
                        v69 = v69 + 1;
                        v72 = (v70 | v71) >> 1;
                        v19 = (v19 & 0xffffffffffffff00) | (uint8_t)(v72 != 0);
                        v70 = v67;
                        v71 = v68;
                    } while (v72 != 0 && (v72 & 1) == 0);
                }
                if ((*(uint8_t *)local_88 & 1) == 0) {
                    for (;;) {
                        if (v65 == 0) break;
                        v73 = (void *)local_50;
                        v74 = (struct s_1400eadb0_36 *)VCALL(v73, 6)(v73, &local_e0) /* likely */;
                        sub_1401398d0(local_d8, (void *)v74 + 8);
                        sub_1401398d0(local_b8, (void *)v74 + 40);
                        local_98 = v74->f0x48_8;
                        v65 = v65 - 1;
                    }
                    if ((uint8_t)v19 != 0) {
                        v75 = (void *)local_50;
                        VCALL(v75, 8)(v75, &local_e0, (uint64_t)((v67 << ((uint8_t)local_80 & 0x1f)) + v68) * 80 + *(uint64_u *)local_68) /* likely */;
                    }
                } else {
                    v19 = *(uint64_u *)local_68;
                    v76 = v19 + (uint64_t)((v67 << ((uint8_t)local_80 & 0x1f)) + v68) * 80;
                    sub_1401398d0(local_d8, v76 + 8);
                    sub_1401398d0(local_b8, v76 + 40);
                    local_98 = *(uint8_t *)(v76 + 72);
                    *(uint32_u *)local_88 = 0;
                    if (v69 != 0) goto L_b24;
                    v69 = 0;
                }
            L_b23:
                if (v69 == 0) {
                    v64 = *(uint32_u *)local_70;
                    v55 = 0;
                    v56 = 0;
                    v57 = v64;
                    goto continue_b7;
                }
            L_b24:
                v77 = (void *)local_50;
                v78 = (struct s_1400eadb0_37 *)VCALL(v77, 6)(v77, &local_e0) /* likely */;
                sub_1401398d0(local_d8, (void *)v78 + 8);
                sub_1401398d0(local_b8, (void *)v78 + 40);
                local_98 = v78->f0x48_8;
                v69 = v69 - 1;
                goto L_b23;
            continue_b7:
                v79 = v64 - 1;
                v54 = v79;
            } while (v54 >= 0);
        }
        v80 = (struct class_142002820 *)local_90;
        v80->vt = (void *)&g_142002820;
        sub_1401382e0((void *)v80 + 8, local_d8);
        sub_1401382e0(local_90 + 40, local_b8);
        v5 = (struct class_142002820 *)local_90;
        *(uint8_t *)((void *)v5 + 72) = local_98;
        local_e0 = (uint64_t)&g_142002820;
        v81 = local_b0;
        v82 = local_a8;
        v83 = v81 < v82 ? v81 : v82;
        v84 = (void *)local_a0;
        if (v83 != 0) {
            v85 = v84 + (v83 << 3);
            v86 = v83 & 7;
            v87 = v83;
            while (v86 != 0) {
                v87 = v87 - 1;
                v85 = v85 - 8;
                *(uint64_u *)v85 = 0;
                v86 = v86 - 1;
            }
            if (v83 - 1 >= 7) {
                do {
                    *(uint64_u *)(v85 - 8) = 0;
                    *(uint64_u *)(v85 - 16) = 0;
                    *(uint64_u *)(v85 - 24) = 0;
                    *(uint64_u *)(v85 - 32) = 0;
                    *(uint64_u *)(v85 - 40) = 0;
                    *(uint64_u *)(v85 - 48) = 0;
                    *(uint64_u *)(v85 - 56) = 0;
                    v85 = v85 - 64;
                    *(uint64_u *)v85 = 0;
                    v87 = v87 - 8;
                } while (v87 != 0);
            }
        }
        free(v84) /* likely */;
        v88 = local_d0;
        v89 = local_c8;
        v90 = v88 < v89 ? v88 : v89;
        v91 = (void *)local_c0;
        if (v90 != 0) {
            v92 = v91 + (v90 << 3);
            v93 = v90 & 7;
            v94 = v90;
            while (v93 != 0) {
                v94 = v94 - 1;
                v92 = v92 - 8;
                *(uint64_u *)v92 = 0;
                v93 = v93 - 1;
            }
            if (v90 - 1 >= 7) {
                do {
                    *(uint64_u *)(v92 - 8) = 0;
                    *(uint64_u *)(v92 - 16) = 0;
                    *(uint64_u *)(v92 - 24) = 0;
                    *(uint64_u *)(v92 - 32) = 0;
                    *(uint64_u *)(v92 - 40) = 0;
                    *(uint64_u *)(v92 - 48) = 0;
                    *(uint64_u *)(v92 - 56) = 0;
                    v92 = v92 - 64;
                    *(uint64_u *)v92 = 0;
                    v94 = v94 - 8;
                } while (v94 != 0);
            }
        }
        free(v91) /* likely */;
        v95 = *(ptr_u *)local_68;
        if (v95 == NULL) {
            return (uint64_t)v5;
        }
        v96 = *(ptr_u *)&local_68[8];
        if (v95 != v96) {
            do {
                v95->vt->vf0_deleting_dtor(v95, 0) /* likely */;
                v95 = (void *)v95 + 80;
            } while (v95 != v96);
            v95 = *(ptr_u *)local_68;
        }
        v97 = local_58 - (uint64_t)v95;
        if (v97 >= 4096) {
            v98 = (void *)v95 - 8;
            if ((uint64_t)v98 - *(uint64_u *)v98 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v97) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
    }
    return (uint64_t)v5;
}
