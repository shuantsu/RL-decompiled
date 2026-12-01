/* class_141b5e8a8::vf13 @ 0x140341550
 * name: class_141b5e8a8::vf13 (vtable); C name class_141b5e8a8__vf13
 * 1083 bytes, 67 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034156e class_141b5e358::vf13
 *   0x14034159f (indirect)
 *   0x1403415b8 (indirect)
 *   0x1403415ef (indirect)
 *   0x14034160f (indirect)
 *   0x140341628 (indirect)
 *   0x14034163c (indirect)
 *   0x14034165a (indirect)
 *   0x14034166a sub_14032d630
 *   0x140341686 sub_140324c10
 *   0x14034169f sub_1403177e0
 *   0x1403416ae sub_14032cc50
 *   0x1403416b9 (indirect)
 *   0x1403416c7 (indirect)
 *   0x1403416f1 (indirect)
 *   0x1403416ff (indirect)
 *   0x140341757 (indirect)
 *   0x140341776 sub_14032ce20
 *   0x140341785 sub_14032ce20
 *   0x140341794 sub_14032ce20
 *   0x1403417a3 sub_14032ce20
 *   0x1403417d0 (indirect)
 *   0x1403417f0 (indirect)
 *   0x14034180f sub_14032ce20
 *   0x14034181e sub_14038f7b0
 *   0x14034183a sub_14038f7b0
 *   0x140341863 (indirect)
 *   0x140341880 (indirect)
 *   0x14034188d sub_14032ce20
 *   0x1403418b5 (indirect)
 *   0x1403418ce (indirect)
 *   0x1403418ea sub_1403ae230
 *   0x14034190b (indirect)
 *   0x140341922 (indirect)
 *   0x140341940 sub_14032d630
 *   0x14034195c sub_140324c10
 * tail calls:
 *   sub_1402e9ed0
 * structure: 33 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0ce4 g_1423b0ce4 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423c174c g_1423c174c read 4
 * class: class_141b5e8a8 (slot 13, overrides class_141b5e358::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: i64@rax class_141b5e8a8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140341550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341550_1) == 92, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x194_32, f0x1ec_32, f0x280_32, f0x2c0_64, f0x2e8_32, f0x314_32, f0x320_64, f0x328_32, f0x370_32, f0x39c_32, f0x3a8_64, f0x3b0_32 */

struct s_140341550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140341550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341550_32) == 104, "");

struct s_140341550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341550_33) == 297, "");

struct s_140341550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140341550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341550_34) == 104, "");

struct s_140341550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341550_35) == 297, "");

struct s_14032ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140341550_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341550_36) == 84, "");

struct s_140341550_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341550_37) == 8, "");

struct s_14032d630_0; /* likely: accessed elsewhere (types.h) */

// 0x140341550 class_141b5e8a8__vf13 (1083 bytes)
// likely: the result (heuristic)
uint64_t class_141b5e8a8__vf13(struct class_141b5e8a8 *this, struct s_140341550_1 *a2)
{
    void *v1, *v4, *v7, *v8, *v9, *v15, *v19, *v22, *v24;
    int32_t v2, v3, v5, v6, v16, v17, v20, v21;
    uint64_t v10, v25;
    uint32_t v11, v12, v13;
    struct s_14038f7b0_0 *v14;
    struct s_140341550_36 *v18;
    struct s_140341550_37 *v23;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b5e358__vf13((struct class_141b5e358 *)this, a2);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 400, 4) /* likely */;
    } else {
        v1 = (void *)this + 403;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if ((int32_t)a2->f0x10_32 < 1) {
        this->f0x194_32 = 0;
    } else if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 404, 4) /* likely */;
    } else {
        v4 = (void *)this + 407;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    v7 = (void *)VCALL(a2, 7)(a2, (void *)this + 496) /* likely */;
    VCALL(v7, 8)(v7, (void *)this + 504) /* likely */;
    if (a2->f0x10_32 - 13 <= 2) {
        v8 = (void *)a2->f0x0_64;
        shadow_0 = 0;
        VTCALL(v8, 8)(a2, &shadow_0) /* likely */;
    }
    v9 = (void *)this + 736;
    sub_14032d630(a2, v9);
    if (a2->f0x18_32 != 0) {
        v10 = this->f0x320_64;
        if (v10 != 0) {
            this->f0x320_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
        this->f0x328_32 = 0;
        sub_1403177e0(v9, this->f0x2e8_32 - this->f0x314_32, 0);
    }
    sub_14032cc50(a2, (void *)this + 816);
    if (VCALL(a2, 10)(a2) /* likely */ == 0) {
        v11 = 0;
    } else if ((*(uint8_t *)(*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 96) + 296) & 8) == 0) {
        v11 = 0;
    } else if ((*(uint32_u *)&g_1423b0ce4 & 0x3cf9c) != 0) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if (VCALL(a2, 10)(a2) /* likely */ != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 96) + 296) & 8) != 0 && (*(uint32_u *)&g_1423b0ce4 & 0x2002) != 0) {
            v12 = 1;
            goto L_b27;
        }
    }
    if (*(uint32_u *)&g_1423c174c == 0) {
        v12 = 0;
    } else {
        v12 = 1;
    }
L_b27:
    v13 = *(uint32_u *)&g_1423b0ce0 & 0x3ef9e;
    if (v11 != 0 || v12 != 0) {
        v14 = (struct s_14038f7b0_0 *)(uint64_t)v13;
    } else {
        if (v13 != 0 && a2->f0x1c_32 != 0) {
            v14 = (struct s_14038f7b0_0 *)VCALL(a2, 10)(a2) /* likely */;
            if (v14 != NULL) goto L_b50;
        }
        if ((int32_t)a2->f0x8_32 >= 603) {
            sub_14032ce20(a2, (void *)this + 592);
        }
        sub_14032ce20(sub_14032ce20(sub_14032ce20(a2, (void *)this + 544), (void *)this + 560), (void *)this + 576);
        if ((int32_t)a2->f0x8_32 < 749) {
            this->f0x280_32 = 0;
        } else if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 640, 4) /* likely */;
        } else {
            v15 = (void *)this + 643;
            v16 = 3;
            do {
                VCALL(a2, 1)(a2, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
        if ((int32_t)a2->f0x8_32 >= 789) {
            sub_14032ce20(a2, (void *)this + 624);
        }
        v14 = (struct s_14038f7b0_0 *)sub_14038f7b0(a2, (void *)this + 648);
        if ((int32_t)a2->f0x10_32 >= 21) {
            v18 = (struct s_140341550_36 *)sub_14038f7b0(a2, (void *)this + 664);
            if (v18->f0x50_32 == 0) {
                VCALL(v18, 1)(v18, (void *)this + 680, 4) /* likely */;
                v14 = (struct s_14038f7b0_0 *)sub_14032ce20(a2, (void *)this + 688);
            } else {
                v19 = (void *)this + 683;
                v20 = 3;
                do {
                    VCALL(v18, 1)(v18, v19, 1) /* likely */;
                    v21 = v20 - 1;
                    v19 = v19 - 1;
                    v20 = v21;
                } while (v20 > -1);
                v14 = (struct s_14038f7b0_0 *)sub_14032ce20(a2, (void *)this + 688);
            }
        }
    }
L_b50:
    if ((int32_t)a2->f0x8_32 >= 655) {
        v22 = (void *)a2->f0x0_64;
        shadow_0 = 0;
        v14 = (struct s_14038f7b0_0 *)VTCALL(v22, 8)(a2, &shadow_0) /* likely */;
    }
    a2->f0x54_32 = a2->f0x54_32 + 1;
    if (a2->f0x18_32 == 0) {
        if (a2->f0x58_32 != 0) {
            v23 = (struct s_140341550_37 *)this->f0x2c0_64;
            if (v23 != NULL) {
                v14 = (struct s_14038f7b0_0 *)VCALL(v23, 13)(v23, a2) /* likely */;
            }
        } else {
            v14 = (struct s_14038f7b0_0 *)VCALL(a2, 7)(a2, (void *)this + 704) /* likely */;
        }
    } else {
        v14 = (struct s_14038f7b0_0 *)VCALL(a2, 7)(a2, (void *)this + 704) /* likely */;
        if (*(uint32_u *)&g_1423b8e1c != 0) {
            v14 = (struct s_14038f7b0_0 *)sub_1403ae230(this->f0x2c0_64, this, 0, 0);
        }
        this->f0x1ec_32 = 0;
    }
    a2->f0x54_32 = a2->f0x54_32 - 1;
    if ((int32_t)a2->f0x10_32 < 0) {
        return (uint64_t)v14;
    }
    v24 = (void *)this + 872;
    v14 = (struct s_14038f7b0_0 *)sub_14032d630(a2, v24);
    if (a2->f0x18_32 != 0) {
        v25 = this->f0x3a8_64;
        if (v25 != 0) {
            this->f0x3a8_64 = sub_140324c10(v25, 0, 8) /* likely */;
        }
        this->f0x3b0_32 = 0;
        return sub_1402e9ed0(v24, this->f0x370_32 - this->f0x39c_32, 0);
    }
    return (uint64_t)v14;
}
