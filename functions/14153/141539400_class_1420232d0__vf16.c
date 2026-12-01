/* class_1420232d0::vf16 @ 0x141539400
 * name: class_1420232d0::vf16 (vtable); C name class_1420232d0__vf16
 * 999 bytes, 52 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141539461 (indirect)
 *   0x141539486 (indirect)
 *   0x141539498 sub_14146a150
 *   0x1415394bd sub_141388b20
 *   0x1415394df (indirect)
 *   0x1415394fd sub_1414f5dd0
 *   0x14153951e sub_1413eaeb0
 *   0x14153953c (indirect)
 *   0x14153954f (indirect)
 *   0x14153956f sub_1413741b0
 *   0x14153957b sub_1413cb440
 *   0x141539592 (indirect)
 *   0x1415395de (indirect)
 *   0x1415395eb sub_1414fee50
 *   0x141539605 sub_1413c4ca0
 *   0x141539617 (indirect)
 *   0x141539634 (indirect)
 *   0x141539645 (indirect)
 *   0x141539652 sub_1414fee50
 *   0x14153966c sub_1413c4ca0
 *   0x14153967e (indirect)
 *   0x14153969b (indirect)
 *   0x1415396bd sub_1413c5580
 *   0x1415396cf sub_1413c5580
 *   0x1415396fc (indirect)
 *   0x141539718 (indirect)
 *   0x141539725 sub_1413f5a00
 *   0x14153972e sub_1414d8660
 *   0x141539752 (indirect)
 *   0x141539760 (indirect)
 *   0x14153976e sub_1413f5ea0
 *   0x14153977f sub_1414d8660
 *   0x1415397a7 (indirect)
 *   0x1415397bd sub_1413f5a30
 * structure: 30 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420233b0 "_global.gfx_ime_candidate_list_state"
 *   0x142023558 "isLanguageBar"
 *   0x142023568 "isStatusWindow"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420232d0 (slot 16, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 16 of 0x1420232d0 vtable_1420232d0 [code]
 * interface:
 *   signature: i64@rax class_1420232d0__vf16(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141539400_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_3) == 8, "");

struct class_1420232d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xb8_64 */

struct s_141539400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_32) == 8, "");

struct s_141539400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f5dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_33) == 32, "");

struct s_1414f5dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413eaeb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413eaeb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141539400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141539400_34 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_34) == 110, "");

struct s_141539400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_35) == 240, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_141539400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_36) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141539400_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_37) == 28, "");

struct s_141539400_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_38) == 240, "");

struct s_141539400_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_39) == 1256, "");

struct s_141539400_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_40) == 28, "");

struct s_141539400_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_41) == 28, "");

struct s_141539400_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539400_42) == 28, "");

// 0x141539400 class_1420232d0__vf16 (999 bytes)
// likely: the result (heuristic)
uint64_t class_1420232d0__vf16(struct class_1420232d0 *this, uint64_t a2, void *a3, struct s_141539400_3 *a4, uint64_t a5)
{
    struct s_141539400_32 *v1;
    struct s_1414f5dd0_0 *v2;
    bool v3;
    struct s_1413eaeb0_1 *v4;
    void *v5, *v6, *v12, *v15, *v24, *v25, *v27, *v28, *v29, *v31;
    struct s_1413eaeb0_0 *v7;
    double v8;
    struct s_141539400_34 *v9, *v11;
    uint32_t v10, v16, v21, v23, v26, v30;
    struct s_141539400_37 *v13;
    uint64_t v14, v19, v32;
    uint8_t v17;
    struct s_141539400_40 *v18;
    struct s_141539400_41 *v20;
    struct s_141539400_42 *v22;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    *(uint32_u *)shadow_0 = 0;
    v1 = (struct s_141539400_32 *)this->f0xb8_64;
    if (v1 == NULL) {
        return (uint64_t)a4;
    }
    if ((uint8_t)VCALL(v1, 30)(v1) /* likely */ == 0) {
        a3 = (void *)a4;
        return (uint64_t)a3;
    }
    v2 = *(ptr_u *)(this->f0x20_64 + 24);
    v3 = a4 == NULL;
    if (!v3) {
        if ((uint32_t)VCALL(a4, 82)(a4) /* likely */ == 4) {
            v4 = (struct s_1413eaeb0_1 *)sub_14146a150(a4);
            local_58 = 0;
            local_50 = 0;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                if ((uint8_t)sub_141388b20(this->f0x20_64, local_68, "_global.gfx_ime_candidate_list_state") /* likely */ == 0) {
                    if (((uint8_t)(local_50 >> 6) & 1) != 0) {
                        v6 = (void *)local_58;
                        VCALL(v6, 2)(v6, local_68, local_48) /* likely */;
                        local_58 = 0;
                    }
                    local_50 = 5;
                    local_48 = 0;
                }
                v7 = (struct s_1413eaeb0_0 *)sub_1414f5dd0(v2, 9999);
                if (v7 != NULL) {
                    v8 = as_f64(local_48);
                    if (!f64_unordered(v8, 2.0) && !f64_lessgreater(v8, 2.0)) {
                        sub_1413eaeb0(v7, v4);
                    }
                }
                v5 = (void *)local_58;
            }
            if (((uint8_t)(local_50 >> 6) & 1) != 0) {
                VCALL(v5, 2)(v5, local_68, local_48) /* likely */;
            }
        }
    }
    if (a3 != NULL) {
        if ((uint32_t)VCALL(a3, 82)(a3) /* likely */ == 4) {
            v9 = (struct s_141539400_34 *)a5;
            if (v9 == NULL) {
                if (a4 != NULL) goto L_b39;
                a3 = NULL;
                return (uint64_t)a3;
            }
            sub_1413741b0(shadow_0);
            sub_1413cb440(v9);
            if ((uint8_t)this->vt->vf24_Reserve(this, (*(uint64_u *)shadow_0 & 0xfffffffffffffffc) + 12) /* likely */ == 0) {
                local_88 = 0;
                v10 = 0;
                for (;;) {
                    v11 = ((uint8_t)(v9->f0x6a_16 >> 10) & 1) != 0 ? v9 : NULL;
                    if (v11 != NULL) {
                        v12 = (void *)v11 + ((uint64_t)v11->f0x6d_8 << 2);
                        v13 = (struct s_141539400_37 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(*(uint64_u *)(VCALL(v12, 30)(v12) /* likely */ + 232)) + 1248), "isLanguageBar", 13, 0);
                        local_90 = (uint64_t)v13;
                        v13->f0x18_32 = v13->f0x18_32 + 1;
                        v14 = VCALL(v12, 30)(v12) /* likely */;
                        v15 = v12 + 8;
                        if ((uint8_t)VCALL(v15, 11)(v15, v14 + 232, &local_90, &local_88) /* likely */ != 0) {
                            v16 = v10 | 1;
                            v17 = 1;
                        } else {
                            v16 = v10 | 3;
                            v18 = (struct s_141539400_40 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(*(uint64_u *)(VCALL(v12, 30)(v12) /* likely */ + 232)) + 1248), "isStatusWindow", 14, 0);
                            local_98 = (uint64_t)v18;
                            v18->f0x18_32 = v18->f0x18_32 + 1;
                            v19 = VCALL(v12, 30)(v12) /* likely */;
                            if ((uint8_t)VCALL(v15, 11)(v15, v19 + 232, &local_98, &local_88) /* likely */ != 0) {
                                v17 = 1;
                            } else {
                                v17 = 0;
                            }
                        }
                        if (((uint8_t)v16 & 2) != 0) {
                            v20 = (struct s_141539400_41 *)local_98;
                            v16 = v16 & 0xfffffffd;
                            v21 = v20->f0x18_32;
                            v20->f0x18_32 = v21 - 1;
                            if (v21 == 1) {
                                sub_1413c5580(v20);
                            }
                        }
                        v22 = (struct s_141539400_42 *)local_90;
                        v23 = v22->f0x18_32;
                        v22->f0x18_32 = v23 - 1;
                        if (v23 == 1) {
                            sub_1413c5580(v22);
                        }
                        if (v17 != 0) break;
                        goto continue_1415396dd;
                    }
                L_b34:
                    if ((uint8_t)this->vt->vf25_Reserve(this, (*(uint64_u *)shadow_0 & 0xfffffffffffffffc) + 12) /* likely */ != 0) break;
                    if ((uint8_t)this->vt->vf26_Reserve(this, (*(uint64_u *)shadow_0 & 0xfffffffffffffffc) + 12) /* likely */ != 0) break;
                    sub_1413f5a00(v1);
                    sub_1414d8660(&local_88);
                    v24 = (void *)(*(uint64_u *)shadow_0 & 0xfffffffffffffffc);
                    v25 = v24 + 8;
                    v26 = *(uint32_u *)v25;
                    *(uint32_u *)v25 = v26 - 1;
                    if (v26 != 1) goto L_b38;
                    v27 = *(ptr_u *)&g_14251f348;
                    VCALL(v27, 12)(v27, v24) /* likely */;
                    goto L_b38;
                continue_1415396dd:
                    v9 = (struct s_141539400_34 *)v9->f0x38_64;
                    if (v9 == NULL) goto L_b34;
                    v10 = v16 & 0xfffffffe;
                }
                sub_1414d8660(&local_88);
                a3 = (void *)shadow_2;
            }
            v28 = (void *)(*(uint64_u *)shadow_0 & 0xfffffffffffffffc);
            v29 = v28 + 8;
            v30 = *(uint32_u *)v29;
            *(uint32_u *)v29 = v30 - 1;
            if (v30 == 1) {
                v31 = *(ptr_u *)&g_14251f348;
                VCALL(v31, 12)(v31, v28) /* likely */;
            }
            return (uint64_t)a3;
        }
    }
L_b38:
    if (v3) {
        v32 = 0;
        sub_1413f5a30(v1, v32);
        a3 = (void *)a4;
        return (uint64_t)a3;
    }
L_b39:
    if ((uint32_t)VCALL(a4, 82)(a4) /* likely */ != 4) {
        v32 = 0;
        sub_1413f5a30(v1, v32);
        a3 = (void *)a4;
        return (uint64_t)a3;
    }
    if ((uint8_t)sub_1413f5ea0(a4) == 0) {
        v32 = 0;
        sub_1413f5a30(v1, v32);
        a3 = (void *)a4;
        return (uint64_t)a3;
    }
    v32 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_1413f5a30(v1, v32);
    a3 = (void *)a4;
    return (uint64_t)a3;
}
