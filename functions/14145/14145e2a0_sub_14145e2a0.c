/* sub_14145e2a0 @ 0x14145e2a0
 * 550 bytes, 45 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145e301 (indirect)
 *   0x14145e35e sub_14145ffe0
 *   0x14145e37e sub_14145ff50
 *   0x14145e39f sub_14145ff50
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14145e2a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145e2a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14145e2a0_32 * */
    uint8_t _pad_0x20[10];
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e2a0_0) == 43, "");

struct s_14145e2a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e2a0_32) == 24, "");

struct s_14145e2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e2a0_33) == 48, "");

struct s_14145e2a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e2a0_34) == 48, "");

struct s_14145e2a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e2a0_35) == 48, "");

struct s_14145e2a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e2a0_36) == 48, "");

// 0x14145e2a0 sub_14145e2a0 (550 bytes)
// likely: the result (heuristic)
uint64_t sub_14145e2a0(struct s_14145e2a0_0 *a1, int32_t a2)
{
    struct s_14145e2a0_32 *v1, *v4, *v11;
    uint64_t v2, v5, v6, v7, v8, v12, v14, v17, v18, v20, v24;
    void *v3, *v9, *v15, *v19, *v22;
    uint32_t v10;
    int64_t v13, v16, v21, v23;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0x2a_8 & 1) != 0) {
        if (a1->f0x8_64 < 11) {
            v1 = (struct s_14145e2a0_32 *)a1->f0x18_64;
            if (v1 == NULL) {
                v2 = 0xffffffffffffffff;
            } else {
                sub_14145ff50(v1, 0);
                v2 = 0xffffffffffffffff;
            }
        } else {
            if (a1->f0x18_64 == 0) {
                v3 = *(ptr_u *)&g_14251f348;
                shadow_0 = 322;
                v4 = (struct s_14145e2a0_32 *)VCALL(v3, 14)(v3, a1, 24, &shadow_0) /* likely */;
                if (v4 != NULL) {
                    v4->f0x0_64 = 0;
                    v4->f0x8_64 = 0;
                    v4->f0x10_64 = 0;
                }
                a1->f0x18_64 = (uint64_t)v4;
            }
            v5 = a1->f0x8_64;
            if (v5 == 0) {
                v6 = 0;
                v2 = 0xffffffffffffffff;
            } else {
                v2 = 0xffffffffffffffff;
                v7 = 0;
                v8 = 0;
                v6 = 0;
                do {
                    v9 = (void *)a1->f0x0_64;
                    if (v2 == -1) {
                        v2 = *(int32_u *)(*(uint64_u *)(v9 + v7) + 44) >= a2 ? v8 : v2;
                    }
                    v10 = *(uint32_u *)(*(uint64_u *)(v9 + v7) + 44);
                    if (v10 != -1) {
                        sub_14145ffe0(a1->f0x18_64, v6, v10, (uint32_t)v8);
                        v6 = v6 + 1;
                    }
                    v8 = v8 + 1;
                    v7 = v7 + 16;
                } while (v8 < v5);
            }
            sub_14145ff50(a1->f0x18_64, v6);
        }
        a1->f0x2a_8 = a1->f0x2a_8 & 0xfe;
        if (v2 != -1) {
            return v2;
        }
    }
    if ((a1->f0x2a_8 & 2) != 0) {
        v11 = (struct s_14145e2a0_32 *)a1->f0x18_64;
        if (v11 != NULL) {
            v12 = a1->f0x8_64;
            if (v12 >= 11) {
                v13 = v11->f0x8_64;
                if (v13 < 1) {
                    v14 = 0;
                    if (v14 != v11->f0x8_64) {
                        return *(uint32_u *)(v11->f0x0_64 + (v14 << 3) + 4);
                    }
                    return v12;
                }
                v15 = (void *)v11->f0x0_64;
                v14 = 0;
                do {
                    v16 = v13 >> 1;
                    v17 = v16 + v14;
                    if (*(int32_u *)(v15 + (v17 << 3)) >= a2) {
                        v13 = v16;
                    } else {
                        v13 = v13 + (-1 - v16);
                        v14 = v17 + 1;
                    }
                } while (v13 > 0);
                if (v14 != v11->f0x8_64) {
                    return *(uint32_u *)(v11->f0x0_64 + (v14 << 3) + 4);
                }
                return v12;
            }
        }
        v18 = a1->f0x8_64;
        if (v18 == 0) {
            return v18;
        }
        v19 = (void *)a1->f0x0_64;
        v20 = 0;
        do {
            if (*(int32_u *)(*(uint64_u *)v19 + 44) >= a2) {
                return v20;
            }
            v20 = v20 + 1;
            v19 = v19 + 16;
        } while (v20 < v18);
        return v18;
    }
    v21 = a1->f0x8_64;
    if (v21 < 1) {
        return 0;
    }
    v22 = (void *)a1->f0x0_64;
    v20 = 0;
    do {
        v23 = v21 >> 1;
        v24 = v23 + v20;
        if (*(int32_u *)(*(uint64_u *)(v22 + (v24 << 4)) + 44) >= a2) {
            v21 = v23;
        } else {
            v21 = v21 + (-1 - v23);
            v20 = v24 + 1;
        }
    } while (v21 > 0);
    return v20;
}
