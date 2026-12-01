/* sub_14145e8f0 @ 0x14145e8f0
 * 573 bytes, 54 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145e94a sub_1413cc0b0
 *   0x14145e978 sub_1413c5580
 *   0x14145e9ad sub_1413cc0b0
 *   0x14145e9d6 sub_1413c5580
 *   0x14145ea25 sub_1413c5610
 *   0x14145ea38 sub_1413cc0b0
 *   0x14145ea49 sub_1413c5610
 *   0x14145ea7f sub_1413c5580
 *   0x14145eabd sub_1413cc0b0
 *   0x14145eacf sub_1413c5610
 *   0x14145eb00 sub_1413c5580
 * structure: 32 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14145e8f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14145e8f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14145e8f0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_0) == 40, "");

struct s_14145e8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_32) == 36, "");

struct s_14145e8f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[107];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_16) == 108, "");

struct s_14145e8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_33) == 28, "");

struct s_14145e8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_34) == 28, "");

struct s_14145e8f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_35) == 24, "");

struct s_14145e8f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_36) == 28, "");

struct s_14145e8f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_37) == 24, "");

struct s_14145e8f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e8f0_38) == 28, "");

// 0x14145e8f0 sub_14145e8f0 (573 bytes)
// likely: the result (heuristic)
struct s_14145e8f0_16 *sub_14145e8f0(struct s_14145e8f0_0 *a1, void *a2, uint8_t a3)
{
    void *rsi; // = rsi at entry
    struct s_14145e8f0_32 *v1;
    struct s_14145e8f0_16 *v2, *v12, *v17;
    uint32_t v3, v8, v16, v18, v22, v28;
    uint8_t v4, v19;
    uint64_t v5, v9, v10, v11, v13, v20, v23, v24, v25, v26;
    struct s_14145e8f0_35 *v6;
    struct s_14145e8f0_36 *v7;
    struct s_14145e8f0_37 *v14;
    struct s_14145e8f0_38 *v15;
    struct s_14145e8f0_33 *v21;
    struct s_14145e8f0_34 *v27;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    v1 = *(ptr_u *)a2;
    if (v1->f0x20_32 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        if (v1->f0x10_64 == 0) {
            sub_1413c5610(v1);
        }
        v2 = (struct s_14145e8f0_16 *)a1->f0x20_64;
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = sub_1413cc0b0(v2, shadow_1);
            v6 = *(ptr_u *)v5;
            if (v6->f0x10_64 == 0) {
                sub_1413c5610(v6);
            }
            if (*(uint64_u *)(*(uint64_u *)a2 + 16) != *(uint64_u *)(*(uint64_u *)v5 + 16)) {
                v3 = 4;
                v4 = 0;
            } else {
                v3 = 4;
                v4 = 1;
            }
        }
        if (((uint8_t)v3 & 4) != 0) {
            v7 = *(ptr_u *)shadow_1;
            v3 = v3 & 0xfffffffb;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
        }
        if (v4 != 0) {
            return (struct s_14145e8f0_16 *)a1->f0x20_64;
        }
        v9 = a1->f0x8_64;
        if (v9 == 0) {
            a1->f0x20_64 = 0;
            return (struct s_14145e8f0_16 *)a1->f0x20_64;
        }
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(v10 + a1->f0x0_64);
            if (v12 == NULL) {
                rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | 0);
            } else if ((v12->f0x6b_8 & 1) == 0) {
                rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | 0);
            } else {
                v3 = v3 | 8;
                v13 = sub_1413cc0b0(v12, shadow_1);
                v14 = *(ptr_u *)v13;
                if (v14->f0x10_64 == 0) {
                    sub_1413c5610(v14);
                }
                if (*(uint64_u *)(*(uint64_u *)a2 + 16) != *(uint64_u *)(*(uint64_u *)v13 + 16)) {
                    rsi = (void *)((v13 & 0xffffffffffffff00) | 0);
                } else {
                    rsi = (void *)((v13 & 0xffffffffffffff00) | 1);
                }
            }
            if (((uint8_t)v3 & 8) != 0) {
                v15 = *(ptr_u *)shadow_1;
                v3 = v3 & 0xfffffff7;
                v16 = v15->f0x18_32;
                v15->f0x18_32 = v16 - 1;
                if (v16 == 1) {
                    sub_1413c5580(v15);
                }
            }
            if ((uint8_t)(uint64_t)rsi != 0) break;
            v11 = v11 + 1;
            if (v11 >= v9) {
                a1->f0x20_64 = 0;
                return (struct s_14145e8f0_16 *)a1->f0x20_64;
            }
            v10 = v10 + 16;
        }
    } else {
        v17 = (struct s_14145e8f0_16 *)a1->f0x20_64;
        if (v17 == NULL) {
            v18 = 0;
            v19 = 0;
        } else {
            v20 = sub_1413cc0b0(v17, shadow_1);
            if (*(uint64_u *)v20 != *(uint64_u *)a2) {
                v18 = 1;
                v19 = 0;
            } else {
                v18 = 1;
                v19 = 1;
            }
        }
        if (((uint8_t)v18 & 1) != 0) {
            v21 = *(ptr_u *)shadow_1;
            v18 = v18 & 0xfffffffe;
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_1413c5580(v21);
            }
        }
        if (v19 != 0) {
            return (struct s_14145e8f0_16 *)a1->f0x20_64;
        }
        v23 = a1->f0x8_64;
        if (v23 == 0) {
            a1->f0x20_64 = 0;
            return (struct s_14145e8f0_16 *)a1->f0x20_64;
        }
        v24 = 0;
        v25 = 0;
        for (;;) {
            v12 = *(ptr_u *)(v24 + a1->f0x0_64);
            if (v12 == NULL) {
                rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | 0);
            } else if ((v12->f0x6b_8 & 1) == 0) {
                rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | 0);
            } else {
                v18 = v18 | 2;
                v26 = sub_1413cc0b0(v12, shadow_1);
                if (*(uint64_u *)v26 != *(uint64_u *)a2) {
                    rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | 0);
                } else {
                    rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
                }
            }
            if (((uint8_t)v18 & 2) != 0) {
                v27 = *(ptr_u *)shadow_1;
                v18 = v18 & 0xfffffffd;
                v28 = v27->f0x18_32;
                v27->f0x18_32 = v28 - 1;
                if (v28 == 1) {
                    sub_1413c5580(v27);
                }
            }
            if ((uint8_t)(uint64_t)rsi != 0) break;
            v25 = v25 + 1;
            if (v25 >= v23) {
                a1->f0x20_64 = 0;
                return (struct s_14145e8f0_16 *)a1->f0x20_64;
            }
            v24 = v24 + 16;
        }
    }
    if (v12 == NULL) {
        a1->f0x20_64 = 0;
        return (struct s_14145e8f0_16 *)a1->f0x20_64;
    }
    a1->f0x20_64 = (uint64_t)v12;
    return (struct s_14145e8f0_16 *)a1->f0x20_64;
}
