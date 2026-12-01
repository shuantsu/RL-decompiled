/* sub_1400e88c0 @ 0x1400e88c0
 * 2147 bytes, 74 blocks, 551 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e9160, unwind sub_1400e9250, unwind sub_1400e9340, unwind sub_1400e9420, unwind sub_1400e9450, unwind sub_1400e9480, unwind sub_1400e94b0, unwind sub_1400e9660
 * calls:
 *   0x1400e88f6 sub_1400a7890
 *   0x1400e8904 sub_1400a7890
 *   0x1400e8967 sub_1400f1d20
 *   0x1400e8978 sub_1400a1ae0
 *   0x1400e8988 sub_1400a1ae0
 *   0x1400e89b5 sub_1400a1ae0
 *   0x1400e89cd sub_1400a1ae0
 *   0x1400e89f5 (indirect)
 *   0x1400e8a0a sub_1400a1ae0
 *   0x1400e8a1a sub_1400a1ae0
 *   0x1400e8a37 class_141fff7e0::class_141fff7e0
 *   0x1400e8a40 class_141fff7e0::class_141fff7e0
 *   0x1400e8a6a (indirect)
 *   0x1400e8a82 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e8a8f class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e8ad8 sub_1400a1d40
 *   0x1400e8aea sub_1400a1d40
 *   0x1400e8b84 sub_1400a1ae0
 *   0x1400e8b95 sub_1400a1ae0
 *   0x1400e8bdb (indirect)
 *   0x1400e8be9 sub_1400a1ae0
 *   0x1400e8bf6 sub_1400a1ae0
 *   0x1400e8c1e (indirect)
 *   0x1400e8c4a (indirect)
 *   0x1400e8c58 sub_1400a1ae0
 *   0x1400e8c65 sub_1400a1ae0
 *   0x1400e8c87 (indirect)
 *   0x1400e8c9c sub_1400a1ae0
 *   0x1400e8cac sub_1400a1ae0
 *   0x1400e8cc8 (indirect)
 *   0x1400e8cf1 sub_1400a1ae0
 *   0x1400e8d06 sub_1400a1ae0
 *   0x1400e8d5d (indirect)
 *   0x1400e8d79 sub_1400a1ae0
 *   0x1400e8d8a sub_1400a1ae0
 *   0x1400e8df0 (indirect)
 *   0x1400e8e0d sub_1400a1ae0
 *   0x1400e8e1e sub_1400a1ae0
 *   0x1400e8e3b class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e8e4c class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e8f1a free (import)
 *   0x1400e8fca free (import)
 *   0x1400e8ff8 (indirect)
 *   0x1400e9036 sub_1417096b8
 *   0x1400e9093 (indirect)
 *   0x1400e90b0 sub_1400a1ae0
 *   0x1400e90c1 sub_1400a1ae0
 *   0x1400e9122 (indirect)
 *   0x1400e913e sub_1400a1ae0
 *   0x1400e914f sub_1400a1ae0
 *   0x1400e9156 _invalid_parameter_noinfo_noreturn (import)
 * structure: 37 ifs, 0 switches, 14 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_1400e88c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140143b90_1 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_1400e88c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_2) == 105, "");

struct class_142002818; /* likely: a class, its layout is in types.h; fields used here: f0x68_8, f0xd8_8, f0x148_8 */

struct s_1400e88c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_32) == 105, "");

struct s_1400e88c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_33) == 105, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400e88c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_34) == 105, "");

struct s_1400a1d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1400e88c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_35) == 105, "");

struct s_1400e88c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_36) == 105, "");

struct s_1400e88c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_37) == 105, "");

struct s_1400e88c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_38) == 105, "");

struct s_1400e88c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_39) == 105, "");

struct s_1400e88c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_40) == 105, "");

struct s_1400e88c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_41) == 105, "");

struct s_1400e88c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e88c0_42) == 105, "");

// 0x1400e88c0 sub_1400e88c0 (2147 bytes)
// likely: the result (heuristic)
uint64_t sub_1400e88c0(void *a1, struct class_142002818 *a2, struct s_1400e88c0_2 *a3, struct s_1400a7890_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v11, v18, v20, v21, v22, v25, v27, v28, v32, v36, v39, v42, v43, v47, v54, v55, v57,
        v59, v75, v80, v81, v82, v85, v86, v87, v88, v89, v92, v93, v96;
    uint32_t v2, v3, v6, v7, v8, v26, v29, v33, v34, v35, v40, v41, v44, v48, v56, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71;
    struct s_1400e88c0_34 *v4;
    struct class_142002818 *v5;
    struct class_142002818 *v9;
    void *v10, *v13, *v16, *v19, *v23, *v30, *v37, *v45, *v49, *v72, *v74, *v76, *v83, *v84, *v90, *v91,
        *v95, *v97;
    struct s_1400e88c0_32 *v12;
    struct s_1400e88c0_37 *v14;
    struct class_142002818 *v15;
    struct s_1400e88c0_38 *v17;
    struct s_1400e88c0_39 *v24;
    struct s_1400e88c0_40 *v31;
    struct s_1400e88c0_41 *v38;
    struct s_1400e88c0_42 *v46;
    struct s_1400e88c0_33 *v50;
    struct class_141fff7e0 *v51;
    int32_t v52, v53, v78;
    uint8_t v58;
    struct s_1400e88c0_35 *v73;
    struct s_1400e88c0_36 *v77;
    struct class_142002818 *v79;
    struct class_142002818 *v94;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = sub_1400a7890(a6);
    local_110 = (uint64_t)a4;
    v2 = (uint32_t)sub_1400a7890(a4);
    v3 = v2 < (uint32_t)v1 ? (uint32_t)v1 : v2;
    local_90 = (uint64_t)a2;
    if (v3 == 0) {
        v4 = (struct s_1400e88c0_34 *)VCALL(a1, 2)(a1) /* likely */;
        a2->vt = (void *)&g_142002818;
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 8), (void *)v4 + 8);
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 56), (void *)v4 + 56);
        v5 = (struct class_142002818 *)local_90;
        *(uint8_t *)((void *)v5 + 104) = v4->f0x68_8;
    } else {
        local_50 = (uint64_t)a1;
        v6 = v3 < 47 ? 1 : 3 - (uint32_t)(v3 < 261);
        v7 = shl32(1, (uint8_t)v6);
        *(uint64_u *)local_70 = v7;
        local_7c = v6;
        v8 = shl32(v7, (uint8_t)v6);
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
        sub_1400f1d20(local_68, v8);
        v9 = *(ptr_u *)local_68;
        sub_1400a1ae0((void *)v9 + 120, (void *)a3 + 8);
        sub_1400a1ae0((void *)v9 + 168, (void *)a3 + 56);
        v10 = (void *)a5;
        v9->f0xd8_8 = a3->f0x68_8;
        v11 = *(uint64_u *)local_68 + (uint64_t)*(uint32_u *)local_70 * 112;
        sub_1400a1ae0(v11 + 8, v10 + 8);
        sub_1400a1ae0(v11 + 56, a5 + 56);
        v12 = (struct s_1400e88c0_32 *)a5;
        *(uint8_t *)(v11 + 104) = v12->f0x68_8;
        if (v3 > 46) {
            v13 = (void *)local_50;
            v14 = (struct s_1400e88c0_37 *)VCALL(v13, 6)(v13, a3, v12) /* likely */;
            v15 = *(ptr_u *)local_68;
            sub_1400a1ae0((void *)v15 + 232, (void *)v14 + 8);
            sub_1400a1ae0((void *)v15 + 280, (void *)v14 + 56);
            v15->f0x148_8 = v14->f0x68_8;
            v16 = (void *)local_50;
            v17 = (struct s_1400e88c0_38 *)VCALL(v16, 6)(v16, a5) /* likely */;
            v18 = (uint32_t)(*(uint64_u *)local_70 << 1);
            v19 = *(ptr_u *)local_68;
            *(uint64_u *)local_88 = v18;
            v20 = v18 * 112;
            *(uint64_u *)local_78 = v20;
            sub_1400a1ae0(v19 + v20 + 8, (void *)v17 + 8);
            sub_1400a1ae0(v19 + *(uint64_u *)local_78 + 56, (void *)v17 + 56);
            *(uint8_t *)(v19 + *(uint64_u *)local_78 + 104) = v17->f0x68_8;
            if (*(uint32_u *)local_70 > 3) {
                v21 = 3;
                do {
                    v22 = *(uint64_u *)local_68;
                    v23 = (void *)local_50;
                    v24 = (struct s_1400e88c0_39 *)VCALL(v23, 3)(v23, (uint64_t)(uint32_t)(v21 - 2) * 112 + v22, v22 + 224) /* likely */;
                    v25 = *(uint64_u *)local_68 + (uint64_t)(uint32_t)v21 * 112;
                    sub_1400a1ae0(v25 + 8, (void *)v24 + 8);
                    sub_1400a1ae0(v25 + 56, (void *)v24 + 56);
                    *(uint8_t *)(v25 + 104) = v24->f0x68_8;
                    v26 = (uint32_t)v21 + 2;
                    v21 = v26;
                } while (v26 < *(uint32_u *)local_70);
                v27 = v26;
            } else {
                v27 = 3;
            }
            if (*(uint32_u *)local_70 > 1) {
                v28 = 1;
                do {
                    *(uint32_u *)local_98 = v28;
                    for (;;) {
                        v29 = v28 + *(uint64_u *)local_70;
                        if (v29 >= v8) break;
                        v30 = (void *)local_50;
                        v31 = (struct s_1400e88c0_40 *)VCALL(v30, 3)(v30, (uint64_t)(uint32_t)v28 * 112 + *(uint64_u *)local_68, a5) /* likely */;
                        v27 = (uint64_t)v29 * 112;
                        v32 = *(uint64_u *)local_68 + v27;
                        sub_1400a1ae0(v32 + 8, (void *)v31 + 8);
                        sub_1400a1ae0(v32 + 56, (void *)v31 + 56);
                        *(uint8_t *)(v32 + 104) = v31->f0x68_8;
                        v28 = v29;
                    }
                    v33 = *(uint32_u *)local_98 + 2;
                    v28 = v33;
                } while (v33 < *(uint32_u *)local_70);
            }
            v34 = (uint32_t)3 << ((uint8_t)local_7c & 0x1f);
            if (v34 < v8) {
                v35 = v34;
                do {
                    v36 = *(uint64_u *)local_68;
                    v37 = (void *)local_50;
                    v38 = (struct s_1400e88c0_41 *)VCALL(v37, 3)(v37, (uint64_t)(v35 - *(uint32_u *)local_88) * 112 + v36, v36 + *(uint64_u *)local_78) /* likely */;
                    v27 = (uint64_t)v35 * 112;
                    v39 = *(uint64_u *)local_68 + v27;
                    sub_1400a1ae0(v39 + 8, (void *)v38 + 8);
                    sub_1400a1ae0(v39 + 56, (void *)v38 + 56);
                    *(uint8_t *)(v39 + 104) = v38->f0x68_8;
                    v40 = v35 + *(uint32_u *)local_88;
                    v35 = v40;
                } while (v35 < v8);
            }
            v41 = *(uint64_u *)local_70;
            if (v41 < v8) {
                v42 = v41;
                do {
                    *(uint32_u *)local_78 = v42 + *(uint64_u *)local_70;
                    *(uint64_u *)local_98 = v42;
                    v43 = (uint32_t)v42;
                    for (;;) {
                        v44 = v43 + 2;
                        if (v44 >= *(uint32_u *)local_78) break;
                        v45 = (void *)local_50;
                        v46 = (struct s_1400e88c0_42 *)VCALL(v45, 3)(v45, (uint64_t)((uint32_t)v43 | 1) * 112 + *(uint64_u *)local_68, a3) /* likely */;
                        v47 = *(uint64_u *)local_68 + (uint64_t)v44 * 112;
                        sub_1400a1ae0(v47 + 8, (void *)v46 + 8);
                        sub_1400a1ae0(v47 + 56, (void *)v46 + 56);
                        *(uint8_t *)(v47 + 104) = v46->f0x68_8;
                        v43 = v44;
                    }
                    v48 = (uint32_t)*(uint64_u *)local_98 + *(uint32_u *)local_88;
                    v42 = v48;
                } while (v48 < v8);
                v27 = v44;
            }
        } else {
            v49 = (void *)local_50;
            v50 = (struct s_1400e88c0_33 *)VCALL(v49, 3)(v49, a3, v12) /* likely */;
            v27 = *(uint64_u *)local_68;
            sub_1400a1ae0(v27 + 344, (void *)v50 + 8);
            sub_1400a1ae0(v27 + 392, (void *)v50 + 56);
            *(uint8_t *)(v27 + 440) = v50->f0x68_8;
        }
        local_108 = (uint64_t)&g_142002818;
        class_141fff7e0__ctor((struct class_141fff7e0 *)&local_100);
        v51 = (struct class_141fff7e0 *)class_141fff7e0__ctor((struct class_141fff7e0 *)&local_d0);
        local_a0 = 1;
        v52 = v3 - 1;
        *(uint32_u *)local_88 = ((uint64_t)v51 & 0xffffffffffffff00) | 1;
        if (v52 > -1) {
            v53 = v52;
            v54 = 0;
            v55 = 0;
            v56 = v52;
            do {
                *(uint32_u *)local_78 = v53;
                v57 = v53;
                v58 = (uint8_t)sub_1400a1d40(local_110, v57);
                v59 = sub_1400a1d40(a6, v57);
                v60 = v58 + (v54 << 1);
                v61 = (uint8_t)v59 + (v55 << 1);
                v62 = *(uint32_u *)local_78;
                if (v62 != 0 && v60 << 1 < *(uint32_u *)local_70 && v61 << 1 < *(uint32_u *)local_70) {
                    v63 = v62;
                    v54 = v60;
                    v55 = v61;
                    goto continue_b7;
                }
                v64 = v56 - v62;
                v65 = v61 | v60;
                v27 = (v27 & 0xffffffffffffff00) | (uint8_t)(v65 != 0);
                if (v65 == 0 || ((uint8_t)v59 | v58) != 0) {
                    v66 = v61;
                    v67 = v60;
                    v68 = 0;
                } else {
                    v69 = v61;
                    v70 = v60;
                    v68 = 0;
                    do {
                        v67 = v70 >> 1;
                        v66 = v69 >> 1;
                        v64 = v64 - 1;
                        v68 = v68 + 1;
                        v71 = (v69 | v70) >> 1;
                        v27 = (v27 & 0xffffffffffffff00) | (uint8_t)(v71 != 0);
                        v69 = v66;
                        v70 = v67;
                    } while (v71 != 0 && (v71 & 1) == 0);
                }
                if ((*(uint8_t *)local_88 & 1) == 0) {
                    for (;;) {
                        if (v64 == 0) break;
                        v72 = (void *)local_50;
                        v73 = (struct s_1400e88c0_35 *)VCALL(v72, 6)(v72, &local_108) /* likely */;
                        sub_1400a1ae0(&local_100, (void *)v73 + 8);
                        sub_1400a1ae0(&local_d0, (void *)v73 + 56);
                        local_a0 = v73->f0x68_8;
                        v64 = v64 - 1;
                    }
                    if ((uint8_t)v27 != 0) {
                        v74 = (void *)local_50;
                        VCALL(v74, 8)(v74, &local_108, (uint64_t)((v66 << ((uint8_t)local_7c & 0x1f)) + v67) * 112 + *(uint64_u *)local_68) /* likely */;
                    }
                } else {
                    v27 = *(uint64_u *)local_68;
                    v75 = v27 + (uint64_t)((v66 << ((uint8_t)local_7c & 0x1f)) + v67) * 112;
                    sub_1400a1ae0(&local_100, v75 + 8);
                    sub_1400a1ae0(&local_d0, v75 + 56);
                    local_a0 = *(uint8_t *)(v75 + 104);
                    *(uint32_u *)local_88 = 0;
                    if (v68 != 0) goto L_b24;
                    v68 = 0;
                }
            L_b23:
                if (v68 == 0) {
                    v63 = *(uint32_u *)local_78;
                    v54 = 0;
                    v55 = 0;
                    v56 = v63;
                    goto continue_b7;
                }
            L_b24:
                v76 = (void *)local_50;
                v77 = (struct s_1400e88c0_36 *)VCALL(v76, 6)(v76, &local_108) /* likely */;
                sub_1400a1ae0(&local_100, (void *)v77 + 8);
                sub_1400a1ae0(&local_d0, (void *)v77 + 56);
                local_a0 = v77->f0x68_8;
                v68 = v68 - 1;
                goto L_b23;
            continue_b7:
                v78 = v63 - 1;
                v53 = v78;
            } while (v53 >= 0);
        }
        v79 = (struct class_142002818 *)local_90;
        v79->vt = (void *)&g_142002818;
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)v79 + 8), &local_100);
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)(local_90 + 56), &local_d0);
        v5 = (struct class_142002818 *)local_90;
        *(uint8_t *)((void *)v5 + 104) = local_a0;
        local_108 = (uint64_t)&g_142002818;
        local_d0 = (uint64_t)&g_141fff7e0;
        v80 = local_c0;
        v81 = local_b8;
        v82 = v80 < v81 ? v80 : v81;
        v83 = (void *)local_b0;
        if (v82 != 0) {
            v84 = v83 + (v82 << 3);
            v85 = v82 & 7;
            v86 = v82;
            while (v85 != 0) {
                v86 = v86 - 1;
                v84 = v84 - 8;
                *(uint64_u *)v84 = 0;
                v85 = v85 - 1;
            }
            if (v82 - 1 >= 7) {
                do {
                    *(uint64_u *)(v84 - 8) = 0;
                    *(uint64_u *)(v84 - 16) = 0;
                    *(uint64_u *)(v84 - 24) = 0;
                    *(uint64_u *)(v84 - 32) = 0;
                    *(uint64_u *)(v84 - 40) = 0;
                    *(uint64_u *)(v84 - 48) = 0;
                    *(uint64_u *)(v84 - 56) = 0;
                    v84 = v84 - 64;
                    *(uint64_u *)v84 = 0;
                    v86 = v86 - 8;
                } while (v86 != 0);
            }
        }
        free(v83) /* likely */;
        local_100 = (uint64_t)&g_141fff7e0;
        v87 = local_f0;
        v88 = local_e8;
        v89 = v87 < v88 ? v87 : v88;
        v90 = (void *)local_e0;
        if (v89 != 0) {
            v91 = v90 + (v89 << 3);
            v92 = v89 & 7;
            v93 = v89;
            while (v92 != 0) {
                v93 = v93 - 1;
                v91 = v91 - 8;
                *(uint64_u *)v91 = 0;
                v92 = v92 - 1;
            }
            if (v89 - 1 >= 7) {
                do {
                    *(uint64_u *)(v91 - 8) = 0;
                    *(uint64_u *)(v91 - 16) = 0;
                    *(uint64_u *)(v91 - 24) = 0;
                    *(uint64_u *)(v91 - 32) = 0;
                    *(uint64_u *)(v91 - 40) = 0;
                    *(uint64_u *)(v91 - 48) = 0;
                    *(uint64_u *)(v91 - 56) = 0;
                    v91 = v91 - 64;
                    *(uint64_u *)v91 = 0;
                    v93 = v93 - 8;
                } while (v93 != 0);
            }
        }
        free(v90) /* likely */;
        v94 = *(ptr_u *)local_68;
        if (v94 == NULL) {
            return (uint64_t)v5;
        }
        v95 = *(ptr_u *)&local_68[8];
        if (v94 != v95) {
            do {
                v94->vt->vf0_deleting_dtor(v94, 0) /* likely */;
                v94 = (void *)v94 + 112;
            } while (v94 != v95);
            v94 = *(ptr_u *)local_68;
        }
        v96 = local_58 - (uint64_t)v94;
        if (v96 >= 4096) {
            v97 = (void *)v94 - 8;
            if ((uint64_t)v97 - *(uint64_u *)v97 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v96) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
    }
    return (uint64_t)v5;
}
