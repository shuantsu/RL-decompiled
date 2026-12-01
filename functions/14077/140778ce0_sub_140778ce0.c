/* sub_140778ce0 @ 0x140778ce0
 * 1383 bytes, 58 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd450, unwind sub_1419cd470
 * calls:
 *   0x140778d49 sub_14078dd00
 *   0x140778d7d (indirect)
 *   0x140778d98 (indirect)
 *   0x140778db5 (indirect)
 *   0x140778dcc sub_140782870
 *   0x140778df2 sub_1407d48c0
 *   0x140778dfa sub_1407d48c0
 *   0x140778e23 sub_1407a4070
 *   0x140778e50 sub_1407a4070
 *   0x140778e98 sub_1407a4070
 *   0x140778ec3 sub_1407a4070
 *   0x140778eff sub_14038f5c0
 *   0x140778f3a class_141c998a8::class_141c998a8
 *   0x140778f6c sub_14077da50
 *   0x140778f86 (indirect)
 *   0x140778f92 (indirect)
 *   0x140778f98 sub_1407fd7e0
 *   0x140778fb9 sub_1402d7bd0
 *   0x140778fda sub_140324c10
 *   0x140778ff4 sub_1407e3510
 *   0x14077900e (indirect)
 *   0x140779044 sub_140324c10
 *   0x140779060 sub_14078dd00
 *   0x14077908e (indirect)
 *   0x1407790aa (indirect)
 *   0x1407790c8 (indirect)
 *   0x1407790df sub_140782870
 *   0x140779108 sub_14038f5c0
 *   0x14077914d class_141c998a8::class_141c998a8
 *   0x14077918e sub_14077da50
 *   0x14077919c (indirect)
 *   0x1407791a8 (indirect)
 *   0x1407791ae sub_1407fd7e0
 *   0x1407791cf sub_1402d7bd0
 *   0x1407791f0 sub_140324c10
 *   0x14077920a sub_1407e3510
 *   0x14077921c sub_140324820
 * structure: 31 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141c99b78 g_141c99b78 stored
 * interface:
 *   signature: void sub_140778ce0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i16 a8@stack+0x48, i16 a9@stack+0x50, i16 a10@stack+0x58, i16 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 58 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a4070_1; /* likely: accessed elsewhere (types.h) */

struct s_140778ce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140778ce0_33 * */
    uint64_t f0x8_64; /* struct s_140778ce0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778ce0_32) == 16, "");

struct s_140778ce0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a4070_0 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778ce0_33) == 10, "");

struct s_140778ce0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a4070_0 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778ce0_34) == 10, "");

struct s_1407a4070_0; /* likely: accessed elsewhere (types.h) */

struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0x14_16, f0x16_16, f0x28_32, f0x44_8, f0x4c_8, f0xe8_64 */

struct s_140782870_3; /* likely: accessed elsewhere (types.h) */

struct s_140782870_2; /* likely: accessed elsewhere (types.h) */

struct s_140782870_1; /* likely: accessed elsewhere (types.h) */

struct s_140782870_0; /* likely: accessed elsewhere (types.h) */

struct s_140778ce0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778ce0_35) == 16, "");

struct s_14077da50_0; /* likely: accessed elsewhere (types.h) */

// 0x140778ce0 sub_140778ce0 (1383 bytes)
// likely: that there is no result (heuristic)
void sub_140778ce0(uint64_t a1, struct s_1407a4070_1 *a2, struct s_1407a4070_1 *a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint16_t a9, uint16_t a10, uint16_t a11, uint16_t a12)
{
    struct s_140778ce0_32 *v1;
    struct s_140778ce0_33 *v2;
    struct s_140778ce0_34 *v3;
    struct s_1407a4070_0 *v4;
    void *v5, *v7, *v34, *v36;
    struct class_141c99b78 *v6;
    uint32_t v8, v26, v35;
    struct s_140782870_3 *v9;
    struct s_140782870_2 *v10;
    int32_t v11, v27, v28, v29, v39, v41, v42, v43;
    bool v12;
    uint16_t v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24;
    struct s_1407a4070_0 *v21, *v32;
    struct s_140778ce0_35 *v25;
    uint64_t v30, v31, v33, v44, v45, v46;
    struct s_140782870_3 *v37;
    struct s_140782870_2 *v38;
    struct class_141c99b78 *v40;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = *(ptr_u *)a4;
    v2 = (struct s_140778ce0_33 *)v1->f0x0_64;
    v3 = (struct s_140778ce0_34 *)v1->f0x8_64;
    v4 = (struct s_1407a4070_0 *)v2->f0x0_64;
    shadow_3 = (uint64_t)v4;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    v5 = (void *)v4 + 288;
    local_98 = (uint64_t)v5;
    sub_14078dd00(v5, v2->f0x8_16, &local_70, 0);
    if (*(int32_u *)local_68 < 1) {
        v6 = NULL;
    } else {
        v7 = (void *)local_70;
        v8 = 0;
        for (;;) {
            v6 = *(ptr_u *)v7;
            if (v6->vt->vf4(v6, v2) /* likely */ != (uint64_t)v3) goto continue_b4;
            v9 = (struct s_140782870_3 *)v6->vt->vf11(v6, &local_90, 1, 1) /* likely */;
            v10 = (struct s_140782870_2 *)v6->vt->vf11(v6, local_80, 0, 1) /* likely */;
            if ((uint32_t)sub_140782870(shadow_1, shadow_2, v10, v9, 0x40a00000) != 0) break;
        continue_b4:
            v11 = v8 + 1;
            if (v11 >= *(int32_u *)local_68) {
                v6 = NULL;
                break;
            }
            v7 = v7 + 8;
            v8 = v11;
        }
        a2 = (struct s_1407a4070_1 *)shadow_1;
        a3 = (struct s_1407a4070_1 *)shadow_2;
    }
    sub_1407d48c0(v2->f0x0_64);
    sub_1407d48c0(v3->f0x0_64);
    v12 = v6 != NULL;
    if (v12) {
        v13 = v6->f0x14_16;
        a9 = v13;
        v14 = v6->f0x16_16;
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
    v21 = (struct s_1407a4070_0 *)v3->f0x0_64;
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
    v25 = (struct s_140778ce0_35 *)a8;
    v26 = a5;
    if (!v12) {
        v6 = (struct class_141c99b78 *)sub_14038f5c0(264) /* likely */;
        local_90 = (uint64_t)v6;
        if (v6 != NULL) {
            class_141c998a8__ctor((struct class_141c998a8 *)v6, shadow_3, v2, v15, v16, v3, a11, v22);
            v6->vt = (void *)&g_141c99b78;
            v6->f0xe8_64 = 0;
            v6->f0x44_8 = 5;
        }
        shadow_3 = (uint64_t)v6;
        sub_14077da50(local_98, (void *)v2 + 8, &shadow_3);
        v6->f0x28_32 = v26;
        v6->f0x4c_8 = a6;
        v6->vt->vf14(v6, v2) /* likely */;
        v6->vt->vf15(v6, v3) /* likely */;
        sub_1407fd7e0(v6);
        if (v25 != NULL) {
            v27 = v25->f0x8_32;
            v28 = v27 + 1;
            v25->f0x8_32 = v28;
            v29 = v25->f0xc_32;
            if (v28 > v29) {
                v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
                v25->f0xc_32 = v30;
                v31 = v25->f0x0_64;
                if (v31 != 0 || (int32_t)v30 >= 1) {
                    v25->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v25->f0x0_64 + ((int64_t)v27 << 3)) = v6;
        }
        if ((void *)v2 != v3) {
            sub_1407e3510(v3->f0x0_64, v6);
        }
    }
    if (a7 == 0) {
        if (v6 != NULL) {
            if ((uint32_t)v6->vt->vf19_Bytes(v6) /* likely */ != 0) goto L_b55;
        }
        v32 = (struct s_1407a4070_0 *)v3->f0x0_64;
        shadow_3 = (uint64_t)v32;
        *(uint32_u *)local_68 = 0;
        if (*(uint32_u *)&local_68[4] != 0) {
            *(uint32_u *)&local_68[4] = 0;
            v33 = local_70;
            if (v33 != 0) {
                local_70 = sub_140324c10(v33, 0, 8) /* likely */;
            }
        }
        sub_14078dd00((void *)v32 + 288, v3->f0x8_16, &local_70, 0);
        if (*(int32_u *)local_68 >= 1) {
            v34 = (void *)local_70;
            v35 = 0;
            for (;;) {
                v36 = *(ptr_u *)v34;
                if (VCALL(v36, 4)(v36, v3) /* likely */ == (uint64_t)v2) {
                    v37 = (struct s_140782870_3 *)VCALL(v36, 11)(v36, local_80, 1, 1) /* likely */;
                    v38 = (struct s_140782870_2 *)VCALL(v36, 11)(v36, &local_90, 0, 1) /* likely */;
                    if ((uint32_t)sub_140782870(shadow_1, shadow_2, v38, v37, 0x40a00000) != 0) goto L_b55;
                }
                v39 = v35 + 1;
                if (v39 >= *(int32_u *)local_68) {
                    v15 = a9;
                    v32 = (struct s_1407a4070_0 *)shadow_3;
                    break;
                }
                v34 = v34 + 8;
                v35 = v39;
            }
        }
        v40 = (struct class_141c99b78 *)sub_14038f5c0(264) /* likely */;
        shadow_3 = (uint64_t)v40;
        if (v40 != NULL) {
            class_141c998a8__ctor((struct class_141c998a8 *)v40, v32, v3, a11, a12, v2, v15, a10);
            v40->vt = (void *)&g_141c99b78;
            v40->f0xe8_64 = 0;
            v40->f0x44_8 = 5;
        }
        shadow_3 = (uint64_t)v40;
        v40->f0x28_32 = v26;
        v40->f0x4c_8 = a6;
        sub_14077da50((void *)v32 + 288, (void *)v3 + 8, &shadow_3);
        v40->vt->vf14(v40, v3) /* likely */;
        v40->vt->vf15(v40, v2) /* likely */;
        sub_1407fd7e0(v40);
        if (v25 != NULL) {
            v41 = v25->f0x8_32;
            v42 = v41 + 1;
            v25->f0x8_32 = v42;
            v43 = v25->f0xc_32;
            if (v42 > v43) {
                v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 8);
                v25->f0xc_32 = v44;
                v45 = v25->f0x0_64;
                if (v45 != 0 || (int32_t)v44 >= 1) {
                    v25->f0x0_64 = sub_140324c10(v45, (uint32_t)(v44 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v25->f0x0_64 + ((int64_t)v41 << 3)) = v40;
        }
        if ((void *)v3 != v2) {
            sub_1407e3510(v2->f0x0_64, v40);
        }
    }
L_b55:
    v46 = local_70;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    return;
}
