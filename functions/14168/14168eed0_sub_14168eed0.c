/* sub_14168eed0 @ 0x14168eed0
 * 670 bytes, 39 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168eef5 sub_1416905b0
 *   0x14168efb5 sub_14168fff0
 *   0x14168f014 sub_141690140
 *   0x14168f04a sub_14168fff0
 *   0x14168f134 sub_14168fff0
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142057ec0 g_142057ec0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_14168eed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e9f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14168eed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14168eed0_33 * */
    uint8_t _pad_0x30[300];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[148];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[56];
    uint64_t f0x248_64; /* struct s_14168eed0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168eed0_0) == 592, "");

struct s_14168eed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* struct s_141690140_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168eed0_32) == 96, "");

struct s_14168eed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168eed0_33) == 16, "");

struct s_141690140_3; /* likely: accessed elsewhere (types.h) */

// 0x14168eed0 sub_14168eed0 (670 bytes)
// likely: the result (heuristic)
uint64_t sub_14168eed0(struct s_14168eed0_0 *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    struct s_14168eed0_32 *v1;
    uint32_t v2, v6, v9, v10, v13, v15, v16, v20, v21, v24, v25, v26, v27, v28;
    int32_t v3, v5, v12, v17, v18, v19, v22;
    struct s_14168eed0_33 *v4;
    struct s_141690140_3 *v7;
    uint64_t v8, v11, v14;
    uint16_t v23;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14168eed0_32 *)a1->f0x248_64;
    if (a1->f0x15c_32 != 0 && v1->f0x30_32 == 0) {
        rax = sub_1416905b0(a1);
        if ((uint8_t)rax == 0) {
            return rax;
        }
    }
    if (v1->f0x2c_8 != 0) {
        v1->f0x30_32 = v1->f0x30_32 - 1;
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = v1->f0x18_32;
    v3 = a1->f0x1f8_32;
    shadow_0 = a1->f0x200_32;
    rax = a1->f0x208_64;
    shadow_2 = rax;
    if (v2 == 0) {
        v4 = (struct s_14168eed0_33 *)a1->f0x28_64;
        v5 = a1->f0x1f4_32;
        v6 = v1->f0x10_32;
        v7 = (struct s_141690140_3 *)v1->f0x58_64;
        local_58 = v4->f0x0_64;
        v8 = *(uint64_u *)a2;
        local_50 = v4->f0x8_64;
        rax = v1->f0x14_32;
        shadow_3 = v8;
        local_40 = (uint64_t)a1;
        v9 = v5;
        for (;;) {
            if (v5 > v3) {
                v10 = v2;
            } else {
                if ((int32_t)rax <= 7) {
                    v11 = sub_14168fff0(&local_58, v6, (uint32_t)rax, 0);
                    if ((uint8_t)v11 == 0) break;
                    v12 = local_44;
                    v6 = local_48;
                    if (v12 <= 7) {
                        v13 = 1;
                        rax = (uint32_t)v12;
                        goto L_b15;
                    }
                    rax = (uint32_t)v12;
                }
                v14 = (uint8_t)((int32_t)v6 >> ((uint8_t)(rax - 8) & 0x1f));
                v15 = *(uint32_u *)((void *)v7 + (v14 << 2) + 152);
                if (v15 != 0) {
                    v16 = *(uint8_t *)((void *)v7 + v14 + 1176);
                    rax = (uint32_t)rax - v15;
                    goto L_b17;
                }
                v13 = 9;
            L_b15:
                v11 = sub_141690140(&local_58, v6, (uint32_t)rax, v7, v13);
                if ((int32_t)v11 < 0) break;
                v16 = v11;
                rax = local_44;
                v6 = local_48;
            L_b17:
                v17 = (int32_t)v16 >> 4;
                v18 = v16 & 0xf;
                if (v18 != 0) {
                    v19 = v9 + v17;
                    if ((int32_t)rax < v18) {
                        v11 = sub_14168fff0(&local_58, v6, (uint32_t)rax, (uint32_t)v18);
                        if ((uint8_t)v11 == 0) break;
                        rax = local_44;
                        v6 = local_48;
                    }
                    v20 = (uint32_t)rax - v18;
                    v21 = *(uint32_u *)(g_142057ec0 + ((uint64_t)(uint32_t)v18 << 2));
                    v22 = ((int32_t)v6 >> ((uint8_t)v20 & 0x1f)) & v21;
                    if (v22 > *(int32_u *)(g_142057ec0 + ((int64_t)(v18 - 1) << 2))) {
                        v23 = v22;
                    } else {
                        v23 = v22 - v21;
                    }
                    *(uint16_u *)(shadow_3 + ((int64_t)*(int32_u *)(shadow_2 + ((int64_t)v19 << 2)) << 1)) = shl16(v23, (uint8_t)shadow_0 & 0x1f);
                    v24 = v19;
                    rax = v20;
                    goto continue_b26;
                }
                if (v17 == 15) {
                    v24 = v9 + v17;
                    goto continue_b26;
                }
                v25 = (uint32_t)1 << ((uint8_t)(v16 >> 4) & 0x1f);
                if (v17 == 0) {
                    v26 = v25;
                } else {
                    if ((int32_t)rax < v17) {
                        v11 = sub_14168fff0(&local_58, v6, (uint32_t)rax, (uint32_t)v17);
                        if ((uint8_t)v11 == 0) break;
                        rax = local_44;
                        v6 = local_48;
                    }
                    v27 = (uint32_t)rax - v17;
                    v26 = v25 + (*(uint32_u *)(g_142057ec0 + ((int64_t)v17 << 2)) & ((int32_t)v6 >> ((uint8_t)v27 & 0x1f)));
                    rax = v27;
                }
                v10 = v26 - 1;
            }
            *(uint64_u *)a1->f0x28_64 = local_58;
            *(uint64_u *)(a1->f0x28_64 + 8) = local_50;
            v1->f0x10_32 = v6;
            v1->f0x14_32 = rax;
            v1->f0x18_32 = v10;
            v1->f0x30_32 = v1->f0x30_32 - 1;
            return (rax & 0xffffffffffffff00) | 1;
        continue_b26:
            v5 = v24 + 1;
            v9 = v5;
        }
        return (v11 & 0xffffffffffffff00) | 0;
    }
    v28 = v2 - 1;
    v1->f0x18_32 = v28;
    v1->f0x30_32 = v1->f0x30_32 - 1;
    return (rax & 0xffffffffffffff00) | 1;
}
