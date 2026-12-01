/* sub_1404910d0 @ 0x1404910d0
 * 1195 bytes, 53 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1210, unwind sub_1419c1220, unwind sub_1419c1230, unwind sub_1419c1240, unwind sub_1419c1260
 * calls:
 *   0x140491106 (indirect)
 *   0x140491135 (indirect)
 *   0x14049116f (indirect)
 *   0x14049118c (indirect)
 *   0x140491195 sub_140498470
 *   0x1404911e9 sub_1402d7bd0
 *   0x140491209 sub_140324c10
 *   0x140491219 sub_1402d58b0
 *   0x1404912d3 sub_14038f5c0
 *   0x14049132b (indirect)
 *   0x140491338 sub_14048fe10
 *   0x140491344 sub_14048fc00
 *   0x14049135c sub_140491580
 *   0x14049137a sub_140324c10
 *   0x140491393 sub_140495180
 *   0x14049139f sub_140490020
 *   0x1404913ae sub_140379980
 *   0x1404913bd sub_140379980
 *   0x1404913db (indirect)
 *   0x14049143f (indirect)
 *   0x14049145c (indirect)
 *   0x14049148d sub_1402d86e0
 *   0x1404914c4 (indirect)
 *   0x1404914d1 sub_14048fe10
 *   0x1404914dd sub_14048fc00
 *   0x1404914f2 sub_140491580
 *   0x14049150d sub_140324c10
 *   0x140491526 sub_140495180
 *   0x140491532 sub_140490020
 *   0x140491541 sub_140379980
 *   0x140491550 sub_140379980
 *   0x14049156b (indirect)
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i64@rax sub_1404910d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404910d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_1) == 56, "");

struct s_1404910d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_0) == 84, "");

struct s_1404910d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1404910d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_32) == 48, "");

struct s_1404910d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_33) == 84, "");

struct s_1404910d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_34) == 36, "");

struct s_1404910d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_35) == 84, "");

struct s_1404910d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_36) == 28, "");

struct s_1404910d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_37) == 36, "");

struct s_1404910d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404910d0_38) == 84, "");

// 0x1404910d0 sub_1404910d0 (1195 bytes)
// likely: the result (heuristic)
struct s_1404910d0_0 *sub_1404910d0(struct s_1404910d0_0 *a1, struct s_1404910d0_1 *a2)
{
    uint64_t v1, v9, v10, v20, v21, v23, v25, v32;
    int32_t v2, v3, v4, v11, v12, v15, v17, v18, v19, v24, v33;
    void *v5, *v8, *v13, *v26, *v27, *v31;
    struct s_1404910d0_37 *v6;
    struct s_1404910d0_38 *v7;
    uint32_t v14, v16;
    struct s_1404910d0_32 *v22;
    struct s_1404910d0_33 *v28;
    struct s_1404910d0_34 *v29;
    struct s_1404910d0_35 *v30;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 176, (int64_t)(int32_t)a2->f0xc_32 * 176) /* likely */;
    VCALL(a1, 6)(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_0[3];
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        local_78 = (uint64_t)a2;
        local_70 = 0;
        local_6c = 1;
        local_68 = (uint64_t)a2 + 16;
        local_60 = 0xffffffff;
        *(uint64_u *)local_5c = 0;
        if (a2->f0x28_32 == 0) {
            v4 = 0;
        L_b42:
            if (v4 < 0 || v4 >= *(int32_u *)(local_68 + 24)) {
                return a1;
            }
            v5 = (void *)((int64_t)v4 * 176 + *(uint64_u *)local_78);
            v6 = (struct s_1404910d0_37 *)VCALL(a1, 7)(a1, v5) /* likely */;
            sub_14048fe10(v6, v5 + 8);
            sub_14048fc00(v6, v5 + 24);
            if (v6->f0x20_32 != 0) {
                v7 = *(ptr_u *)(v5 + 40);
                v8 = (void *)v7 + 8;
                sub_140491580(v6, v8);
                if (v6->f0x18_32 != 0) {
                    v9 = v7->f0x48_64;
                    if (v9 != 0) {
                        v7->f0x48_64 = sub_140324c10(v9, 0, 8) /* likely */;
                    }
                    v7->f0x50_32 = 0;
                    sub_140495180(v8, v7->f0x10_32 - v7->f0x3c_32, 0);
                }
                sub_140490020(v6, v5 + 48);
                sub_140379980(v6, v5 + 128);
                sub_140379980(v6, v5 + 144);
            }
            if ((int32_t)v6->f0x8_32 >= 833) {
                VCALL(v6, 7)(v6, v5 + 160) /* likely */;
            }
            local_60 = local_60 & ~local_6c;
        }
        sub_1402d86e0(&local_70);
        v4 = *(uint32_u *)local_5c;
        goto L_b42;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v10 = (uint64_t)&shadow_0[3];
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    sub_140498470(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v13 = (void *)a2 + 16;
    v14 = 0;
    for (;;) {
        v15 = a2->f0x34_32;
        if (v15 < 1) {
            v16 = a2->f0x8_32;
            v17 = v16 + 1;
            a2->f0x8_32 = v17;
            v18 = a2->f0xc_32;
            if (v17 > v18) {
                v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 176);
                a2->f0xc_32 = v19;
                v20 = a2->f0x0_64;
                if (v20 != 0 || v19 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 * 176), 8) /* likely */;
                }
            }
            sub_1402d58b0(v13, 1);
            v21 = v16;
        } else {
            v21 = (int32_t)a2->f0x30_32;
            a2->f0x30_32 = *(uint32_u *)(v21 * 176 + a2->f0x0_64);
            a2->f0x34_32 = v15 - 1;
        }
        v22 = (struct s_1404910d0_32 *)((int64_t)(int32_t)v21 * 176 + a2->f0x0_64);
        v23 = a2->f0x20_64;
        if ((int32_t)v21 > -1) {
            v24 = v21;
        } else {
            v24 = v21 + 31;
        }
        v25 = ((v23 == 0 ? (uint64_t)v13 : 0) | v23) + ((int64_t)(v24 >> 5) << 2);
        *(uint32_u *)v25 = *(uint32_u *)v25 | shl32(1, (uint8_t)((uint32_t)v21 & 0x1f));
        if (v22 != NULL) {
            v26 = (void *)v22 + 8;
            shadow_1 = (uint64_t)v26;
            *(uint64_u *)v26 = 0;
            *(uint64_u *)((void *)v22 + 16) = 0;
            *(uint64_u *)((void *)v22 + 24) = 0;
            *(uint64_u *)((void *)v22 + 32) = 0;
            v22->f0x28_64 = 0;
            v27 = (void *)v22 + 48;
            shadow_2 = (uint64_t)v27;
            *(uint64_u *)v27 = 0;
            *(uint64_u *)((void *)v22 + 56) = 0;
            *(uint64_u *)((void *)v22 + 80) = 0;
            *(uint64_u *)((void *)v22 + 88) = 0;
            *(uint64_u *)((void *)v22 + 96) = 0;
            *(uint64_u *)((void *)v22 + 112) = 0;
            *(uint32_u *)((void *)v22 + 120) = 0;
            *(uint64_u *)((void *)v22 + 128) = 0;
            *(uint64_u *)((void *)v22 + 136) = 0;
            *(uint64_u *)((void *)v22 + 144) = 0;
            *(uint64_u *)((void *)v22 + 152) = 0;
            *(uint64_u *)((void *)v22 + 160) = 0;
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                v28 = (struct s_1404910d0_33 *)sub_14038f5c0(88) /* likely */;
                shadow_2 = (uint64_t)v28;
                if (v28 != NULL) {
                    v28->f0x0_32 = 9;
                    shadow_2 = (uint64_t)&v28->f0x8_64;
                    v28->f0x8_64 = 0;
                    v28->f0x10_64 = 0;
                    v28->f0x28_64 = 0;
                    v28->f0x30_64 = 0;
                    v28->f0x38_64 = 0;
                    v28->f0x48_64 = 0;
                    v28->f0x50_32 = 0;
                }
                v22->f0x28_64 = (uint64_t)v28;
            }
            *(uint32_u *)((void *)v22 + 168) = 0xffffffff;
        }
        v29 = (struct s_1404910d0_34 *)VCALL(a1, 7)(a1, v22) /* likely */;
        sub_14048fe10(v29, (void *)v22 + 8);
        sub_14048fc00(v29, (void *)v22 + 24);
        if (v29->f0x20_32 != 0) {
            v30 = (struct s_1404910d0_35 *)v22->f0x28_64;
            v31 = (void *)v30 + 8;
            sub_140491580(v29, v31);
            if (v29->f0x18_32 != 0) {
                v32 = v30->f0x48_64;
                if (v32 != 0) {
                    v30->f0x48_64 = sub_140324c10(v32, 0, 8) /* likely */;
                }
                v30->f0x50_32 = 0;
                sub_140495180(v31, v30->f0x10_32 - v30->f0x3c_32, 0);
            }
            sub_140490020(v29, (void *)v22 + 48);
            sub_140379980(v29, (void *)v22 + 128);
            sub_140379980(v29, (void *)v22 + 144);
        }
        if ((int32_t)v29->f0x8_32 >= 833) {
            VCALL(v29, 7)(v29, (void *)v22 + 160) /* likely */;
        }
        v33 = v14 + 1;
        if (v33 >= *(int32_u *)shadow_0) {
            return a1;
        }
        v14 = v33;
    }
}
