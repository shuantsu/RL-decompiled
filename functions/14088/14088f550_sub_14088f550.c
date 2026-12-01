/* sub_14088f550 @ 0x14088f550
 * 866 bytes, 61 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088f6a6 (indirect)
 *   0x14088f6db sub_140888850
 *   0x14088f6e6 sub_140888850
 *   0x14088f707 (indirect)
 *   0x14088f767 sub_1405b0530
 *   0x14088f77b (indirect)
 *   0x14088f79d sub_140649a60
 *   0x14088f7b4 (indirect)
 *   0x14088f7ed sub_1405b0530
 *   0x14088f854 (indirect)
 *   0x14088f879 sub_140888850
 * structure: 36 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14088f550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xcb_8, f0xf8_32, f0x130_64 */

struct s_14088f550_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_3) == 48, "");

struct s_14088f550_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64; /* struct s_14088f550_1 * */
            uint8_t _pad_0x88[168];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_1) == 308, "");

struct s_14088f550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_14088f550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_32) == 408, "");

struct s_14088f550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_33) == 216, "");

struct s_14088f550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_14088f550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_34) == 408, "");

struct s_14088f550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_35) == 204, "");

struct s_14088f550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_36) == 128, "");

struct s_14088f550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_37) == 252, "");

struct s_14088f550_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_14088f550_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_38) == 408, "");

struct s_14088f550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_39) == 204, "");

struct s_14088f550_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_40) == 128, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_14088f550_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_140649a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_41) == 1152, "");

struct s_140649a60_0; /* likely: accessed elsewhere (types.h) */

struct s_14088f550_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[45552];
    uint64_t f0xb1f8_64; /* struct s_14088f550_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_42) == 45568, "");

struct s_14088f550_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_43) == 1497, "");

struct s_14088f550_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14088f550_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f550_44) == 216, "");

// 0x14088f550 sub_14088f550 (866 bytes)
// likely: the result (heuristic)
int32_t sub_14088f550(struct class_141b7eaa0 *this, struct s_14088f550_1 *a2, void *a3, struct s_14088f550_3 *a4)
{
    uint32_t v1, v3, v5, v18, v21;
    bool v2, v22;
    uint64_t v4, v11;
    struct s_14088f550_33 *v6;
    struct s_14088f550_1 *v7, *v8, *v19, *v20;
    struct s_14088f550_35 *v9;
    struct s_14088f550_36 *v10;
    struct s_14088f550_37 *v12;
    struct s_14088f550_39 *v13;
    struct s_14088f550_40 *v14;
    struct s_14088f550_41 *v15;
    struct s_14088f550_42 *v16;
    uint8_t v17;

    v1 = this->f0xf8_32;
    v2 = ((uint8_t)v1 & 0x10) != 0;
    if ((v2 || (this->f0x10_64 & 0x2000000000000000) != 0) && (a2->f0x130_8 & 0x40) != 0) {
        return 1;
    }
    v3 = a2->f0x130_32;
    if ((v3 >> 13) & 1) {
        return 0;
    }
    v4 = this->f0x10_64;
    if ((v4 >> 10) & 1) {
        return 0;
    }
    if (this->f0x130_64 == 0) {
        return 0;
    }
    if (this->f0xcb_8 > 1) {
        v5 = 0;
    } else if ((v3 & 0x500) == 0) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if (v2 || (v4 & 0x2000000000000000) != 0) {
        return v5;
    }
    v6 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 400);
    if (v6 != NULL) {
        if (v6->f0xd0_64 != 0) {
            return v5;
        }
        if ((a2->f0x130_32 & 0x2040) == 64 && !((v1 >> 19) & 1)) {
            v7 = (struct s_14088f550_1 *)a2->f0x80_64;
            if (v7 == NULL) {
                v7 = a2;
            } else {
                for (;;) {
                    v8 = (struct s_14088f550_1 *)v7->f0x80_64;
                    if (v8 != NULL) {
                        v7 = v8;
                    } else {
                        break;
                    }
                }
            }
            if ((v7->f0x130_32 & 0x1000000) != 0) {
                v9 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 400);
                if (v9->f0xc8_32 != 0) {
                    v10 = *(ptr_u *)v9->f0xc0_64;
                    if (v10 != NULL) {
                        if ((uint64_t)this != v10->f0x78_64) {
                            if (this->vt->vf179_Bytes(this, v4, a3, 0x2000000000000000) /* likely */ != 0) goto L_b28;
                        }
                        if (a4 == NULL) {
                            sub_140888850(this, v10, v7, a3, a4, 1);
                        } else {
                            v11 = a4->f0x28_64;
                            sub_140888850(this, v10, v7, a3, a4, 1);
                            a4->f0x28_64 = v11;
                        }
                    }
                }
            }
        }
    L_b28:
        if ((a2->f0x130_32 & 0x1000000) != 0) {
            v12 = (struct s_14088f550_37 *)this->vt->vf186(this) /* likely */;
            if (v12 != NULL && (int32_t)v12->f0xf8_32 <= -1) {
                v13 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 400);
                if ((int32_t)v13->f0xc8_32 >= 1) {
                    v14 = *(ptr_u *)v13->f0xc0_64;
                    if (v14 != NULL && v14->f0x78_64 == (uint64_t)v12) {
                        return 1;
                    }
                }
            }
        }
    }
    if ((a2->f0x130_8 & 0x40) == 0) {
        return v5;
    }
    if (sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) == 0) {
        return v5;
    }
    v15 = (struct s_14088f550_41 *)this->vt->vf186(this) /* likely */;
    if (v15 == NULL) {
        return v5;
    }
    if (this->f0xcb_8 != 3) {
        v16 = NULL;
    } else {
        v16 = (struct s_14088f550_42 *)sub_140649a60(v15->f0x478_64);
        if (v16 == NULL) {
            return v5;
        }
        if (VCALL(v16, 78)(v16) /* likely */ != 0) {
            v16 = (struct s_14088f550_42 *)v16->f0xb1f8_64;
        }
    }
    v17 = *(uint8_t *)(this->f0x130_64 + 1496);
    if (v17 == 1 || v17 == 2) {
        v18 = 1;
    } else {
        v16 = *(ptr_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208);
        v18 = 0;
    }
    if (v16 == NULL) {
        return 1;
    }
    v19 = (struct s_14088f550_1 *)a2->f0x80_64;
    if (v19 != NULL) {
        for (;;) {
            v20 = (struct s_14088f550_1 *)v19->f0x80_64;
            if (v20 != NULL) {
                v19 = v20;
            } else {
                a2 = v19;
                break;
            }
        }
    }
    v21 = a2->f0x130_32;
    if (v18 == 0) {
        v22 = (v21 & 0x200000) == 0;
    } else {
        v22 = (v21 & 0x1000000) == 0;
    }
    if (!v22) {
        if ((int8_t)v21 >= 0) {
            if ((uint32_t)VCALL(v16, 87)(v16, 0) /* likely */ == 0) {
                return 1;
            }
        }
        sub_140888850(this, v16, a2, a3, a4, v18);
        return 1;
    }
    return v5;
}
