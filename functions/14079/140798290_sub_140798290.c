/* sub_140798290 @ 0x140798290
 * 1522 bytes, 66 blocks, 399 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd6c0, unwind sub_1419cd6e0
 * calls:
 *   0x1407982f9 sub_14078dd00
 *   0x14079832d (indirect)
 *   0x140798348 (indirect)
 *   0x140798365 (indirect)
 *   0x14079837c sub_140782870
 *   0x1407983a2 sub_1407d48c0
 *   0x1407983ab sub_1407d48c0
 *   0x1407983d4 sub_1407a4070
 *   0x140798401 sub_1407a4070
 *   0x14079844b sub_1407a4070
 *   0x140798477 sub_1407a4070
 *   0x1407984b3 sub_14038f5c0
 *   0x1407984eb class_141c998a8::class_141c998a8
 *   0x140798508 sub_14077da50
 *   0x140798524 (indirect)
 *   0x140798530 (indirect)
 *   0x140798536 sub_1407fd7e0
 *   0x140798557 sub_1402d7bd0
 *   0x140798578 sub_140324c10
 *   0x14079859c sub_14038f5c0
 *   0x1407985ea (indirect)
 *   0x140798602 (indirect)
 *   0x14079863a sub_140324c10
 *   0x14079865d sub_14078dd00
 *   0x14079868d (indirect)
 *   0x1407986a9 (indirect)
 *   0x1407986c7 (indirect)
 *   0x1407986de sub_140782870
 *   0x14079870d sub_14038f5c0
 *   0x14079874f class_141c998a8::class_141c998a8
 *   0x140798776 sub_14077da50
 *   0x140798784 (indirect)
 *   0x140798790 (indirect)
 *   0x140798796 sub_1407fd7e0
 *   0x1407987b8 sub_1402d7bd0
 *   0x1407987d9 sub_140324c10
 *   0x1407987fc sub_14038f5c0
 *   0x14079884a (indirect)
 *   0x140798857 sub_140324820
 * structure: 35 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140798290(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i16 a8@stack+0x48, i16 a9@stack+0x50, i16 a10@stack+0x58, i16 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 58 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a4070_1; /* likely: accessed elsewhere (types.h) */

struct s_140798290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140798290_33 * */
    uint64_t f0x8_64; /* struct s_140798290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798290_32) == 16, "");

struct s_140798290_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140798290_35 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798290_33) == 10, "");

struct s_140798290_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140798290_36 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798290_34) == 10, "");

struct s_140798290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* struct s_140798290_39 * */
    uint64_t f0x180_64; /* struct s_140798290_39 * */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798290_35) == 396, "");

struct class_141c998a8; /* likely: a class, its layout is in types.h; fields used here: f0x14_16, f0x16_16, f0x28_32, f0x4c_8 */

struct s_140782870_3; /* likely: accessed elsewhere (types.h) */

struct s_140782870_2; /* likely: accessed elsewhere (types.h) */

struct s_140782870_1; /* likely: accessed elsewhere (types.h) */

struct s_140782870_0; /* likely: accessed elsewhere (types.h) */

struct s_140798290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* struct s_140798290_38 * */
    uint64_t f0x180_64; /* struct s_140798290_38 * */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798290_36) == 396, "");

struct s_140798290_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798290_37) == 16, "");

struct s_14077da50_0; /* likely: accessed elsewhere (types.h) */

struct s_140798290_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_1332 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140798290_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798290_38) == 24, "");

struct s_140798290_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_1332 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140798290_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798290_39) == 24, "");

// 0x140798290 sub_140798290 (1522 bytes)
// likely: that there is no result (heuristic)
void sub_140798290(uint64_t a1, struct s_1407a4070_1 *a2, struct s_1407a4070_1 *a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint16_t a9, uint16_t a10, uint16_t a11, uint16_t a12)
{
    struct s_140798290_32 *v1;
    struct s_140798290_33 *v2;
    struct s_140798290_34 *v3;
    struct s_140798290_35 *v4, *v52;
    void *v5, *v6, *v39, *v41;
    struct class_141c998a8 *v7;
    uint32_t v8, v26, v40;
    struct s_140782870_3 *v9;
    struct s_140782870_2 *v10;
    int32_t v11, v28, v29, v30, v44, v47, v48, v49;
    bool v12;
    uint16_t v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24;
    struct s_140798290_36 *v21, *v33, *v36;
    struct s_140798290_37 *v25;
    struct class_141c998a8 *v27;
    uint64_t v31, v32, v35, v37, v50, v51, v54, v55;
    struct s_140798290_38 *v34;
    struct s_14077da50_0 *v38;
    struct s_140782870_3 *v42;
    struct s_140782870_2 *v43;
    struct class_141c998a8 *v45;
    struct class_141c998a8 *v46;
    struct s_140798290_39 *v53;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = *(ptr_u *)a4;
    v2 = (struct s_140798290_33 *)v1->f0x0_64;
    v3 = (struct s_140798290_34 *)v1->f0x8_64;
    v4 = (struct s_140798290_35 *)v2->f0x0_64;
    shadow_3 = (uint64_t)v4;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v5 = (void *)v4 + 288;
    local_90 = (uint64_t)v5;
    sub_14078dd00(v5, v2->f0x8_16, &local_68, 0);
    v6 = (void *)local_68;
    local_98 = (uint64_t)v6;
    if (*(int32_u *)local_60 < 1) {
        v7 = NULL;
    } else {
        v8 = 0;
        for (;;) {
            v7 = *(ptr_u *)v6;
            if (v7->vt->vf4(v7, v2) /* likely */ != (uint64_t)v3) goto continue_b4;
            v9 = (struct s_140782870_3 *)v7->vt->vf11(v7, &local_88, 1, 1) /* likely */;
            v10 = (struct s_140782870_2 *)v7->vt->vf11(v7, local_78, 0, 1) /* likely */;
            if ((uint32_t)sub_140782870(shadow_1, shadow_2, v10, v9, 0x40a00000) != 0) break;
        continue_b4:
            v11 = v8 + 1;
            if (v11 >= *(int32_u *)local_60) {
                v7 = NULL;
                break;
            }
            v6 = v6 + 8;
            v8 = v11;
        }
        a2 = (struct s_1407a4070_1 *)shadow_1;
        a3 = (struct s_1407a4070_1 *)shadow_2;
    }
    sub_1407d48c0(v2->f0x0_64);
    sub_1407d48c0(v3->f0x0_64);
    v12 = v7 != NULL;
    if (v12) {
        v13 = v7->f0x14_16;
        a9 = v13;
        v14 = v7->f0x16_16;
        a10 = v14;
        v15 = v13;
        v16 = v14;
    } else {
        v17 = a9;
        if (v17 != 0xffff) {
            v15 = v17;
        } else {
            v18 = (uint16_t)sub_1407a4070(v2->f0x0_64, a2, 1);
            a9 = v18;
            v15 = v18;
        }
        v19 = a10;
        if (v19 != 0xffff) {
            v16 = v19;
        } else {
            v20 = (uint16_t)sub_1407a4070(v2->f0x0_64, a3, 1);
            a10 = v20;
            v16 = v20;
        }
    }
    v21 = (struct s_140798290_36 *)v3->f0x0_64;
    if ((uint64_t)v21 == v2->f0x0_64) {
        a11 = v15;
        a12 = v16;
        v22 = v16;
    } else {
        if (a11 == 0xffff) {
            a11 = (uint16_t)sub_1407a4070(v21, a2, 1);
        }
        v23 = a12;
        if (v23 != 0xffff) {
            v22 = v23;
        } else {
            v24 = (uint16_t)sub_1407a4070(v3->f0x0_64, a3, 1);
            a12 = v24;
            v22 = v24;
        }
    }
    v25 = (struct s_140798290_37 *)a8;
    v26 = a5;
    if (!v12) {
        v27 = (struct class_141c998a8 *)sub_14038f5c0(232) /* likely */;
        local_88 = (uint64_t)v27;
        if (v27 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct class_141c998a8 *)class_141c998a8__ctor(v27, shadow_3, v2, v15, v16, v3, a11, v22);
        }
        shadow_3 = (uint64_t)v7;
        sub_14077da50(local_90, (void *)v2 + 8, &shadow_3);
        v7->f0x28_32 = v26;
        v7->f0x4c_8 = a6;
        v7->vt->vf14(v7, v2) /* likely */;
        v7->vt->vf15(v7, v3) /* likely */;
        sub_1407fd7e0(v7);
        if (v25 != NULL) {
            v28 = v25->f0x8_32;
            v29 = v28 + 1;
            v25->f0x8_32 = v29;
            v30 = v25->f0xc_32;
            if (v29 > v30) {
                v31 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 8);
                v25->f0xc_32 = v31;
                v32 = v25->f0x0_64;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    v25->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v25->f0x0_64 + ((int64_t)v28 << 3)) = v7;
        }
        if ((void *)v2 != v3) {
            v33 = (struct s_140798290_36 *)v3->f0x0_64;
            v34 = (struct s_140798290_38 *)sub_14038f5c0(24) /* likely */;
            shadow_3 = (uint64_t)v34;
            if (v34 != NULL) {
                v34->f0x0_64 = (uint64_t)v7;
                v34->f0x8_64 = 0;
                v34->f0x10_64 = 0;
                v35 = v33->f0x178_64;
                if (v35 == 0) {
                    v33->f0x180_64 = (uint64_t)v34;
                } else {
                    v34->f0x8_64 = v35;
                    *(ptr_u *)(v33->f0x178_64 + 16) = v34;
                }
                v33->f0x178_64 = (uint64_t)v34;
                VCALL(&v33->f0x170_64, 1)((void *)v33 + 368, v33->f0x188_32 + 1) /* likely */;
            }
        }
    }
    if (a7 == 0) {
        if (v7 != NULL) {
            if ((uint32_t)v7->vt->vf19_Bytes(v7) /* likely */ != 0) goto L_b63;
        }
        v36 = (struct s_140798290_36 *)v3->f0x0_64;
        shadow_3 = (uint64_t)v36;
        *(uint32_u *)local_60 = 0;
        if (*(uint32_u *)&local_60[4] != 0) {
            *(uint32_u *)&local_60[4] = 0;
            v37 = local_98;
            if (v37 != 0) {
                local_68 = sub_140324c10(v37, 0, 8) /* likely */;
            }
        }
        v38 = (void *)v36 + 288;
        local_90 = (uint64_t)v38;
        sub_14078dd00(v38, v3->f0x8_16, &local_68, 0);
        v39 = (void *)local_68;
        local_98 = (uint64_t)v39;
        if (*(int32_u *)local_60 >= 1) {
            v40 = 0;
            for (;;) {
                v41 = *(ptr_u *)v39;
                if (VCALL(v41, 4)(v41, v3) /* likely */ == (uint64_t)v2) {
                    v42 = (struct s_140782870_3 *)VCALL(v41, 11)(v41, local_78, 1, 1) /* likely */;
                    v43 = (struct s_140782870_2 *)VCALL(v41, 11)(v41, &local_88, 0, 1) /* likely */;
                    if ((uint32_t)sub_140782870(shadow_1, shadow_2, v43, v42, 0x40a00000) != 0) goto L_b63;
                }
                v44 = v40 + 1;
                if (v44 >= *(int32_u *)local_60) {
                    v15 = a9;
                    v36 = (struct s_140798290_36 *)shadow_3;
                    v38 = (struct s_14077da50_0 *)local_90;
                    break;
                }
                v39 = v39 + 8;
                v40 = v44;
            }
        }
        v45 = (struct class_141c998a8 *)sub_14038f5c0(232) /* likely */;
        shadow_3 = (uint64_t)v45;
        if (v45 == NULL) {
            v46 = NULL;
        } else {
            v46 = (struct class_141c998a8 *)class_141c998a8__ctor(v45, v36, v3, a11, a12, v2, v15, a10);
        }
        shadow_3 = (uint64_t)v46;
        v46->f0x28_32 = v26;
        v46->f0x4c_8 = a6;
        sub_14077da50(v38, (void *)v3 + 8, &shadow_3);
        v46->vt->vf14(v46, v3) /* likely */;
        v46->vt->vf15(v46, v2) /* likely */;
        sub_1407fd7e0(v46);
        if (v25 != NULL) {
            v47 = v25->f0x8_32;
            v48 = v47 + 1;
            v25->f0x8_32 = v48;
            v49 = v25->f0xc_32;
            if (v48 > v49) {
                v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 8);
                v25->f0xc_32 = v50;
                v51 = v25->f0x0_64;
                if (v51 != 0 || (int32_t)v50 >= 1) {
                    v25->f0x0_64 = sub_140324c10(v51, (uint32_t)(v50 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v25->f0x0_64 + ((int64_t)v47 << 3)) = v46;
        }
        if ((void *)v3 != v2) {
            v52 = (struct s_140798290_35 *)v2->f0x0_64;
            v53 = (struct s_140798290_39 *)sub_14038f5c0(24) /* likely */;
            shadow_3 = (uint64_t)v53;
            if (v53 != NULL) {
                v53->f0x0_64 = (uint64_t)v46;
                v53->f0x8_64 = 0;
                v53->f0x10_64 = 0;
                v54 = v52->f0x178_64;
                if (v54 == 0) {
                    v52->f0x180_64 = (uint64_t)v53;
                } else {
                    v53->f0x8_64 = v54;
                    *(ptr_u *)(v52->f0x178_64 + 16) = v53;
                }
                v52->f0x178_64 = (uint64_t)v53;
                VCALL(&v52->f0x170_64, 1)((void *)v52 + 368, v52->f0x188_32 + 1) /* likely */;
            }
        }
    }
L_b63:
    v55 = local_98;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
    }
    return;
}
