/* class_14200fd78::vf26 @ 0x1413bf0c0
 * name: class_14200fd78::vf26 (vtable); C name class_14200fd78__vf26
 * 1133 bytes, 78 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bf11e EnterCriticalSection (import)
 *   0x1413bf1b5 sub_1413bccb0
 *   0x1413bf1cc (indirect)
 *   0x1413bf1d8 (indirect)
 *   0x1413bf34c (indirect)
 *   0x1413bf3af LeaveCriticalSection (import)
 *   0x1413bf3e8 EnterCriticalSection (import)
 *   0x1413bf408 sub_1413bdb90
 *   0x1413bf459 sub_1413bde00
 *   0x1413bf47d sub_14135f680
 *   0x1413bf4b0 LeaveCriticalSection (import)
 *   0x1413bf4d2 (indirect)
 *   0x1413bf4f8 sub_14137b5a0
 *   0x1413bf519 (indirect)
 * structure: 44 ifs, 0 switches, 9 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200fd78 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: void class_14200fd78__vf26(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bf0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bf0c0_33 * */
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_32) == 144, "");

struct s_1413bf0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bf0c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_33) == 72, "");

struct s_1413bf0c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_34) == 232, "");

struct s_1413bf0c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bf0c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_35) == 64, "");

struct s_1413bf0c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bf0c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_36) == 32, "");

struct s_1413bf0c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bf0c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_37) == 72, "");

struct s_1413bf0c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1413bf0c0_39 * */
    uint64_t f0x180_64; /* struct s_1413bf0c0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_38) == 392, "");

struct s_1413bf0c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_39) == 16, "");

struct s_1413bf0c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_40) == 16, "");

struct s_1413bf0c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_41) == 16, "");

struct s_1413bf0c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_42) == 16, "");

struct s_1413bf0c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_43) == 16, "");

struct s_1413bf0c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bf0c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf0c0_44) == 64, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bf0c0 class_14200fd78__vf26 (1133 bytes)
// likely: that there is no result (heuristic)
void class_14200fd78__vf26(struct class_14200fd78 *this, uint64_t a2, uint64_t a3)
{
    struct s_1413bf0c0_32 *v1, *v38;
    struct s_1413bf0c0_33 *v2;
    struct s_1413bf0c0_34 *v3;
    struct s_1413bf0c0_35 *v4;
    uint64_t v5, v7, v9, v11, v16, v18, v20, v21, v23, v24, v26, v30, v32, v33, v34, v35, v36, v41, v42,
        v46;
    struct s_1413bf0c0_39 *v6;
    void *v8, *v12, *v19, *v25, *v27, *v28, *v31, *v37, *v43, *v47, *v48, *v50;
    struct s_1413bf0c0_40 *v10, *v29;
    uint8_t v13, v14;
    bool v15, v45;
    struct s_1413bf0c0_41 *v17;
    struct s_1413bf0c0_42 *v22;
    uint32_t v39;
    struct s_1413bf0c0_44 *v40;
    struct s_14135f680_0 *v44;
    struct s_14137b5a0_0 *v49;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    if (((uint32_t)a3 & 0x803f) != 0) {
        v1 = (struct s_1413bf0c0_32 *)this->f0x38_64;
        local_68 = 0;
        v2 = (struct s_1413bf0c0_33 *)v1->f0x18_64;
        v3 = (struct s_1413bf0c0_34 *)v2->f0x40_64;
        if ((int32_t)v3->f0xe4_32 <= 1) {
            local_68 = (uint64_t)v3;
            EnterCriticalSection((void *)v3 + 328, a2, a3, v2) /* likely */;
        }
        v4 = (struct s_1413bf0c0_35 *)shadow_0;
        v5 = *(uint64_u *)(*(uint64_u *)(v4->f0x38_64 + 24) + 64) + 376;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = v6->f0x8_64;
            v8 = (void *)v6 + 16;
            v9 = 0;
            while (*(uint64_u *)v8 == -2) {
                v9 = v9 + 1;
                if (v9 > v7) break;
                v8 = v8 + 32;
            }
        } else {
            *(uint128_u *)local_60 = 0;
            v5 = *(uint64_u *)local_60;
            v9 = *(uint64_u *)&local_60[8];
        }
        while (v5 != 0) {
            v10 = *(ptr_u *)v5;
            if (v10 == NULL || (int64_t)v9 > (int64_t)v10->f0x8_64) break;
            v11 = v9 << 5;
            v12 = (void *)sub_1413bccb0((void *)v10 + 32 + v11, v4->f0x38_64 + 48);
            if (v12 == NULL) {
                a2 = shadow_1;
            } else {
                v13 = (uint8_t)VCALL(v12, 2)(v12) /* likely */;
                v14 = (uint8_t)(VCALL(v12, 2)(v12) /* likely */ >> 8);
                if (v14 == 1) {
                    if (v13 != 1) {
                        if (v13 != 2) {
                            a2 = shadow_1;
                            goto L_b45;
                        }
                        v15 = ((uint8_t)a3 & 4) == 0;
                    } else {
                        v15 = ((uint8_t)(a3 >> 1) & v13) == 0;
                    }
                } else if (v14 == 2) {
                    v15 = ((uint8_t)a3 & 1) == 0;
                } else if (v14 == 4) {
                    v15 = ((uint8_t)(a3 >> 4) & 1) == 0;
                } else if (v14 == 131) {
                    v15 = ((uint8_t)(a3 >> 3) & 1) == 0;
                } else {
                    if (v14 != 132) {
                        a2 = shadow_1;
                        goto L_b45;
                    }
                    v15 = ((uint8_t)(a3 >> 5) & (v14 + 125)) == 0;
                }
                if (v15) {
                    a2 = shadow_1;
                } else {
                    v16 = *(uint64_u *)(*(uint64_u *)(v4->f0x38_64 + 24) + 64) + 384;
                    v17 = *(ptr_u *)v16;
                    if (v17 != NULL) {
                        v18 = v17->f0x8_64;
                        v19 = (void *)v17 + 16;
                        v20 = 0;
                        while (*(uint64_u *)v19 == -2) {
                            v20 = v20 + 1;
                            if (v20 > v18) break;
                            v19 = v19 + 40;
                        }
                    } else {
                        *(uint128_u *)local_60 = 0;
                        v16 = *(uint64_u *)local_60;
                        v20 = *(uint64_u *)&local_60[8];
                    }
                    for (;;) {
                        if (v16 == 0) {
                            v21 = 0;
                            break;
                        }
                        v22 = *(ptr_u *)v16;
                        if (v22 == NULL) {
                            v21 = 0;
                            break;
                        }
                        v23 = v22->f0x8_64;
                        if ((int64_t)v20 > (int64_t)v23) {
                            v21 = 0;
                            break;
                        }
                        v24 = v20 + 1;
                        v25 = (void *)v22 + v24 * 40;
                        v26 = *(uint64_u *)v5 + v11;
                        if (*(uint32_u *)v25 == *(uint32_u *)(v26 + 32) && *(uint64_u *)(v25 + 8) == *(uint64_u *)(v26 + 40)) {
                            v21 = (*(uint64_u *)((void *)v22 + v20 * 40 + 32) & 0xfffffffffffffffc) + 12;
                            break;
                        }
                        if (v24 > v23) {
                            v20 = v24;
                            continue;
                        }
                        v27 = v25 + 16;
                        v20 = v24;
                        while (*(uint64_u *)v27 == -2) {
                            v20 = v20 + 1;
                            if (v20 > v23) break;
                            v27 = v27 + 40;
                        }
                    }
                    a2 = shadow_1;
                    v28 = (void *)shadow_1;
                    shadow_3 = *(uint32_u *)(*(uint64_u *)v5 + v11 + 24);
                    ((fn_t)*(uint64_u *)(*(uint64_u *)v28 + 8))(a2, v4, v12, &shadow_3, v21) /* likely */;
                }
            }
        L_b45:
            v29 = *(ptr_u *)v5;
            v30 = v29->f0x8_64;
            if ((int64_t)v9 > (int64_t)v30) continue;
            v9 = v9 + 1;
            if (v9 > v30) continue;
            v31 = (void *)v29 + 16 + (v9 << 5);
            while (*(uint64_u *)v31 == -2) {
                v9 = v9 + 1;
                if (v9 > v30) break;
                v31 = v31 + 32;
            }
        }
        v32 = local_68;
        if (v32 != 0) {
            LeaveCriticalSection(v32 + 328) /* likely */;
        }
        this = (struct class_14200fd78 *)shadow_0;
    }
    if (!((a3 >> 15) & 1)) {
        return;
    }
    v33 = this->f0x38_64;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    local_50 = 0;
    v34 = v33 + 152;
    EnterCriticalSection(v34) /* likely */;
    v35 = *(uint64_u *)(this->f0x38_64 + 136);
    if (v35 == 0) {
        v36 = 0;
        v37 = NULL;
    } else {
        sub_1413bdb90(local_60, local_60, v35);
        v36 = *(uint64_u *)&local_60[8];
        v37 = *(ptr_u *)local_60;
    }
    v38 = (struct s_1413bf0c0_32 *)this->f0x38_64;
    if (v38->f0x88_64 == 0) {
        v39 = a3;
    } else {
        v40 = (struct s_1413bf0c0_44 *)shadow_0;
        v41 = 0;
        do {
            v42 = v38->f0x80_64 + (v41 << 3);
            sub_1413bde00(local_60, local_60, v36 + 1);
            v36 = *(uint64_u *)&local_60[8];
            v37 = *(ptr_u *)local_60;
            v43 = v37 + ((v36 - 1) << 3);
            if (v43 == NULL) goto continue_1413bf489;
            v44 = *(ptr_u *)v42;
            if (v44 != NULL) {
                sub_14135f680(v44);
            }
            *(uint64_u *)v43 = *(uint64_u *)v42;
        continue_1413bf489:
            v38 = (struct s_1413bf0c0_32 *)v40->f0x38_64;
            v41 = v41 + 1;
        } while (v41 < v38->f0x88_64);
        v39 = shadow_2;
        a2 = shadow_1;
    }
    LeaveCriticalSection(v34) /* likely */;
    v45 = v36 == 0;
    if (!v45) {
        v46 = 0;
        do {
            v47 = *(ptr_u *)(v37 + (v46 << 3));
            if (v47 != NULL) {
                VCALL(v47, 26)(v47, a2, v39) /* likely */;
            }
            v46 = v46 + 1;
        } while (v46 < v36);
    }
    if (!v45) {
        v48 = v37 + ((v36 - 1) << 3);
        do {
            v49 = *(ptr_u *)v48;
            if (v49 != NULL) {
                sub_14137b5a0(v49);
            }
            v48 = v48 - 8;
            v36 = v36 - 1;
        } while (v36 != 0);
    }
    if (v37 != NULL) {
        v50 = *(ptr_u *)&g_14251f348;
        VCALL(v50, 12)(v50, v37) /* likely */;
    }
    return;
}
