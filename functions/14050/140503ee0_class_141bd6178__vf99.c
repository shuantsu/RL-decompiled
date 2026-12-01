/* class_141bd6178::vf99 @ 0x140503ee0
 * name: class_141bd6178::vf99 (vtable); C name class_141bd6178__vf99
 * 1116 bytes, 77 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140503f22 sub_140324c10
 *   0x140503f2a sub_1403a2190
 *   0x140503f56 (indirect)
 *   0x140503fdb sub_1404631f0
 *   0x14050404b (indirect)
 *   0x1405040b3 atexit
 *   0x140504106 atexit
 *   0x14050416f (indirect)
 *   0x1405041a9 sub_1402d7bd0
 *   0x1405041ca sub_140324c10
 *   0x140504240 (indirect)
 *   0x14050427a sub_1402d7bd0
 *   0x14050429b sub_140324c10
 *   0x14050431c (indirect)
 * structure: 38 ifs, 0 switches, 7 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f5ed8 g_1424f5ed8 write|addr 8
 *   0x1424f5ee0 g_1424f5ee0 write 8
 *   0x1424f5ee8 g_1424f5ee8 read|write 4
 *   0x1424f5ef0 g_1424f5ef0 write|addr 8
 *   0x1424f5ef8 g_1424f5ef8 write 8
 *   0x1424f5f00 g_1424f5f00 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6178 (slot 99, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 99 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 99 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 99 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 99 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd6178__vf99(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf79 at 0x140502db4, through class_141bd6178::vf99
 * virtual caller (likely): class_141bd6178::vf78 at 0x140502ea4, through class_141bd6178::vf99
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x280_64, f0x2a8_8 */

struct s_140503ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503ee0_1) == 16, "");

struct s_140503ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503ee0_32) == 152, "");

struct s_140503ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140503ee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503ee0_33) == 136, "");

struct s_140503ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503ee0_34) == 152, "");

struct s_140503ee0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503ee0_35) == 12, "");

struct s_140503ee0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503ee0_36) == 12, "");

struct s_140503ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503ee0_37) == 448, "");

// 0x140503ee0 class_141bd6178__vf99 (1116 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf99(struct class_141bd6178 *this, struct s_140503ee0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v7, v8, v21, v23, v25, v41;
    uint64_t v2, v5, v11, v17, v19, v24, v26, v29, v32, v37, v38, v40, v42, v45, v48, v53, v54;
    int32_t v4, v6, v27, v30, v33, v34, v35, v36, v39, v43, v46, v49, v50, v51, v52, v55;
    struct class_141bd6178 *v9;
    struct s_140503ee0_32 *v10;
    struct s_140503ee0_33 *v12;
    struct s_140503ee0_34 *v13;
    void *v14, *v18, *v20, *v22, *v28, *v31, *v44, *v47;
    struct s_140503ee0_35 *v15;
    struct s_140503ee0_36 *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)this;
    v1 = a3;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            a2->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((uint32_t)sub_1403a2190() != 0) {
        return;
    }
    if (a3 == 2 && a4 == 0) {
        v3 = (uint32_t)this->vt->vf112(this) /* likely */;
        shadow_2 = v3;
        v1 = v3;
    }
    v4 = a4 != 0 ? 0 : v1;
    v5 = ((int64_t)v4 << 3) + 704;
    v6 = v4;
    v7 = a4;
    for (;;) {
        local_58 = v5;
        shadow_1 = v6;
        if (v7 == 0) {
            v8 = (uint32_t)v6 == v1;
        } else {
            v8 = v6 < 2;
        }
        if (v8 == 0) break;
        if (this == NULL) {
            v9 = this;
        } else {
            v9 = this;
            for (;;) {
                if ((v9->f0x2a8_8 & 1) != 0) {
                    v10 = *(ptr_u *)((void *)v9 + v5);
                    if (v10 != NULL && v10->f0x90_64 != 0) break;
                }
                v9 = (struct class_141bd6178 *)v9->f0x280_64;
                if (v9 == NULL) goto L_b30;
                v11 = sub_1404631f0();
                if (v11 == 0) continue;
                v12 = (struct s_140503ee0_33 *)v9->f0x50_64;
                if (v12 == NULL) goto L_b30;
                while ((uint64_t)v12 != v11) {
                    v12 = (struct s_140503ee0_33 *)v12->f0x80_64;
                    if (v12 == NULL) goto L_b30;
                }
            }
        }
        if (v9 != NULL && (v9->f0x2a8_8 & 1) != 0) {
            v13 = *(ptr_u *)((void *)v9 + v5);
            if (v13 != NULL) {
                v14 = (void *)v13->f0x90_64;
                if (v14 != NULL) {
                    v15 = v14 + 312;
                    local_60 = (uint64_t)v15;
                    v16 = v14 + 296;
                    goto L_b43;
                }
            }
            v1 = shadow_2;
        }
    L_b30:
        v17 = this->vt->vf95(this) /* likely */;
        if (v17 == 0) {
            v18 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            VCALL(v18, 99)(v18, a2, v1, v7, a5) /* likely */;
            break;
        }
        v19 = v17 + v5 + 1328;
        v13 = *(ptr_u *)v19;
        if (v13 != NULL) {
            v20 = (void *)v13->f0x90_64;
            if (v20 == NULL) {
                v21 = *(uint32_u *)&g_1424f5ee8;
                if (((uint8_t)v21 & 1) == 0) {
                    *(uint64_u *)&g_1424f5ed8 = 0;
                    *(uint32_u *)&g_1424f5ee8 = v21 | 1;
                    *(uint64_u *)&g_1424f5ee0 = 0;
                    atexit(sub_141a07b50);
                    v13 = *(ptr_u *)v19;
                }
                v16 = (struct s_140503ee0_36 *)&g_1424f5ed8;
            } else {
                v16 = v20 + 296;
            }
            v22 = (void *)v13->f0x90_64;
            if (v22 == NULL) {
                v23 = *(uint32_u *)&g_1424f5f00;
                if (((uint8_t)v23 & 1) == 0) {
                    *(uint32_u *)&g_1424f5f00 = v23 | 1;
                    *(uint64_u *)&g_1424f5ef0 = 0;
                    *(uint64_u *)&g_1424f5ef8 = 0;
                    atexit(sub_141a07be0);
                    v13 = *(ptr_u *)v19;
                }
                v15 = (struct s_140503ee0_35 *)&g_1424f5ef0;
            } else {
                v15 = v22 + 312;
            }
            local_60 = (uint64_t)v15;
            if (v13 != NULL) goto L_b43;
        }
        goto continue_b73;
    L_b43:
        if ((int32_t)v16->f0x8_32 >= 1) {
            v24 = shadow_0;
            v25 = a5;
            v26 = 0;
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + v16->f0x0_64);
                local_68 = 0;
                VCALL(v28, 8)(v28, v24, v13, &local_68, v25) /* likely */;
                v29 = local_68;
                v30 = a2->f0x8_32;
                if (v30 >= 1) {
                    v31 = (void *)a2->f0x0_64;
                    v32 = 0;
                    v33 = 0;
                    do {
                        if (*(uint64_u *)(v31 + v32) == v29) goto continue_b55;
                        v34 = v33 + 1;
                        v32 = v32 + 8;
                        v33 = v34;
                    } while (v33 < v30);
                }
                v35 = a2->f0xc_32;
                v36 = v30 + 1;
                a2->f0x8_32 = v36;
                if (v36 > v35) {
                    v37 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v35, 8);
                    a2->f0xc_32 = v37;
                    v38 = a2->f0x0_64;
                    if (v38 != 0 || (int32_t)v37 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v38, (uint32_t)(v37 << 3), 8) /* likely */;
                    }
                    v29 = local_68;
                }
                *(uint64_u *)(a2->f0x0_64 + ((int64_t)v30 << 3)) = v29;
            continue_b55:
                v39 = v27 + 1;
                v26 = v26 + 8;
                v27 = v39;
            } while (v27 < (int32_t)v16->f0x8_32);
            v15 = (struct s_140503ee0_35 *)local_60;
            v5 = local_58;
        }
        if ((int32_t)v15->f0x8_32 >= 1) {
            v40 = shadow_0;
            v41 = a5;
            v42 = 0;
            v43 = 0;
            do {
                v44 = *(ptr_u *)(v42 + v15->f0x0_64);
                local_68 = 0;
                VCALL(v44, 8)(v44, v40, v13, &local_68, v41) /* likely */;
                v45 = local_68;
                v46 = a2->f0x8_32;
                if (v46 >= 1) {
                    v47 = (void *)a2->f0x0_64;
                    v48 = 0;
                    v49 = 0;
                    do {
                        if (*(uint64_u *)(v47 + v48) == v45) goto continue_b69;
                        v50 = v49 + 1;
                        v48 = v48 + 8;
                        v49 = v50;
                    } while (v49 < v46);
                }
                v51 = v46 + 1;
                a2->f0x8_32 = v51;
                v52 = a2->f0xc_32;
                if (v51 > v52) {
                    v53 = sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 8);
                    a2->f0xc_32 = v53;
                    v54 = a2->f0x0_64;
                    if (v54 != 0 || (int32_t)v53 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v54, (uint32_t)(v53 << 3), 8) /* likely */;
                    }
                    v45 = local_68;
                }
                *(uint64_u *)(a2->f0x0_64 + ((int64_t)v46 << 3)) = v45;
            continue_b69:
                v55 = v43 + 1;
                v42 = v42 + 8;
                v43 = v55;
            } while (v43 < (int32_t)v15->f0x8_32);
            v5 = local_58;
        }
        this = (struct class_141bd6178 *)shadow_0;
    continue_b73:
        v5 = v5 + 8;
        v6 = shadow_1 + 1;
        v7 = shadow_3;
        v1 = shadow_2;
    }
    return;
}
