/* sub_141563800 @ 0x141563800
 * 707 bytes, 35 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156392b sub_141622590
 *   0x141563938 sub_141549d70
 *   0x141563976 sub_141549ef0
 *   0x1415639a1 sub_141577e30
 *   0x1415639e8 sub_1416202b0
 *   0x1415639ef sub_141620270
 *   0x141563a16 sub_141549ef0
 *   0x141563aa3 sub_141650600
 *   0x141563ab3 sub_141650390
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: void sub_141563800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141563800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* struct s_141563800_32 * */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563800_0) == 104, "");

struct s_141563800_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563800_3) == 104, "");

struct s_141563800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563800_32) == 16, "");

struct s_141563800_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563800_33) == 24, "");

// 0x141563800 sub_141563800 (707 bytes)
// likely: that there is no result (heuristic)
void sub_141563800(struct s_141563800_0 *a1, uint64_t a2, uint64_t a3, struct s_141563800_3 *a4)
{
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v7, v8, v12, v14, v16, v18, v20, v21;
    struct s_141563800_32 *v6;
    int64_t v9, v11;
    struct s_141563800_33 *v10;
    void *v13, *v15;
    uint32_t v17, v19;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[4];
    uint64_t local_40;
    uint128_t local_38;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        return;
    }
    shadow_1 = rdi;
    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = a2 - 1 + a3;
    v4 = v1 < a2 ? a2 : v1;
    local_78 = v4;
    v5 = v3 < v2 ? v3 : v2;
    shadow_2 = v4;
    local_70 = v5;
    *(uint32_u *)local_48 = 0;
    local_40 = 0;
    if (v4 <= v2) {
        do {
            v6 = (struct s_141563800_32 *)a1->f0x58_64;
            if (v6 == NULL) goto continue_b26;
            v7 = 8;
            v8 = 5381;
            do {
                v8 = *(uint8_t *)(local_20 + v7 + 55) + v8 * 0x1003f;
                v7 = v7 - 1;
            } while (v7 != 0);
            v9 = v6->f0x8_64 & v8;
            v10 = (void *)v6 + (v9 * 56 + 16);
            if (v10->f0x0_64 == -2 || v10->f0x8_64 != (uint64_t)v9) goto continue_b26;
            v11 = v9;
            for (;;) {
                if (v10->f0x8_64 == (uint64_t)v9 && v10->f0x10_64 == v4) {
                    if (v11 < 0) break;
                    v12 = (uint64_t)v6 + 32 + v11 * 56;
                    if (v12 == 0) break;
                    sub_141622590(local_48, v12 + 8);
                    sub_141549d70((void *)a1 + 88, &shadow_2);
                    v4 = shadow_2;
                    if (v4 > v3) {
                        if ((*(uint8_t *)local_48 & 0x1f) == 0) break;
                        v13 = (void *)a1->f0x60_64;
                        shadow_2 = v4 - a3;
                        local_68 = (uint64_t)&shadow_2;
                        local_60 = (uint64_t)local_48;
                        sub_141549ef0((void *)a1 + 88, v13, &local_68);
                        break;
                    }
                    if (a4 == NULL) break;
                    v14 = a4->f0x0_64;
                    if (v14 != a4->f0x40_64) {
                        a4->f0x10_64 = v14;
                        v15 = (void *)a4->f0x60_64;
                        local_58 = (uint64_t)&a4->f0x10_64;
                        local_50 = (uint64_t)local_48;
                        sub_141549ef0((void *)a4 + 88, v15, &local_58);
                    } else {
                        sub_141577e30((void *)a4 + 56, a4->f0x50_64, a4->f0x40_64 + 1);
                        v16 = a4->f0x38_64 - 32 + (a4->f0x40_64 << 5);
                        if (v16 != 0) {
                            *(uint32_u *)v16 = *(uint32_u *)local_48;
                            *(uint64_u *)(v16 + 8) = local_40;
                            *(uint128_u *)(v16 + 16) = local_38;
                            v17 = *(uint32_u *)local_48;
                            if ((uint8_t)(v17 & 0x1f) >= 10) {
                                if (((uint8_t)(v17 >> 9) & 1) == 0) {
                                    sub_141620270(local_48);
                                } else {
                                    sub_1416202b0(local_48);
                                }
                            }
                        }
                    }
                    a4->f0x0_64 = a4->f0x0_64 + 1;
                    break;
                }
                v11 = v10->f0x0_64;
                if (v11 == -1) break;
                v10 = (void *)v6 + (v11 * 56 + 16);
            }
        continue_b26:
            v4 = v4 + 1;
            shadow_2 = v4;
        } while (v4 <= a1->f0x10_64);
        v4 = local_78;
        v5 = local_70;
    }
    v18 = a1->f0x8_64 < v4 ? a1->f0x8_64 : v4;
    v19 = *(uint32_u *)local_48;
    v20 = a1->f0x10_64;
    a1->f0x8_64 = v18 <= a3 ? 0 : v18 - a3;
    v21 = v5 < v20 ? a1->f0x10_64 : v5;
    a1->f0x10_64 = v21 <= a3 ? 0 : v21 - a3;
    if ((uint8_t)(v19 & 0x1f) >= 10) {
        if (((uint8_t)(v19 >> 9) & 1) != 0) {
            sub_141650600(local_48);
            return;
        }
        sub_141650390(local_48);
    }
    return;
}
