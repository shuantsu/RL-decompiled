/* sub_1403d5900 @ 0x1403d5900
 * 765 bytes, 54 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d5a7e sub_1403a6150
 *   0x1403d5ae2 sub_1403a6150
 *   0x1403d5b01 sub_1403bda10
 *   0x1403d5b1e sub_1403b1610
 *   0x1403d5b59 sub_1403b9410
 *   0x1403d5b85 (indirect)
 * structure: 30 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1403d5900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct s_1403d5900_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1403d5900_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_32) == 72, "");

struct s_1403d5900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_33) == 40, "");

struct s_1403d5900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403d5900_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_1403d5900_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_34) == 96, "");

struct s_1403d5900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403d5900_35 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403d5900_40 * */
    uint64_t f0x58_64; /* struct s_1403d5900_35 * */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_35) == 112, "");

struct s_1403d5900_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_36) == 8, "");

struct s_1403d5900_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_37) == 8, "");

struct s_1403b1610_2; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403d5900_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403d5900_39 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_38) == 112, "");

struct s_1403d5900_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_39) == 492, "");

struct s_1403d5900_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5900_40) == 492, "");

// 0x1403d5900 sub_1403d5900 (765 bytes)
// likely: that there is no result (heuristic)
void sub_1403d5900(struct class_141b77418 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1403d5900_32 *v1, *v11;
    uint32_t v2, v7, v9, v10;
    struct s_1403d5900_33 *v3;
    bool v4;
    struct s_1403d5900_34 *v5, *v8;
    uint64_t v6, v13;
    struct s_1403d5900_35 *v12, *v16;
    struct s_1403d5900_37 *v14;
    struct s_1403d5900_36 *v15, *v17, *v18;
    struct s_1403d5900_38 *v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    if (!((a1->f0x78_32 >> 22) & 1)) {
        *(uint64_u *)a2 = *(uint64_u *)a3;
        return;
    }
    v1 = (struct s_1403d5900_32 *)a5;
    if (v1 == NULL) {
        *(uint64_u *)a2 = *(uint64_u *)a3;
        return;
    }
    v2 = *(uint32_u *)&g_1423b0de8;
    if (((uint8_t)v2 & 1) != 0) {
        *(uint64_u *)a2 = *(uint64_u *)a3;
        return;
    }
    v3 = (struct s_1403d5900_33 *)a6;
    v4 = v3 == NULL;
    if (!v4 && v3->f0x20_32 == 0) {
        *(uint64_u *)a2 = *(uint64_u *)a3;
        return;
    }
    v5 = *(ptr_u *)a3;
    if (v5 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        v6 = v1->f0x10_64;
        local_48 = v5->f0x50_64;
        local_40 = v6 & 0x502000400;
        if ((v6 >> 10) & 1) {
            if ((v5->f0x10_32 >> 25) & 1) {
                v7 = 0;
            } else {
                v8 = v5;
                while (((uint64_t)v8->f0x10_32 & 0x600) == 0) {
                    v8 = (struct s_1403d5900_34 *)v8->f0x40_64;
                    if (v8 == NULL) {
                        v7 = 1;
                        goto L_b13;
                    }
                }
                v7 = 0;
            }
        } else {
            v7 = 0;
        }
    L_b13:
        v9 = v2 & 4;
        if (v4) {
            v10 = v9 != 0;
        } else {
            if (v7 != 0) {
                if (v3->f0x14_32 == 0) {
                    v7 = 0;
                } else if (v3->f0x24_32 == 0) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
            }
            if (v9 == 0) {
                v10 = 0;
            } else if (v3->f0x18_32 != 0) {
                v10 = 1;
            } else {
                v10 = 0;
            }
        }
        shadow_0 = 0;
        if (v7 != 1) {
            if (!((v6 >> 25) & 1)) {
                v11 = v1;
                while (((uint64_t)v11->f0x10_32 & 0x600) == 0) {
                    v11 = (struct s_1403d5900_32 *)v11->f0x40_64;
                    if (v11 == NULL) {
                        v12 = NULL;
                        v13 = shadow_0;
                        goto L_b41;
                    }
                }
            }
            if (v5->f0x38_32 == -1) {
                v14 = (struct s_1403d5900_37 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
            } else {
                v14 = (void *)v5 + 72;
            }
            v13 = v14->f0x0_64;
            if (sub_1403bda10(local_48, v1, v13, 0, 0, 0) == 0) {
                v12 = NULL;
            } else {
                v15 = (struct s_1403d5900_36 *)sub_1403b1610(&shadow_0, v1, local_48, v13);
                v12 = NULL;
                v13 = v15->f0x0_64;
            }
        } else {
            v12 = (struct s_1403d5900_35 *)v5->f0x58_64;
            if (v10 != v7) {
                v13 = shadow_0;
            } else {
                v16 = v12;
                while (v16 != NULL) {
                    if ((v16->f0x10_32 >> 9) & 1) {
                        v13 = shadow_0;
                        goto L_b41;
                    }
                    v16 = (struct s_1403d5900_35 *)v16->f0x40_64;
                }
                if (v12->f0x38_32 == -1) {
                    v17 = (struct s_1403d5900_36 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
                    v12 = (struct s_1403d5900_35 *)v12->f0x58_64;
                    v13 = v17->f0x0_64;
                } else {
                    v18 = (void *)v12 + 72;
                    v12 = (struct s_1403d5900_35 *)v12->f0x58_64;
                    v13 = v18->f0x0_64;
                }
            }
        }
    L_b41:
        v19 = (struct s_1403d5900_38 *)sub_1403b9410(local_48, v1, v13, local_40, v5, *(uint64_u *)&g_1423b8e68, shadow_3, v3);
        *(ptr_u *)a2 = v19;
        if (v7 == 0) {
            return;
        }
        VCALL(v19, 65)(v19, v12, 0, 0) /* likely */;
        if (v19 == NULL) {
            return;
        }
        if ((*(uint32_u *)(v19->f0x50_64 + 488) & 0x1000000) == 0) {
            return;
        }
        if (v12 == NULL || (*(uint32_u *)(v12->f0x50_64 + 488) & 0x1000000) == 0) {
            v12 = NULL;
        }
        v19->f0x60_64 = v12->f0x60_64;
        v19->f0x68_64 = v12->f0x68_64;
    }
    return;
}
