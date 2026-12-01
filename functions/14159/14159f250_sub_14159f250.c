/* sub_14159f250 @ 0x14159f250
 * 1010 bytes, 58 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159f2bb sub_1416257c0
 *   0x14159f2e9 sub_141626760
 *   0x14159f309 sub_1416257c0
 *   0x14159f332 sub_1416253e0
 *   0x14159f37b sub_141625d40
 *   0x14159f39a strcmp (import)
 *   0x14159f3b3 strcmp (import)
 *   0x14159f3f9 sub_1413c5580
 *   0x14159f443 sub_141625d40
 *   0x14159f4bd sub_1413c5580
 *   0x14159f4fc sub_141625d40
 *   0x14159f514 sub_1413c5580
 *   0x14159f59b sub_1413c5580
 *   0x14159f5b5 sub_1416257c0
 *   0x14159f60f sub_1413e37e0
 * structure: 31 ifs, 0 switches, 5 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x1420216f4 "none"
 *   0x142021700 "vertical"
 *   0x142021710 "horizontal"
 *   0x14202171c "square"
 *   0x142021724 "miter"
 *   0x14202172c "bevel"
 * interface:
 *   signature: void sub_14159f250(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159f250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159f250_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1413e37e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_0) == 72, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14159f250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159f250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_32) == 136, "");

struct s_14159f250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159f250_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_33) == 24, "");

struct s_14159f250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14159f250_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_34) == 512, "");

struct s_14159f250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_35) == 92, "");

struct s_14159f250_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_36) == 28, "");

struct s_14159f250_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_37) == 28, "");

struct s_14159f250_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_38) == 28, "");

struct s_14159f250_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f250_39) == 28, "");

struct s_1413e37e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14159f250 sub_14159f250 (1010 bytes)
// likely: that there is no result (heuristic)
void sub_14159f250(struct s_14159f250_0 *a1, uint64_t a2, uint32_t a3, struct s_1416257e0_0 *a4)
{
    uint64_t v1, v7, v8, v9, v11, v19, v20, v22, v30, v31, v33;
    float v2;
    uint32_t v3, v14, v15, v25, v26, v36, v37, v39;
    struct s_14159f250_35 *v4, *v16, *v27;
    struct s_14159f250_36 *v5;
    void *v6, *v18, *v29;
    uint8_t v10, v12, v21, v23, v32, v34;
    bool v13, v24, v35;
    struct s_14159f250_37 *v17;
    struct s_14159f250_39 *v28;
    struct s_14159f250_38 *v38;
    uint8_t local_88[4];
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    local_80 = 0;
    local_84 = 0;
    shadow_2 = 0;
    if (a3 == 0) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0(a4, local_88, &local_80) == 0) {
        return;
    }
    v1 = v_fconvert64to32x2((uint128_t)local_80);
    if (a3 >= 2) {
        if (*(uint8_t *)sub_141626760((void *)a4 + 32, local_88, &local_84) == 0) {
            return;
        }
    }
    if (a3 < 3) {
        v2 = 1.0f;
    } else {
        if (*(uint8_t *)sub_1416257c0((void *)a4 + 64, local_88, &local_80) == 0) {
            return;
        }
        v2 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)local_80));
    }
    if (a3 >= 4) {
        shadow_2 = (uint8_t)sub_1416253e0((void *)a4 + 96);
    }
    if (a3 < 5) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        local_78 = (uint64_t)v4 + 64;
        v4->f0x58_32 = v4->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40((void *)a4 + 128, local_88, &local_78) == 0) goto L_b38;
        v5 = (struct s_14159f250_36 *)local_78;
        v6 = (void *)v5->f0x0_64;
        v7 = strcmp(v6, "vertical") /* likely */;
        if ((uint32_t)v7 != 0) {
            v8 = strcmp(v6, "horizontal") /* likely */;
            if ((uint32_t)v8 != 0) {
                v9 = 0;
                for (;;) {
                    v10 = *(uint8_t *)(v6 + v9);
                    v11 = v9 + (uint64_t)"none";
                    v12 = *(uint8_t *)v11;
                    if (v10 != v12) {
                        v13 = v10 == v12;
                        break;
                    }
                    if (v9 == 4) {
                        v13 = v10 == *(uint8_t *)v11;
                        break;
                    }
                    v9 = v9 + 1;
                }
                v3 = v13 ? (uint32_t)6 : 0;
            } else {
                v3 = v8 + 2;
            }
        } else {
            v3 = v7 + 4;
        }
        v14 = v5->f0x18_32;
        v5->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v5);
        }
        a1 = (struct s_14159f250_0 *)shadow_0;
    }
    if (a3 < 6) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        local_78 = (uint64_t)v16 + 64;
        v16->f0x58_32 = v16->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40((void *)a4 + 160, local_88, &local_78) == 0) goto L_b38;
        v17 = (struct s_14159f250_37 *)local_78;
        v18 = (void *)v17->f0x0_64;
        v19 = 0;
        for (;;) {
            if (*(uint8_t *)(v18 + v19) == *(uint8_t *)("none" + v19)) goto continue_14159f471;
            v20 = 0;
            for (;;) {
                v21 = *(uint8_t *)(v18 + v20);
                v22 = v20 + (uint64_t)"square";
                v23 = *(uint8_t *)v22;
                if (v21 != v23) {
                    v24 = v21 == v23;
                    break;
                }
                if (v20 == 6) {
                    v24 = v21 == *(uint8_t *)v22;
                    break;
                }
                v20 = v20 + 1;
            }
            v15 = v24 ? (uint32_t)640 : 0;
            break;
        continue_14159f471:
            if (v19 == 4) {
                v15 = 320;
                break;
            }
            v19 = v19 + 1;
        }
        v25 = v17->f0x18_32;
        v17->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_1413c5580(v17);
        }
    }
    if (a3 < 7) {
        v26 = 0;
    } else {
        v27 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        local_78 = (uint64_t)v27 + 64;
        v27->f0x58_32 = v27->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40((void *)a4 + 192, local_88, &local_78) == 0) goto L_b38;
        v28 = (struct s_14159f250_39 *)local_78;
        v29 = (void *)v28->f0x0_64;
        v30 = 0;
        for (;;) {
            if (*(uint8_t *)(v29 + v30) == *(uint8_t *)("miter" + v30)) goto continue_14159f551;
            v31 = 0;
            for (;;) {
                v32 = *(uint8_t *)(v29 + v31);
                v33 = v31 + (uint64_t)"bevel";
                v34 = *(uint8_t *)v33;
                if (v32 != v34) {
                    v35 = v32 == v34;
                    break;
                }
                if (v31 == 5) {
                    v35 = v32 == *(uint8_t *)v33;
                    break;
                }
                v31 = v31 + 1;
            }
            v26 = v35 ? (uint32_t)16 : 0;
            break;
        continue_14159f551:
            if (v30 == 5) {
                v26 = 32;
                break;
            }
            v30 = v30 + 1;
        }
        v36 = v28->f0x18_32;
        v28->f0x18_32 = v36 - 1;
        if (v36 == 1) {
            sub_1413c5580(v28);
        }
    }
    if (a3 < 8) {
        v37 = 0x40400000;
    } else {
        if (*(uint8_t *)sub_1416257c0((void *)a4 + 224, local_88, &local_80) == 0) {
            return;
        }
        v37 = v_fconvert64to32x2((uint128_t)local_80);
    }
    sub_1413e37e0(a1->f0x40_64, insert128((uint128_t)v1, as_u32(as_f32((uint32_t)v1) * 20.0f), 0, 32), ((uint32_t)f32_to_i64_trunc(v2 * 255.0f) << 24) | (local_84 & 0xffffff), shadow_2, v3, v15, v26, v37);
    return;
L_b38:
    v38 = (struct s_14159f250_38 *)local_78;
    v39 = v38->f0x18_32;
    v38->f0x18_32 = v39 - 1;
    if (v39 != 1) {
        return;
    }
    sub_1413c5580(v38);
    return;
}
