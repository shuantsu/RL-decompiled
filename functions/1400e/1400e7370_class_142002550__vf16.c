/* class_142002550::vf16 @ 0x1400e7370
 * name: class_142002550::vf16 (vtable); C name class_142002550__vf16
 * 1750 bytes, 56 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e7a50, unwind sub_1400e7b60, unwind sub_1400e7c70, unwind sub_1400e7d60, unwind sub_1400e7d90, unwind sub_1400e8010, unwind sub_1400e8290, unwind sub_1400e82c0
 * calls:
 *   0x1400e73b3 sub_1401382e0
 *   0x1400e73ca sub_1401382e0
 *   0x1400e73de sub_140138020
 *   0x1400e73ee sub_140138ff0
 *   0x1400e7405 sub_1401382e0
 *   0x1400e7415 sub_140139000
 *   0x1400e742c sub_1401382e0
 *   0x1400e7440 sub_140138020
 *   0x1400e7448 sub_140138020
 *   0x1400e747d (indirect)
 *   0x1400e749f (indirect)
 *   0x1400e74d4 sub_14013b3c0
 *   0x1400e74eb class_142002480::vf15
 *   0x1400e7502 sub_1400e60d0
 *   0x1400e7515 sub_1401398d0
 *   0x1400e752e sub_140139000
 *   0x1400e7539 sub_14013c7e0
 *   0x1400e7554 class_142002480::vf18
 *   0x1400e755b sub_140138ff0
 *   0x1400e760a free (import)
 *   0x1400e76ba free (import)
 *   0x1400e776a free (import)
 *   0x1400e781a free (import)
 *   0x1400e78ca free (import)
 *   0x1400e797a free (import)
 *   0x1400e7a2a free (import)
 * structure: 37 ifs, 0 switches, 15 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002550 (slot 16, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 16 of 0x142002550 vtable_142002550 [code]
 *   slot 16 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 16 of 0x142006df0 vtable_142006df0 [code]
 * interface:
 *   signature: i64@rax class_142002550__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142002550::vf18 at 0x1400e541f, through class_142002550::vf16
 */
struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct class_142002550; /* likely: a class, its layout is in types.h */

struct class_142002480; /* likely: a class, its layout is in types.h */

struct s_140139bb0_2; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14013c7e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400e7370 class_142002550__vf16 (1750 bytes)
// likely: the result (heuristic)
void *class_142002550__vf16(struct class_142002550 *this, struct s_1401382e0_1 *a2)
{
    struct s_1401382e0_1 *v1;
    struct s_1401382e0_1 *v2;
    uint32_t v3, v4;
    struct class_142002550 *v5;
    uint64_t v6, v7, v8, v9, v11, v12, v13, v14, v18, v19, v20, v23, v24, v25, v26, v27, v30, v31, v32,
        v33, v34, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v51, v52, v53, v54, v55, v58, v59,
        v60, v61, v62, v65, v66;
    struct class_142002550 *v10;
    struct s_140139bb0_2 *v15;
    struct s_14013c7e0_1 *v16;
    struct s_1401430c0_0 *v17;
    void *v21, *v22, *v28, *v29, *v35, *v36, *v42, *v43, *v49, *v50, *v56, *v57, *v63, *v64;
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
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
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_68 = (uint64_t)this;
    local_70 = 0;
    sub_1401382e0(local_158, (void *)this + 112);
    local_70 = 1;
    sub_1401382e0(local_138, a2);
    local_70 = 2;
    sub_140138020(local_118);
    local_58 = 0;
    v1 = (struct s_1401382e0_1 *)sub_140138ff0();
    local_58 = 0;
    sub_1401382e0(local_d8, v1);
    local_58 = 1;
    v2 = (struct s_1401382e0_1 *)sub_140139000();
    local_58 = 1;
    sub_1401382e0(local_b8, v2);
    local_58 = 2;
    sub_140138020(local_98);
    sub_140138020(local_f8);
    local_60 = local_68 + 24;
    local_4c = 2;
    v3 = 0;
    v4 = 1;
    for (;;) {
        v5 = (struct class_142002550 *)local_68;
        v6 = v5->vt->vf2(v5) /* likely */;
        v7 = v4;
        v8 = (v7 << 5) + (uint64_t)local_f8;
        v9 = v8 - 96;
        v10 = (struct class_142002550 *)local_68;
        v11 = v10->vt->vf1(v10, v9, v6) /* likely */;
        v12 = ((uint64_t)v3 << 5) + (uint64_t)local_f8;
        v13 = v12 - 96;
        if ((uint8_t)v11 != 0) break;
        v14 = (uint64_t)local_4c << 5;
        sub_14013b3c0(local_f8 + (v14 - 96), local_f8, v13, v9);
        v15 = (struct s_140139bb0_2 *)class_142002480__vf15((struct class_142002480 *)local_60, v8 + 32, local_f8);
        sub_1401398d0(local_f8 + (v14 + 32), sub_1400e60d0((struct class_142002480 *)local_60, v12 + 32, v15));
        v4 = local_4c;
        local_4c = v3;
        v3 = v7;
    }
    v16 = (struct s_14013c7e0_1 *)sub_140139000();
    if ((uint8_t)sub_14013c7e0(v13, v16) == 0) {
        v17 = (struct s_1401430c0_0 *)sub_140138ff0();
    } else {
        v17 = (struct s_1401430c0_0 *)class_142002480__vf18((struct class_142002480 *)local_60, v12 + 32, v13);
    }
    v18 = local_f0;
    v19 = local_e8;
    v20 = v18 < v19 ? v18 : v19;
    v21 = (void *)local_e0;
    if (v20 != 0) {
        v22 = v21 + (v20 << 3);
        v23 = v20 & 7;
        v24 = v20;
        while (v23 != 0) {
            v24 = v24 - 1;
            v22 = v22 - 8;
            *(uint64_u *)v22 = 0;
            v23 = v23 - 1;
        }
        if (v20 - 1 >= 7) {
            do {
                *(uint64_u *)(v22 - 8) = 0;
                *(uint64_u *)(v22 - 16) = 0;
                *(uint64_u *)(v22 - 24) = 0;
                *(uint64_u *)(v22 - 32) = 0;
                *(uint64_u *)(v22 - 40) = 0;
                *(uint64_u *)(v22 - 48) = 0;
                *(uint64_u *)(v22 - 56) = 0;
                v22 = v22 - 64;
                *(uint64_u *)v22 = 0;
                v24 = v24 - 8;
            } while (v24 != 0);
        }
    }
    free(v21) /* likely */;
    v25 = local_90;
    v26 = local_88;
    v27 = v25 < v26 ? v25 : v26;
    v28 = (void *)local_80;
    if (v27 != 0) {
        v29 = v28 + (v27 << 3);
        v30 = v27 & 7;
        v31 = v27;
        while (v30 != 0) {
            v31 = v31 - 1;
            v29 = v29 - 8;
            *(uint64_u *)v29 = 0;
            v30 = v30 - 1;
        }
        if (v27 - 1 >= 7) {
            do {
                *(uint64_u *)(v29 - 8) = 0;
                *(uint64_u *)(v29 - 16) = 0;
                *(uint64_u *)(v29 - 24) = 0;
                *(uint64_u *)(v29 - 32) = 0;
                *(uint64_u *)(v29 - 40) = 0;
                *(uint64_u *)(v29 - 48) = 0;
                *(uint64_u *)(v29 - 56) = 0;
                v29 = v29 - 64;
                *(uint64_u *)v29 = 0;
                v31 = v31 - 8;
            } while (v31 != 0);
        }
    }
    free(v28) /* likely */;
    v32 = local_b0;
    v33 = local_a8;
    v34 = v32 < v33 ? v32 : v33;
    v35 = (void *)local_a0;
    if (v34 != 0) {
        v36 = v35 + (v34 << 3);
        v37 = v34 & 7;
        v38 = v34;
        while (v37 != 0) {
            v38 = v38 - 1;
            v36 = v36 - 8;
            *(uint64_u *)v36 = 0;
            v37 = v37 - 1;
        }
        if (v34 - 1 >= 7) {
            do {
                *(uint64_u *)(v36 - 8) = 0;
                *(uint64_u *)(v36 - 16) = 0;
                *(uint64_u *)(v36 - 24) = 0;
                *(uint64_u *)(v36 - 32) = 0;
                *(uint64_u *)(v36 - 40) = 0;
                *(uint64_u *)(v36 - 48) = 0;
                *(uint64_u *)(v36 - 56) = 0;
                v36 = v36 - 64;
                *(uint64_u *)v36 = 0;
                v38 = v38 - 8;
            } while (v38 != 0);
        }
    }
    free(v35) /* likely */;
    v39 = local_d0;
    v40 = local_c8;
    v41 = v39 < v40 ? v39 : v40;
    v42 = (void *)local_c0;
    if (v41 != 0) {
        v43 = v42 + (v41 << 3);
        v44 = v41 & 7;
        v45 = v41;
        while (v44 != 0) {
            v45 = v45 - 1;
            v43 = v43 - 8;
            *(uint64_u *)v43 = 0;
            v44 = v44 - 1;
        }
        if (v41 - 1 >= 7) {
            do {
                *(uint64_u *)(v43 - 8) = 0;
                *(uint64_u *)(v43 - 16) = 0;
                *(uint64_u *)(v43 - 24) = 0;
                *(uint64_u *)(v43 - 32) = 0;
                *(uint64_u *)(v43 - 40) = 0;
                *(uint64_u *)(v43 - 48) = 0;
                *(uint64_u *)(v43 - 56) = 0;
                v43 = v43 - 64;
                *(uint64_u *)v43 = 0;
                v45 = v45 - 8;
            } while (v45 != 0);
        }
    }
    free(v42) /* likely */;
    v46 = local_110;
    v47 = local_108;
    v48 = v46 < v47 ? v46 : v47;
    v49 = (void *)local_100;
    if (v48 != 0) {
        v50 = v49 + (v48 << 3);
        v51 = v48 & 7;
        v52 = v48;
        while (v51 != 0) {
            v52 = v52 - 1;
            v50 = v50 - 8;
            *(uint64_u *)v50 = 0;
            v51 = v51 - 1;
        }
        if (v48 - 1 >= 7) {
            do {
                *(uint64_u *)(v50 - 8) = 0;
                *(uint64_u *)(v50 - 16) = 0;
                *(uint64_u *)(v50 - 24) = 0;
                *(uint64_u *)(v50 - 32) = 0;
                *(uint64_u *)(v50 - 40) = 0;
                *(uint64_u *)(v50 - 48) = 0;
                *(uint64_u *)(v50 - 56) = 0;
                v50 = v50 - 64;
                *(uint64_u *)v50 = 0;
                v52 = v52 - 8;
            } while (v52 != 0);
        }
    }
    free(v49) /* likely */;
    v53 = local_130;
    v54 = local_128;
    v55 = v53 < v54 ? v53 : v54;
    v56 = (void *)local_120;
    if (v55 != 0) {
        v57 = v56 + (v55 << 3);
        v58 = v55 & 7;
        v59 = v55;
        while (v58 != 0) {
            v59 = v59 - 1;
            v57 = v57 - 8;
            *(uint64_u *)v57 = 0;
            v58 = v58 - 1;
        }
        if (v55 - 1 >= 7) {
            do {
                *(uint64_u *)(v57 - 8) = 0;
                *(uint64_u *)(v57 - 16) = 0;
                *(uint64_u *)(v57 - 24) = 0;
                *(uint64_u *)(v57 - 32) = 0;
                *(uint64_u *)(v57 - 40) = 0;
                *(uint64_u *)(v57 - 48) = 0;
                *(uint64_u *)(v57 - 56) = 0;
                v57 = v57 - 64;
                *(uint64_u *)v57 = 0;
                v59 = v59 - 8;
            } while (v59 != 0);
        }
    }
    free(v56) /* likely */;
    v60 = local_150;
    v61 = local_148;
    v62 = v60 < v61 ? v60 : v61;
    v63 = (void *)local_140;
    if (v62 == 0) {
        free(v63) /* likely */;
        return (void *)v17;
    }
    v64 = v63 + (v62 << 3);
    v65 = v62 & 7;
    v66 = v62;
    while (v65 != 0) {
        v66 = v66 - 1;
        v64 = v64 - 8;
        *(uint64_u *)v64 = 0;
        v65 = v65 - 1;
    }
    if (v62 - 1 >= 7) {
        do {
            *(uint64_u *)(v64 - 8) = 0;
            *(uint64_u *)(v64 - 16) = 0;
            *(uint64_u *)(v64 - 24) = 0;
            *(uint64_u *)(v64 - 32) = 0;
            *(uint64_u *)(v64 - 40) = 0;
            *(uint64_u *)(v64 - 48) = 0;
            *(uint64_u *)(v64 - 56) = 0;
            v64 = v64 - 64;
            *(uint64_u *)v64 = 0;
            v66 = v66 - 8;
        } while (v66 != 0);
    }
    free(v63) /* likely */;
    return (void *)v17;
}
