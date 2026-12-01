/* sub_14140d440 @ 0x14140d440
 * 683 bytes, 59 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140d465 (indirect)
 *   0x14140d57f (indirect)
 *   0x14140d617 (indirect)
 *   0x14140d6a3 sub_14140d080
 * structure: 30 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c36c g_14200c36c arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d6d8 slot 6, class_142016bc0 slot 6, class_142016c20 slot 6
 * vtable slots:
 *   slot 6 of 0x14200d6d8 vtable_14200d6d8 [code]
 *   slot 6 of 0x142016bc0 vtable_142016bc0 [code]
 *   slot 6 of 0x142016c20 vtable_142016c20 [code]
 * interface:
 *   signature: void sub_14140d440(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140d440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d440_0) == 9, "");

struct s_14140d440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d440_1) == 56, "");

struct s_14140d440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d440_32) == 24, "");

struct s_14140d440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_14140d440_0 * */
    uint64_t f0x20_64; /* struct s_14140d440_0 * */
    uint64_t f0x28_64; /* struct s_14140d440_0 * */
    uint64_t f0x30_64; /* struct s_14140d440_0 * */
    uint64_t f0x38_64; /* struct s_14140d440_0 * */
    uint64_t f0x40_64; /* struct s_14140d440_0 * */
    uint64_t f0x48_64; /* struct s_14140d440_0 * */
    uint64_t f0x50_64; /* struct s_14140d440_0 * */
    uint64_t f0x58_64; /* struct s_14140d440_0 * */
    uint64_t f0x60_64; /* struct s_14140d440_0 * */
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d440_33) == 106, "");

struct s_14140d440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14140d440_0 * */
    uint64_t f0x20_64; /* struct s_14140d440_0 * */
    uint64_t f0x28_64; /* struct s_14140d440_0 * */
    uint64_t f0x30_64; /* struct s_14140d440_0 * */
    uint64_t f0x38_64; /* struct s_14140d440_0 * */
    uint64_t f0x40_64; /* struct s_14140d440_0 * */
    uint64_t f0x48_64; /* struct s_14140d440_0 * */
    uint64_t f0x50_64; /* struct s_14140d440_0 * */
    uint64_t f0x58_64; /* struct s_14140d440_0 * */
    uint64_t f0x60_64; /* struct s_14140d440_0 * */
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d440_34) == 105, "");

// 0x14140d440 sub_14140d440 (683 bytes)
// likely: that there is no result (heuristic)
void sub_14140d440(struct s_14140d440_0 *a1, struct s_14140d440_1 *a2, uint32_t a3)
{
    uint8_t v1, v4, v5;
    uint64_t v2, v8, v10;
    uint16_t v3, v12, v13;
    int64_t v6, v9;
    void *v7;
    struct s_14140d440_33 *v11;
    struct s_14140d440_34 *v14;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8

    VCALL(a1, 7)(a1, &g_14200c36c) /* likely */;
    v1 = a1->f0x8_8;
    v2 = ((int8_t)a1->f0x8_8 < 0 ? (uint32_t)9 : 1) + (uint64_t)a1;
    v3 = ((uint16_t)*(uint8_t *)(v2 + 9) << 8) | *(uint8_t *)(v2 + 8);
    v4 = v1 & 1;
    if (((v1 >> 1) & 1) == 0) {
        if (v4 != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    } else if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 2;
    }
    v6 = a2->f0x30_64;
    if (v6 >= 1) {
        v7 = (void *)a2->f0x28_64;
        v8 = 0;
        do {
            v9 = v6 >> 1;
            v10 = v9 + v8;
            if (v3 >= *(int32_u *)(*(uint64_u *)(v7 + (v10 << 3)) + 20)) {
                v6 = v6 + (-1 - v9);
                v8 = v10 + 1;
            } else {
                v6 = v9;
            }
        } while (v6 > 0);
        if (v8 != 0) {
            v11 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (v11->f0x14_32 == v3 && v11 != NULL) {
                if ((v11->f0x69_8 & 2) == 0) {
                    if (v5 == 1) {
                        VCALL(a1, 10)(a1, &shadow_0, v10, v3) /* likely */;
                        v12 = shadow_0;
                        if ((((uint8_t)v12 >> 2) & 1) != 0) {
                            v11->f0x20_64 = (uint64_t)a1;
                        }
                        if ((((uint8_t)v12 >> 3) & 1) != 0) {
                            v11->f0x28_64 = (uint64_t)a1;
                        }
                        if ((((uint8_t)v12 >> 5) & 1) != 0) {
                            v11->f0x30_64 = (uint64_t)a1;
                        }
                        if ((uint8_t)v12 >> 7 != 0) {
                            v11->f0x38_64 = (uint64_t)a1;
                        }
                        if (((uint8_t)v12 & 1) != 0) {
                            v11->f0x40_64 = (uint64_t)a1;
                        }
                        if ((((uint8_t)v12 >> 6) & 1) != 0) {
                            v11->f0x48_64 = (uint64_t)a1;
                        }
                        if ((((uint8_t)v12 >> 4) & 1) != 0) {
                            v11->f0x50_64 = (uint64_t)a1;
                        }
                        if ((((uint8_t)v12 >> 1) & 1) != 0) {
                            v11->f0x58_64 = (uint64_t)a1;
                        }
                        if (((uint8_t)(v12 >> 8) & 1) == 0) {
                            return;
                        }
                        v11->f0x60_64 = (uint64_t)a1;
                        return;
                    }
                    if (v5 != 2) {
                        v11->f0x60_64 = (uint64_t)a1;
                        v11->f0x58_64 = (uint64_t)a1;
                        v11->f0x50_64 = (uint64_t)a1;
                        v11->f0x48_64 = (uint64_t)a1;
                        v11->f0x40_64 = (uint64_t)a1;
                        v11->f0x38_64 = (uint64_t)a1;
                        v11->f0x30_64 = (uint64_t)a1;
                        v11->f0x28_64 = (uint64_t)a1;
                        v11->f0x20_64 = (uint64_t)a1;
                        v11->f0x18_64 = (uint64_t)a1;
                        v11->f0x10_32 = a3;
                        return;
                    }
                    if (v11->f0x68_8 != 0) {
                        v11->f0x68_8 = 2;
                    }
                    VCALL(a1, 10)(a1, &shadow_0, v10, v3) /* likely */;
                    v13 = shadow_0;
                    if ((((uint8_t)v13 >> 2) & 1) != 0) {
                        v11->f0x20_64 = (uint64_t)a1;
                    }
                    if ((((uint8_t)v13 >> 3) & 1) != 0) {
                        v11->f0x28_64 = (uint64_t)a1;
                    }
                    if ((((uint8_t)v13 >> 5) & 1) != 0) {
                        v11->f0x30_64 = (uint64_t)a1;
                    }
                    if ((uint8_t)v13 >> 7 != 0) {
                        v11->f0x38_64 = (uint64_t)a1;
                    }
                    if (((uint8_t)v13 & 1) != 0) {
                        v11->f0x40_64 = (uint64_t)a1;
                    }
                    if ((((uint8_t)v13 >> 6) & 1) != 0) {
                        v11->f0x48_64 = (uint64_t)a1;
                    }
                    if ((((uint8_t)v13 >> 4) & 1) != 0) {
                        v11->f0x50_64 = (uint64_t)a1;
                    }
                    if ((((uint8_t)v13 >> 1) & 1) != 0) {
                        v11->f0x58_64 = (uint64_t)a1;
                    }
                    if (((uint8_t)(v13 >> 8) & 1) != 0) {
                        v11->f0x60_64 = (uint64_t)a1;
                    }
                    v11->f0x10_32 = a3;
                    return;
                }
            }
        }
    }
    v14 = (struct s_14140d440_34 *)sub_14140d080(a2, v3);
    v14->f0x68_8 = v5;
    v14->f0x60_64 = (uint64_t)a1;
    v14->f0x58_64 = (uint64_t)a1;
    v14->f0x50_64 = (uint64_t)a1;
    v14->f0x48_64 = (uint64_t)a1;
    v14->f0x40_64 = (uint64_t)a1;
    v14->f0x38_64 = (uint64_t)a1;
    v14->f0x30_64 = (uint64_t)a1;
    v14->f0x28_64 = (uint64_t)a1;
    v14->f0x20_64 = (uint64_t)a1;
    v14->f0x18_64 = (uint64_t)a1;
    v14->f0x10_32 = a3;
    return;
}
