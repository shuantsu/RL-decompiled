/* sub_141544a00 @ 0x141544a00
 * 554 bytes, 33 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141544a2b sub_141613380
 *   0x141544a36 sub_14165ad20
 *   0x141544a4a sub_1413c5580
 *   0x141544ab7 sub_141625d40
 *   0x141544ace sub_1416253e0
 *   0x141544b67 sub_1413c5580
 *   0x141544ba3 sub_141613380
 *   0x141544bae sub_14165b0d0
 *   0x141544bbe sub_1413c5580
 *   0x141544bce sub_1413c5580
 *   0x141544bfa sub_141613380
 *   0x141544c05 sub_14165b0e0
 *   0x141544c15 sub_1413c5580
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141544a00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141544a00_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141544a00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_2) == 24, "");

struct s_141544a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141544a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_1) == 24, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141544a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_32) == 28, "");

struct s_141544a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141544a00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_33) == 512, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141544a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_34) == 92, "");

struct s_141544a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141544a00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_35) == 56, "");

struct s_141544a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_36) == 32, "");

struct s_141544a00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_37) == 12, "");

struct s_141544a00_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_38) == 32, "");

struct s_141544a00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_39) == 16, "");

struct s_141544a00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_40) == 28, "");

struct s_141544a00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_41) == 28, "");

struct s_141544a00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544a00_42) == 28, "");

// 0x141544a00 sub_141544a00 (554 bytes)
// likely: that there is no result (heuristic)
void sub_141544a00(uint64_t a1, struct s_141544a00_1 *a2, struct s_141544a00_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v13, v17, v19, v21, v23;
    struct s_141625d40_0 *v2;
    struct s_141544a00_34 *v3;
    uint8_t v4;
    struct s_141544a00_35 *v5;
    struct s_141544a00_36 *v6;
    struct s_141544a00_37 *v7;
    void *v8, *v12;
    int64_t v9, v11;
    struct s_141544a00_38 *v10;
    struct s_141544a00_39 *v14;
    uint64_t v15;
    struct s_141544a00_40 *v16;
    struct s_141544a00_41 *v18;
    struct s_141544a00_42 *v20;
    struct s_141544a00_32 *v22;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = a5;
    if (v1 != 0) {
        if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
            if (a3->f0x10_64 != 0) {
                v2 = (struct s_141625d40_0 *)a6;
                v3 = *(ptr_u *)(a2->f0x10_64 + 504);
                local_28 = (uint64_t)v3 + 64;
                v3->f0x58_32 = v3->f0x58_32 + 1;
                if (*(uint8_t *)sub_141625d40(v2, &a5, &local_28) != 0) {
                    if (v1 < 2) {
                        v4 = 1;
                    } else {
                        v4 = (uint8_t)sub_1416253e0((void *)v2 + 32);
                    }
                    v5 = (struct s_141544a00_35 *)a3->f0x10_64;
                    if ((uint64_t)v5 != 0xffffffffffffffd0) {
                        v6 = (struct s_141544a00_36 *)local_28;
                        v6->f0x18_32 = v6->f0x18_32 + 1;
                        v7 = (struct s_141544a00_37 *)v5->f0x30_64;
                        if (v7 != NULL) {
                            v8 = (void *)v7 + 16;
                            v9 = v6->f0x1c_32 & v7->f0x8_32 & 0xffffff;
                            v10 = v8 + (v9 << 6);
                            if (v10->f0x0_64 != -2 && v10->f0x8_64 == (uint64_t)v9) {
                                v11 = v9;
                                for (;;) {
                                    if (v10->f0x8_64 == (uint64_t)v9 && v10->f0x18_64 == (uint64_t)v6) {
                                        if (v11 <= -1) break;
                                        v12 = (void *)v5 + 48;
                                        goto L_b18;
                                    }
                                    v11 = v10->f0x0_64;
                                    if (v11 == -1) break;
                                    v10 = v8 + (v11 << 6);
                                }
                            }
                        }
                        *(uint128_u *)local_20 = 0;
                        v12 = *(ptr_u *)local_20;
                        v11 = *(uint64_u *)&local_20[8];
                    L_b18:
                        v13 = v6->f0x18_32;
                        v6->f0x18_32 = v13 - 1;
                        if (v13 == 1) {
                            sub_1413c5580(v6);
                        }
                        if (v12 != NULL) {
                            v14 = *(ptr_u *)v12;
                            if (v14 != NULL && v11 <= (int64_t)v14->f0x8_64) {
                                v15 = (v11 << 6) + (uint64_t)v14 + 32;
                                *(uint32_u *)v15 = *(uint32_u *)v15 & 0xfffffffe;
                                *(uint32_u *)v15 = *(uint32_u *)v15 | (v4 == 0);
                                goto L_b26;
                            }
                        }
                        sub_14165b0d0(a2, sub_141613380(local_20, 1056, a2));
                        v16 = *(ptr_u *)&local_20[8];
                        v17 = v16->f0x18_32;
                        v16->f0x18_32 = v17 - 1;
                        if (v17 == 1) {
                            sub_1413c5580(v16);
                        }
                    }
                }
            L_b26:
                v18 = (struct s_141544a00_41 *)local_28;
                v19 = v18->f0x18_32;
                v18->f0x18_32 = v19 - 1;
                if (v19 == 1) {
                    sub_1413c5580(v18);
                }
                return;
            }
        }
        sub_14165b0e0(a2, sub_141613380(local_20, 1009, a2));
        v20 = *(ptr_u *)&local_20[8];
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
            return;
        }
    } else {
        sub_14165ad20(a2, sub_141613380(local_20, 1063, a2));
        v22 = *(ptr_u *)&local_20[8];
        v23 = v22->f0x18_32;
        v22->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_1413c5580(v22);
            return;
        }
    }
    return;
}
