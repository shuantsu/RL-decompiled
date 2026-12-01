/* sub_1400e4150 @ 0x1400e4150
 * 1273 bytes, 54 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e4660, unwind sub_1400e4690, unwind sub_1400e4780
 * calls:
 *   0x1400e4186 sub_1400a7890
 *   0x1400e4194 sub_1400a7890
 *   0x1400e41f3 sub_1400f0e90
 *   0x1400e4203 sub_1401398d0
 *   0x1400e421d sub_1401398d0
 *   0x1400e4239 (indirect)
 *   0x1400e4247 sub_1401398d0
 *   0x1400e4250 sub_140138020
 *   0x1400e4275 (indirect)
 *   0x1400e427e sub_1401382e0
 *   0x1400e42b8 sub_1400a1d40
 *   0x1400e42ca sub_1400a1d40
 *   0x1400e4350 (indirect)
 *   0x1400e435e sub_1401398d0
 *   0x1400e437c sub_1401398d0
 *   0x1400e43b0 (indirect)
 *   0x1400e43cf (indirect)
 *   0x1400e43dc sub_1401398d0
 *   0x1400e43fd (indirect)
 *   0x1400e440b sub_1401398d0
 *   0x1400e441a (indirect)
 *   0x1400e4436 sub_1401398d0
 *   0x1400e4471 (indirect)
 *   0x1400e4481 sub_1401398d0
 *   0x1400e44d1 (indirect)
 *   0x1400e44e2 sub_1401398d0
 *   0x1400e44f4 sub_1401382e0
 *   0x1400e459a free (import)
 *   0x1400e45a7 sub_1400f10a0
 *   0x1400e45e6 (indirect)
 *   0x1400e45f6 sub_1401398d0
 *   0x1400e463f (indirect)
 *   0x1400e464f sub_1401398d0
 * structure: 27 ifs, 0 switches, 11 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142002480 slot 11, class_142002550 slot 11, class_142006020 slot 11, class_1420060f0 slot 11, class_142006df0 slot 11, class_142006ec0 slot 11
 * vtable slots:
 *   slot 11 of 0x142002480 vtable_142002480 [code]
 *   slot 11 of 0x142002550 vtable_142002550 [code]
 *   slot 11 of 0x142006020 vtable_142006020 [code]
 *   slot 11 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 11 of 0x142006df0 vtable_142006df0 [code]
 *   slot 11 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax sub_1400e4150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140138020_0; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1d40_0; /* likely: accessed elsewhere (types.h) */

// 0x1400e4150 sub_1400e4150 (1273 bytes)
// likely: the result (heuristic)
uint64_t sub_1400e4150(void *a1, struct s_1401382e0_0 *a2, struct s_1401430c0_1 *a3, struct s_1400a7890_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v12, v13, v14, v15, v20, v27, v31, v33, v43, v44, v46, v48, v65, v66, v67, v70, v71;
    uint32_t v2, v3, v4, v5, v6, v18, v19, v21, v24, v25, v26, v30, v32, v34, v37, v45, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_1401430c0_1 *v7;
    void *v8, *v10, *v16, *v22, *v28, *v35, *v38, *v61, *v62, *v63, *v68, *v69;
    struct s_1401430c0_1 *v9;
    struct s_1401430c0_1 *v11;
    struct s_1401430c0_1 *v17;
    struct s_1401430c0_1 *v23;
    struct s_1401430c0_1 *v29;
    struct s_1401430c0_1 *v36;
    struct s_1401430c0_1 *v39;
    struct s_140138020_0 *v40;
    int32_t v41, v42, v64;
    uint8_t v47;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = sub_1400a7890(a6);
    local_c0 = (uint64_t)a4;
    v2 = (uint32_t)sub_1400a7890(a4);
    v3 = v2 < (uint32_t)v1 ? (uint32_t)v1 : v2;
    if (v3 == 0) {
        sub_1401382e0(a2, VCALL(a1, 2)(a1) /* likely */);
    } else {
        local_50 = (uint64_t)a1;
        local_b8 = (uint64_t)a2;
        v4 = v3 < 47 ? 1 : 3 - (uint32_t)(v3 < 261);
        v5 = shl32(1, (uint8_t)v4);
        *(uint64_u *)local_58 = v5;
        local_5c = v4;
        v6 = shl32(v5, (uint8_t)v4);
        *(uint128_u *)local_88 = 0;
        local_78 = 0;
        sub_1400f0e90(local_88, v6);
        sub_1401398d0(*(uint64_u *)local_88 + 32, a3);
        v7 = (struct s_1401430c0_1 *)a5;
        sub_1401398d0(((uint64_t)*(uint32_u *)local_58 << 5) + *(uint64_u *)local_88, v7);
        if (v3 > 46) {
            v8 = (void *)local_50;
            v9 = (struct s_1401430c0_1 *)VCALL(v8, 6)(v8, a3) /* likely */;
            sub_1401398d0(*(uint64_u *)local_88 + 64, v9);
            v10 = (void *)local_50;
            v11 = (struct s_1401430c0_1 *)VCALL(v10, 6)(v10, v7) /* likely */;
            v12 = (uint32_t)(*(uint64_u *)local_58 << 1);
            *(uint64_u *)local_68 = v12;
            v13 = v12 << 5;
            sub_1401398d0(*(uint64_u *)local_88 + v13, v11);
            if (*(uint32_u *)local_58 > 3) {
                v14 = 3;
                do {
                    v15 = *(uint64_u *)local_88;
                    v16 = (void *)local_50;
                    v17 = (struct s_1401430c0_1 *)VCALL(v16, 3)(v16, ((uint64_t)(uint32_t)(v14 - 2) << 5) + v15, v15 + 64) /* likely */;
                    sub_1401398d0(((uint64_t)(uint32_t)v14 << 5) + *(uint64_u *)local_88, v17);
                    v18 = (uint32_t)v14 + 2;
                    v14 = v18;
                } while (v18 < *(uint32_u *)local_58);
            }
            if (*(uint32_u *)local_58 > 1) {
                v19 = 1;
                do {
                    v20 = v19;
                    for (;;) {
                        v21 = v20 + *(uint64_u *)local_58;
                        if (v21 >= v6) break;
                        v22 = (void *)local_50;
                        v23 = (struct s_1401430c0_1 *)VCALL(v22, 3)(v22, ((uint64_t)(uint32_t)v20 << 5) + *(uint64_u *)local_88, v7) /* likely */;
                        sub_1401398d0(((uint64_t)v21 << 5) + *(uint64_u *)local_88, v23);
                        v20 = v21;
                    }
                    v24 = v19 + 2;
                    v19 = v24;
                } while (v19 < *(uint32_u *)local_58);
            }
            v25 = (uint32_t)3 << ((uint8_t)local_5c & 0x1f);
            if (v25 < v6) {
                v26 = v25;
                do {
                    v27 = *(uint64_u *)local_88;
                    v28 = (void *)local_50;
                    v29 = (struct s_1401430c0_1 *)VCALL(v28, 3)(v28, ((uint64_t)(v26 - *(uint32_u *)local_68) << 5) + v27, v27 + v13) /* likely */;
                    sub_1401398d0(((uint64_t)v26 << 5) + *(uint64_u *)local_88, v29);
                    v30 = v26 + *(uint32_u *)local_68;
                    v26 = v30;
                } while (v26 < v6);
                a1 = (void *)(uint64_t)v30;
            } else {
                a1 = (void *)(uint64_t)v25;
            }
            v31 = *(uint64_u *)local_58;
            if ((uint32_t)v31 < v6) {
                do {
                    v32 = v31 + *(uint64_u *)local_58;
                    v33 = (uint32_t)v31;
                    for (;;) {
                        v34 = v33 + 2;
                        if (v34 >= v32) break;
                        v35 = (void *)local_50;
                        v36 = (struct s_1401430c0_1 *)VCALL(v35, 3)(v35, ((uint64_t)((uint32_t)v33 | 1) << 5) + *(uint64_u *)local_88, a3) /* likely */;
                        sub_1401398d0(((uint64_t)v34 << 5) + *(uint64_u *)local_88, v36);
                        v33 = v34;
                    }
                    v37 = (uint32_t)v31 + *(uint32_u *)local_68;
                    v31 = v37;
                } while (v37 < v6);
                a1 = (void *)(uint64_t)v32;
            }
        } else {
            v38 = (void *)local_50;
            v39 = (struct s_1401430c0_1 *)VCALL(v38, 3)(v38, a3, v7) /* likely */;
            sub_1401398d0(*(uint64_u *)local_88 + 96, v39);
        }
        v40 = (struct s_140138020_0 *)sub_140138020(local_b0);
        v41 = v3 - 1;
        *(uint32_u *)local_8c = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
        if (v41 > -1) {
            v42 = v41;
            v43 = 0;
            v44 = 0;
            v45 = v41;
            do {
                *(uint32_u *)local_68 = v42;
                v46 = v42;
                v47 = (uint8_t)sub_1400a1d40(local_c0, v46);
                v48 = sub_1400a1d40(a6, v46);
                v49 = v47 + (v43 << 1);
                v50 = (uint8_t)v48 + (v44 << 1);
                v51 = *(uint32_u *)local_68;
                if (v51 != 0 && v49 << 1 < *(uint32_u *)local_58 && v50 << 1 < *(uint32_u *)local_58) {
                    v52 = v51;
                    v43 = v49;
                    v44 = v50;
                    goto continue_b7;
                }
                v53 = v45 - v51;
                v54 = v50 | v49;
                a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v54 != 0));
                if (v54 == 0 || ((uint8_t)v48 | v47) != 0) {
                    v55 = v50;
                    v56 = v49;
                    v57 = 0;
                } else {
                    v58 = v50;
                    v59 = v49;
                    v57 = 0;
                    do {
                        v56 = v59 >> 1;
                        v55 = v58 >> 1;
                        v53 = v53 - 1;
                        v57 = v57 + 1;
                        v60 = (v58 | v59) >> 1;
                        a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v60 != 0));
                        v58 = v55;
                        v59 = v56;
                    } while (v60 != 0 && (v60 & 1) == 0);
                }
                if ((*(uint8_t *)local_8c & 1) == 0) {
                    for (;;) {
                        if (v53 == 0) break;
                        v61 = (void *)local_50;
                        sub_1401398d0(local_b0, VCALL(v61, 6)(v61, local_b0) /* likely */);
                        v53 = v53 - 1;
                    }
                    if ((uint8_t)(uint64_t)a1 == 0) goto L_b24;
                    v62 = (void *)local_50;
                    VCALL(v62, 8)(v62, local_b0, ((uint64_t)((v55 << ((uint8_t)local_5c & 0x1f)) + v56) << 5) + *(uint64_u *)local_88) /* likely */;
                    goto L_b24;
                }
                sub_1401398d0(local_b0, ((uint64_t)((v55 << ((uint8_t)local_5c & 0x1f)) + v56) << 5) + *(uint64_u *)local_88);
                *(uint32_u *)local_8c = 0;
                if (v57 == 0) goto L_b24;
            L_b25:
                v63 = (void *)local_50;
                sub_1401398d0(local_b0, VCALL(v63, 6)(v63, local_b0) /* likely */);
                v57 = v57 - 1;
            L_b24:
                if (v57 != 0) goto L_b25;
                v52 = *(uint32_u *)local_68;
                v43 = 0;
                v44 = 0;
                v45 = v52;
            continue_b7:
                v64 = v52 - 1;
                v42 = v64;
            } while (v42 >= 0);
        }
        sub_1401382e0(local_b8, local_b0);
        v65 = local_a8;
        v66 = local_a0;
        v67 = v65 < v66 ? v65 : v66;
        v68 = (void *)local_98;
        if (v67 != 0) {
            v69 = v68 + (v67 << 3);
            v70 = v67 & 7;
            v71 = v67;
            while (v70 != 0) {
                v71 = v71 - 1;
                v69 = v69 - 8;
                *(uint64_u *)v69 = 0;
                v70 = v70 - 1;
            }
            if (v67 - 1 >= 7) {
                do {
                    *(uint64_u *)(v69 - 8) = 0;
                    *(uint64_u *)(v69 - 16) = 0;
                    *(uint64_u *)(v69 - 24) = 0;
                    *(uint64_u *)(v69 - 32) = 0;
                    *(uint64_u *)(v69 - 40) = 0;
                    *(uint64_u *)(v69 - 48) = 0;
                    *(uint64_u *)(v69 - 56) = 0;
                    v69 = v69 - 64;
                    *(uint64_u *)v69 = 0;
                    v71 = v71 - 8;
                } while (v71 != 0);
            }
        }
        free(v68) /* likely */;
        a2 = (struct s_1401382e0_0 *)local_b8;
        sub_1400f10a0(local_88);
    }
    return (uint64_t)a2;
}
