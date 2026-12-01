/* sub_140797c50 @ 0x140797c50
 * 1598 bytes, 66 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd690
 * calls:
 *   0x140797cbb sub_14078dd00
 *   0x140797ced (indirect)
 *   0x140797d08 (indirect)
 *   0x140797d25 (indirect)
 *   0x140797d3f sub_140782870
 *   0x140797d65 sub_1407d48c0
 *   0x140797d6e sub_1407d48c0
 *   0x140797d97 sub_1407a4070
 *   0x140797dc4 sub_1407a4070
 *   0x140797e0e sub_1407a4070
 *   0x140797e35 sub_1407a4070
 *   0x140797e69 sub_14038f5c0
 *   0x140797eaa class_141c998a8::class_141c998a8
 *   0x140797ece sub_1405a7a40
 *   0x140797eff sub_14077da50
 *   0x140797f19 (indirect)
 *   0x140797f25 (indirect)
 *   0x140797f2b sub_1407fd7e0
 *   0x140797f4c sub_1402d7bd0
 *   0x140797f6d sub_140324c10
 *   0x140797f91 sub_14038f5c0
 *   0x140797fd9 (indirect)
 *   0x140797ff1 (indirect)
 *   0x140798024 sub_140324c10
 *   0x140798047 sub_14078dd00
 *   0x14079806d (indirect)
 *   0x140798088 (indirect)
 *   0x1407980a5 (indirect)
 *   0x1407980bc sub_140782870
 *   0x1407980e5 sub_14038f5c0
 *   0x14079812b class_141c998a8::class_141c998a8
 *   0x14079814e sub_1405a7a40
 *   0x14079818b sub_14077da50
 *   0x140798199 (indirect)
 *   0x1407981a5 (indirect)
 *   0x1407981ab sub_1407fd7e0
 *   0x1407981cc sub_1402d7bd0
 *   0x1407981ed sub_140324c10
 *   0x140798210 sub_14038f5c0
 *   0x140798256 (indirect)
 *   0x140798263 sub_140324820
 * structure: 35 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ca1128 g_141ca1128 stored
 *   0x141ca1420 g_141ca1420 stored
 * interface:
 *   signature: void sub_140797c50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i16 a8@stack+0x48, i16 a9@stack+0x50, i16 a10@stack+0x58, i16 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 58 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a4070_1; /* likely: accessed elsewhere (types.h) */

struct s_140782870_0; /* likely: accessed elsewhere (types.h) */

struct s_140797c50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140797c50_33 * */
    uint64_t f0x8_64; /* struct s_140797c50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_32) == 16, "");

struct s_140797c50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140797c50_35 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_33) == 10, "");

struct s_140797c50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140797c50_37 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_34) == 10, "");

struct s_140797c50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* struct s_140797c50_41 * */
    uint64_t f0x180_64; /* struct s_140797c50_41 * */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_35) == 396, "");

struct s_140797c50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[7];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[155];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[80];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_36) == 324, "");

struct s_140782870_3; /* likely: accessed elsewhere (types.h) */

struct s_140782870_2; /* likely: accessed elsewhere (types.h) */

struct s_140782870_1; /* likely: accessed elsewhere (types.h) */

struct s_140797c50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* struct s_140797c50_39 * */
    uint64_t f0x180_64; /* struct s_140797c50_39 * */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_37) == 396, "");

struct s_140797c50_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_38) == 16, "");

struct s_14077da50_0; /* likely: accessed elsewhere (types.h) */

struct s_140797c50_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140797c50_36 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140797c50_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_39) == 24, "");

struct s_140797c50_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[7];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[155];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[80];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_40) == 324, "");

struct s_140797c50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140797c50_40 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140797c50_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797c50_41) == 24, "");

// 0x140797c50 sub_140797c50 (1598 bytes)
// likely: that there is no result (heuristic)
void sub_140797c50(uint64_t a1, struct s_140782870_0 *a2, struct s_1407a4070_1 *a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint16_t a9, uint16_t a10, uint16_t a11, uint16_t a12)
{
    struct s_140797c50_32 *v1;
    struct s_140797c50_33 *v2;
    struct s_140797c50_34 *v3;
    struct s_140797c50_35 *v4, *v46;
    void *v5, *v6, *v34, *v36;
    struct s_140797c50_36 *v7;
    uint32_t v8, v23, v35;
    struct s_140782870_3 *v9;
    struct s_140782870_2 *v10;
    int32_t v11, v24, v25, v26, v39, v41, v42, v43;
    bool v12;
    uint16_t v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_140797c50_37 *v21, *v29, *v32;
    struct s_140797c50_38 *v22;
    uint64_t v27, v28, v31, v44, v45, v48, v49;
    struct s_140797c50_39 *v30;
    struct s_14077da50_0 *v33;
    struct s_140782870_3 *v37;
    struct s_140782870_2 *v38;
    struct s_140797c50_40 *v40;
    struct s_140797c50_41 *v47;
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
    v2 = (struct s_140797c50_33 *)v1->f0x0_64;
    v3 = (struct s_140797c50_34 *)v1->f0x8_64;
    v4 = (struct s_140797c50_35 *)v2->f0x0_64;
    local_98 = (uint64_t)v4;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v5 = (void *)v4 + 288;
    local_90 = (uint64_t)v5;
    sub_14078dd00(v5, v2->f0x8_16, &local_68, 0);
    v6 = (void *)local_68;
    shadow_3 = (uint64_t)v6;
    if (*(int32_u *)local_60 < 1) {
        v7 = NULL;
    } else {
        v8 = 0;
        for (;;) {
            v7 = *(ptr_u *)v6;
            if (VCALL(v7, 4)(v7, v2) /* likely */ != (uint64_t)v3) goto continue_b4;
            v9 = (struct s_140782870_3 *)VCALL(v7, 11)(v7, &local_88, 1, 1) /* likely */;
            v10 = (struct s_140782870_2 *)VCALL(v7, 11)(v7, local_78, 0, 1) /* likely */;
            a2 = (struct s_140782870_0 *)shadow_1;
            if ((uint32_t)sub_140782870(a2, shadow_2, v10, v9, 0x40a00000) != 0) break;
        continue_b4:
            v11 = v8 + 1;
            if (v11 >= *(int32_u *)local_60) {
                v7 = NULL;
                break;
            }
            v6 = v6 + 8;
            v8 = v11;
        }
        a3 = (struct s_1407a4070_1 *)shadow_2;
        v6 = (void *)shadow_3;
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
    v21 = (struct s_140797c50_37 *)v3->f0x0_64;
    if ((uint64_t)v21 == v2->f0x0_64) {
        a11 = v15;
        a12 = v16;
    } else {
        if (a11 == 0xffff) {
            a11 = (uint16_t)sub_1407a4070(v21, shadow_1, 1);
        }
        if (a12 == 0xffff) {
            a12 = (uint16_t)sub_1407a4070(v3->f0x0_64, a3, 1);
        }
    }
    v22 = (struct s_140797c50_38 *)a8;
    v23 = a5;
    if (!v12) {
        v7 = (struct s_140797c50_36 *)sub_14038f5c0(328) /* likely */;
        local_88 = (uint64_t)v7;
        if (v7 != NULL) {
            class_141c998a8__ctor((struct class_141c998a8 *)v7, local_98, v2, v15, v16, v3, a11, a12);
            v7->f0x0_64 = (uint64_t)&g_141ca1128;
            v7->f0xe8_64 = 0;
            sub_1405a7a40((void *)v7 + 264);
            v7->f0x140_32 = 0;
            v7->f0x0_64 = (uint64_t)&g_141ca1420;
            v7->f0x44_8 = 2;
        }
        local_98 = (uint64_t)v7;
        sub_14077da50(local_90, (void *)v2 + 8, &local_98);
        v7->f0x28_32 = v23;
        v7->f0x4c_8 = a6;
        VCALL(v7, 14)(v7, v2) /* likely */;
        VCALL(v7, 15)(v7, v3) /* likely */;
        sub_1407fd7e0(v7);
        if (v22 != NULL) {
            v24 = v22->f0x8_32;
            v25 = v24 + 1;
            v22->f0x8_32 = v25;
            v26 = v22->f0xc_32;
            if (v25 > v26) {
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
                v22->f0xc_32 = v27;
                v28 = v22->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    v22->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v22->f0x0_64 + ((int64_t)v24 << 3)) = v7;
        }
        if ((void *)v2 != v3) {
            v29 = (struct s_140797c50_37 *)v3->f0x0_64;
            v30 = (struct s_140797c50_39 *)sub_14038f5c0(24) /* likely */;
            local_88 = (uint64_t)v30;
            if (v30 != NULL) {
                v30->f0x0_64 = (uint64_t)v7;
                v30->f0x8_64 = 0;
                v30->f0x10_64 = 0;
                v31 = v29->f0x178_64;
                if (v31 == 0) {
                    v29->f0x180_64 = (uint64_t)v30;
                } else {
                    v30->f0x8_64 = v31;
                    *(ptr_u *)(v29->f0x178_64 + 16) = v30;
                }
                v29->f0x178_64 = (uint64_t)v30;
                VCALL(&v29->f0x170_64, 1)((void *)v29 + 368, v29->f0x188_32 + 1) /* likely */;
            }
        }
    }
    if (a7 == 0) {
        if (v7 != NULL) {
            if ((uint32_t)VCALL(v7, 19)(v7) /* likely */ != 0) goto L_b63;
        }
        v32 = (struct s_140797c50_37 *)v3->f0x0_64;
        local_98 = (uint64_t)v32;
        *(uint32_u *)local_60 = 0;
        if (*(uint32_u *)&local_60[4] != 0) {
            *(uint32_u *)&local_60[4] = 0;
            if (v6 != NULL) {
                local_68 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
        v33 = (void *)v32 + 288;
        local_90 = (uint64_t)v33;
        sub_14078dd00(v33, v3->f0x8_16, &local_68, 0);
        v34 = (void *)local_68;
        shadow_3 = (uint64_t)v34;
        if (*(int32_u *)local_60 >= 1) {
            v35 = 0;
            for (;;) {
                v36 = *(ptr_u *)v34;
                if (VCALL(v36, 4)(v36, v3) /* likely */ == (uint64_t)v2) {
                    v37 = (struct s_140782870_3 *)VCALL(v36, 11)(v36, local_78, 1, 1) /* likely */;
                    v38 = (struct s_140782870_2 *)VCALL(v36, 11)(v36, &local_88, 0, 1) /* likely */;
                    if ((uint32_t)sub_140782870(shadow_1, shadow_2, v38, v37, 0x40a00000) != 0) goto L_b63;
                }
                v39 = v35 + 1;
                if (v39 >= *(int32_u *)local_60) {
                    v15 = a9;
                    v33 = (struct s_14077da50_0 *)local_90;
                    break;
                }
                v34 = v34 + 8;
                v35 = v39;
            }
        }
        v40 = (struct s_140797c50_40 *)sub_14038f5c0(328) /* likely */;
        local_88 = (uint64_t)v40;
        if (v40 != NULL) {
            class_141c998a8__ctor((struct class_141c998a8 *)v40, local_98, v3, a11, a12, v2, v15, a10);
            v40->f0x0_64 = (uint64_t)&g_141ca1128;
            v40->f0xe8_64 = 0;
            sub_1405a7a40((void *)v40 + 264);
            v40->f0x140_32 = 0;
            v40->f0x0_64 = (uint64_t)&g_141ca1420;
            v40->f0x44_8 = 2;
        }
        local_98 = (uint64_t)v40;
        v40->f0x28_32 = v23;
        v40->f0x4c_8 = a6;
        sub_14077da50(v33, (void *)v3 + 8, &local_98);
        VCALL(v40, 14)(v40, v3) /* likely */;
        VCALL(v40, 15)(v40, v2) /* likely */;
        sub_1407fd7e0(v40);
        if (v22 != NULL) {
            v41 = v22->f0x8_32;
            v42 = v41 + 1;
            v22->f0x8_32 = v42;
            v43 = v22->f0xc_32;
            if (v42 > v43) {
                v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 8);
                v22->f0xc_32 = v44;
                v45 = v22->f0x0_64;
                if (v45 != 0 || (int32_t)v44 >= 1) {
                    v22->f0x0_64 = sub_140324c10(v45, (uint32_t)(v44 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v22->f0x0_64 + ((int64_t)v41 << 3)) = v40;
        }
        if ((void *)v3 != v2) {
            v46 = (struct s_140797c50_35 *)v2->f0x0_64;
            v47 = (struct s_140797c50_41 *)sub_14038f5c0(24) /* likely */;
            local_88 = (uint64_t)v47;
            if (v47 != NULL) {
                v47->f0x0_64 = (uint64_t)v40;
                v47->f0x8_64 = 0;
                v47->f0x10_64 = 0;
                v48 = v46->f0x178_64;
                if (v48 == 0) {
                    v46->f0x180_64 = (uint64_t)v47;
                } else {
                    v47->f0x8_64 = v48;
                    *(ptr_u *)(v46->f0x178_64 + 16) = v47;
                }
                v46->f0x178_64 = (uint64_t)v47;
                VCALL(&v46->f0x170_64, 1)((void *)v46 + 368, v46->f0x188_32 + 1) /* likely */;
            }
        }
    }
L_b63:
    v49 = shadow_3;
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
    }
    return;
}
