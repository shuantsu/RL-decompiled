/* sub_1411b1570 @ 0x1411b1570
 * 844 bytes, 55 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b157e __chkstk
 *   0x1411b15cf sub_1411b4040
 *   0x1411b174a sub_1411b1d20
 *   0x1411b178d sub_1411b01d0
 *   0x1411b184f (indirect)
 *   0x1411b185b sub_1411b1b10
 *   0x1411b18ab sub_1411b01d0
 * structure: 31 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f5a470 g_141f5a470 addr
 *   0x141f5a500 g_141f5a500 addr
 * interface:
 *   signature: i32@rax sub_1411b1570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411af1a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1411b1570_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b1570_32 * */
    uint8_t _pad_0x10[2256];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[288];
    uint32_t f0xa04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1570_0) == 2568, "");

struct s_1411b1570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[640];
    uint64_t f0x288_64; /* struct s_1411b1570_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1570_1) == 656, "");

struct s_1411b1570_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b1570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1570_32) == 200, "");

struct s_1411b1570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1570_33) == 97, "");

struct s_1411b1570_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1570_34) == 28, "");

struct s_1411b1570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1570_35) == 704, "");

// 0x1411b1570 sub_1411b1570 (844 bytes)
// likely: the result (heuristic)
int32_t sub_1411b1570(struct s_1411b1570_0 *a1, struct s_1411b1570_1 *a2, void *a3)
{
    struct s_1411b1570_32 *v1, *v24;
    int32_t v2, v5, v16, v17, v18, v21, v23;
    uint32_t v3, v14, v19;
    struct s_1411b1570_34 *v4;
    struct s_1411b1570_35 *v6;
    void *v7, *v10, *v13, *v15;
    uint128_t v8;
    uint64_t v9, v11, v12, v20, v22;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    __chkstk();
    v1 = (struct s_1411b1570_32 *)a1->f0x8_64;
    v2 = a2->f0x4_32;
    v3 = v1->f0x0_32;
    a1->f0xa04_32 = v2;
    if (v3 == 0x10000) {
        v4 = (struct s_1411b1570_34 *)&g_141f5a470;
    } else {
        if (v3 != 0x1ffff) {
            if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
                v5 = v1->f0x0_32;
                if (v5 >= 772 && v5 != 65536) {
                    v4 = (struct s_1411b1570_34 *)&g_141f5a470;
                    goto L_b10;
                }
            }
            if ((int32_t)sub_1411b4040(a1, (uint32_t)v2, a1->f0x0_32) > -1) {
                *(uint32_u *)a3 = 0;
                return 0;
            }
            return 266;
        }
        v4 = (struct s_1411b1570_34 *)&g_141f5a500;
    }
L_b10:
    v6 = (struct s_1411b1570_35 *)a2->f0x288_64;
    if (v6->f0x2b8_32 != 0) {
        if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
            v6->f0x2bc_32 = 1;
            v7 = (void *)v6 + 680;
            v8 = *(uint128_u *)v7;
            shadow_0 = 0;
            *(uint128_u *)local_48 = v8;
            v9 = v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (v9 == 0) {
                return 159;
            }
            v10 = *(ptr_u *)local_48;
            v11 = v9 - 1;
            *(uint64_u *)&local_48[8] = v11;
            v12 = *(uint8_t *)v10;
            v13 = v10 + 1;
            *(ptr_u *)local_48 = v13;
            if (v11 < v12) {
                return 159;
            }
            *(ptr_u *)local_48 = v13 + v12;
            *(uint64_u *)&local_48[8] = v11 - v12;
            if (v11 != v12) {
                return 159;
            }
            *(uint128_u *)v7 = *(uint128_u *)local_48;
            if (v2 <= 768) {
                return 292;
            }
            v14 = 0;
            for (;;) {
                if (v12 < 2) break;
                v12 = v12 - 2;
                v15 = v13 + 2;
                v16 = *(uint8_t *)(v13 + 1) | ((uint32_t)*(uint8_t *)v13 << 8);
                if ((uint32_t)v16 == v14) {
                    v13 = v15;
                    continue;
                }
                if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                    v17 = (v16 == 256 ? 65280 : v16) > (int32_t)(v14 == 256 ? 0xff00 : v14) ? (uint32_t)0xffffffff : 1;
                } else {
                    v17 = v16 < (int32_t)v14 ? (uint32_t)0xffffffff : 1;
                }
                if (v17 < 1) {
                    v13 = v15;
                    continue;
                }
                if ((uint32_t)sub_1411b1d20(a1, (uint32_t)v16, &shadow_0) == 0) {
                    v13 = v15;
                } else {
                    v13 = v15;
                    v14 = v16;
                }
            }
            if (v12 != 0) {
                return 159;
            }
            if (v14 == 0) {
                return 258;
            }
            if (a1->f0x8e0_32 == (uint32_t)v12) {
                sub_1411b01d0(a1, v14, shadow_2);
                a1->f0x8_64 = shadow_0;
                a1->f0x0_32 = v14;
                return 0;
            }
            if (v14 != 772) {
                return 258;
            }
            return 0;
        }
    } else if (a1->f0x8e0_32 != 0) {
        return 258;
    }
    if (v2 == 772) {
        v18 = 771;
    } else {
        if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
            v6 = (struct s_1411b1570_35 *)(uint64_t)((v2 == 256 ? 65280 : v2) > 772 ? (uint32_t)0xffffffff : 1);
        } else {
            v6 = (struct s_1411b1570_35 *)(uint64_t)(v2 < 772 ? (uint32_t)0xffffffff : 1);
        }
        if ((int32_t)(uint64_t)v6 < 0) {
            v18 = v2;
        } else {
            v18 = 771;
        }
    }
    if (v4->f0x0_32 == 0) {
        v19 = 0;
        return v19 != 0 ? (uint32_t)258 : 396;
    }
    v19 = 0;
    for (;;) {
        v20 = v4->f0x10_64;
        if (v20 == 0) goto continue_b50;
        v21 = v4->f0x0_32;
        if (v18 == v21) {
            v22 = (uint32_t)v21;
        } else {
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                v23 = v21 == 256 ? 65280 : v21;
                v6 = (struct s_1411b1570_35 *)(uint64_t)((v18 == 256 ? 65280 : v18) > v23 ? (uint32_t)0xffffffff : 1);
                v22 = (uint32_t)v23;
            } else {
                v6 = (struct s_1411b1570_35 *)(uint64_t)(v18 < v21 ? (uint32_t)0xffffffff : 1);
                v22 = (uint32_t)v21;
            }
            if ((int32_t)(uint64_t)v6 < 0) goto continue_b50;
        }
        v24 = (struct s_1411b1570_32 *)((fn_t)v20)(v6, v22) /* likely */;
        if ((uint32_t)sub_1411b1b10(a1, v24) == 0) {
            sub_1411b01d0(a1, v4->f0x0_32, shadow_2);
            a1->f0x0_32 = v4->f0x0_32;
            a1->f0x8_64 = (uint64_t)v24;
            return 0;
        }
        v6 = (struct s_1411b1570_35 *)__clobbered_rcx;
        v19 = 1;
    continue_b50:
        if (v4->f0x18_32 != 0) {
            v4 = (void *)v4 + 24;
        } else {
            break;
        }
    }
    return v19 != 0 ? (uint32_t)258 : 396;
}
