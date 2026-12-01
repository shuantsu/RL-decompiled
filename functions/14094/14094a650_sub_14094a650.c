/* sub_14094a650 @ 0x14094a650
 * 636 bytes, 35 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094a68b sub_1405b7360
 *   0x14094a697 sub_1405bb1b0
 *   0x14094a6f6 (indirect)
 *   0x14094a788 sub_14043c8f0
 *   0x14094a7b6 (indirect)
 *   0x14094a7c7 (indirect)
 * structure: 19 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14094a650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094a650_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a650_1) == 16, "");

struct s_14094a650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a650_0) == 132, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094a650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[752];
    uint64_t f0x2f8_64; /* struct s_14094a650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a650_32) == 768, "");

struct s_14094a650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64; /* struct s_14094a650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a650_33) == 880, "");

struct s_14094a650_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a650_34) == 16, "");

struct s_14094a650_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a650_35) == 16, "");

struct s_14094a650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a650_36) == 144, "");

struct s_14094a650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a650_37) == 1228, "");

// 0x14094a650 sub_14094a650 (636 bytes)
// likely: the result (heuristic)
uint64_t sub_14094a650(struct s_14094a650_0 *a1, struct s_14094a650_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v19;
    uint32_t v2, v5, v9, v13, v16;
    struct s_14094a650_32 *v3, *v6;
    struct s_14094a650_34 *v7;
    int32_t v8, v11, v12, v20, v21, v22, v23;
    void *v10, *v17;
    struct s_14094a650_35 *v14;
    struct s_14094a650_36 *v15;
    struct s_14094a650_37 *v18;
    bool v24;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(uint64_u *)&g_1424f7cb0;
    v2 = *(uint32_u *)&g_1423b8e00;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
        sub_1405bb1b0();
        v1 = *(uint64_u *)&g_1424f7cb0;
    }
    if (a3 != v1) {
        v3 = NULL;
    } else {
        if ((int32_t)a1->f0x80_32 < 1) {
            v3 = NULL;
        } else {
            v3 = NULL;
            v4 = 0;
            v5 = 0;
            while (v3 == NULL) {
                v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x78_64 + v4) + 872);
                if (v6 == NULL) goto continue_b12;
                for (;;) {
                    v7 = (struct s_14094a650_34 *)VCALL(v6, 201)(v6) /* likely */;
                    if (((v7->f0x8_32 ^ a2->f0x8_32) | (v7->f0x4_32 ^ a2->f0x4_32) | (v7->f0xc_32 ^ a2->f0xc_32) | (v7->f0x0_32 ^ a2->f0x0_32)) == 0) break;
                    v6 = (struct s_14094a650_32 *)v6->f0x2f8_64;
                    if (v6 == NULL) goto continue_b12;
                }
                v3 = v6;
            continue_b12:
                v8 = v5 + 1;
                if (v8 >= (int32_t)a1->f0x80_32) break;
                v4 = v4 + 8;
                v5 = v8;
            }
        }
        if (v2 == 0 || v3 != NULL) {
            return (uint64_t)v3;
        }
    }
    local_58 = 0xffffffff;
    local_40 = (uint64_t)shadow_2;
    *(uint64_u *)local_54 = 0;
    local_38 = (uint64_t)shadow_2;
    local_4c = 0;
    local_48 = 0;
    sub_14043c8f0(&local_58);
    v9 = *(uint32_u *)&local_54[4];
    if (v9 != 0) {
        return (uint64_t)v3;
    }
    v10 = (void *)local_48;
    v11 = *(uint32_u *)local_54;
    v12 = local_58;
    v13 = v9;
    for (;;) {
        if (VCALL(v10, 201)(v10) /* likely */ != 0) {
            v14 = (struct s_14094a650_35 *)VCALL(v10, 201)(v10) /* likely */;
            if (((v14->f0xc_32 ^ a2->f0xc_32) | (v14->f0x8_32 ^ a2->f0x8_32) | (v14->f0x4_32 ^ a2->f0x4_32) | (a2->f0x0_32 ^ v14->f0x0_32)) == 0) {
                return (uint64_t)v10;
            }
        }
        v15 = *(ptr_u *)&g_1424ffc98;
        v16 = *(uint32_u *)&g_1423c1738;
        v17 = (void *)v15->f0x78_64;
        v18 = *(ptr_u *)(v17 + ((int64_t)v11 << 3));
        v19 = v12;
        v20 = v18->f0x68_32;
        for (;;) {
            for (;;) {
                if (v18->f0x4c8_32 == 0 || v16 != 0) {
                    v21 = v12 + 1;
                    v19 = v19 + 1;
                    if (v21 < v20) {
                        v12 = v21;
                        goto L_b28;
                    }
                    v12 = v21;
                }
                v22 = v11 + 1;
                if (v22 >= (int32_t)v15->f0x80_32) {
                    v13 = 1;
                    v10 = NULL;
                    v11 = 0;
                    v12 = 0;
                    goto break_b31;
                }
                v18 = *(ptr_u *)(v17 + ((int64_t)v22 << 3));
                v23 = v18->f0x68_32;
                if (v18->f0x4c8_32 != 0 && v16 == 0) {
                    v20 = v23;
                    v11 = v22;
                    break;
                }
                v24 = (uint64_t)v18 != v15->f0x88_64;
                if (v24 >= v23) {
                    v12 = v24;
                    v19 = v24;
                    v20 = v23;
                    v11 = v22;
                    break;
                }
                v19 = v24;
                v12 = v24;
                v20 = v23;
                v11 = v22;
            L_b28:
                v10 = *(ptr_u *)(v18->f0x60_64 + (v19 << 3));
                if (v10 != NULL) goto break_b31;
            }
        }
    break_b31:
        if (v13 != 0) {
            return (uint64_t)v3;
        }
    }
}
