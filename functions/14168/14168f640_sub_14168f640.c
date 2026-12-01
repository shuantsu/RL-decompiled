/* sub_14168f640 @ 0x14168f640
 * 627 bytes, 29 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168f681 sub_1416905b0
 *   0x14168f73b sub_14168fff0
 *   0x14168f798 sub_141690140
 *   0x14168f7c6 sub_14168fff0
 *   0x14168f89e __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142057ec0 g_142057ec0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_14168f640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e9f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14168f640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14168f640_33 * */
    uint8_t _pad_0x30[300];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[104];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[52];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[68];
    uint64_t f0x248_64; /* struct s_14168f640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f640_0) == 592, "");

struct s_14168f640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f640_32) == 52, "");

struct s_14168f640_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f640_33) == 16, "");

struct s_14168f640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f640_34) == 24, "");

struct s_141690140_3; /* likely: accessed elsewhere (types.h) */

// 0x14168f640 sub_14168f640 (627 bytes)
// likely: the result (heuristic)
uint64_t sub_14168f640(struct s_14168f640_0 *a1, void *a2)
{
    uint32_t v1, v2, v8, v9, v13, v19, v21, v23, v24, v28;
    struct s_14168f640_32 *v3;
    uint64_t v4, v10, v11, v14, v17, v20, v22, v26;
    struct s_14168f640_33 *v5;
    void *v6, *v12, *v15;
    uint128_t v7;
    struct s_141690140_3 *v16;
    int32_t v18, v25, v27;
    uint8_t local_b8[48];
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint128_t local_60;
    uint32_t local_50;

    v1 = a1->f0x15c_32;
    v2 = a1->f0x200_32;
    v3 = (struct s_14168f640_32 *)a1->f0x248_64;
    local_88 = v2;
    if (v1 == 0 || v3->f0x30_32 != 0) {
        v4 = v2;
    } else {
        v4 = sub_1416905b0(a1);
        if ((uint8_t)v4 == 0) {
            return v4;
        }
    }
    if (v3->f0x2c_8 != 0) {
        v3->f0x30_32 = v3->f0x30_32 - 1;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_14168f640_33 *)a1->f0x28_64;
    v6 = (void *)v3 + 24;
    v7 = *(uint128_u *)v6;
    v8 = v3->f0x28_32;
    v9 = v3->f0x10_32;
    v10 = v5->f0x0_64;
    v11 = v5->f0x8_64;
    v4 = v3->f0x14_32;
    local_80 = v10;
    local_78 = v11;
    local_68 = (uint64_t)a1;
    local_60 = v7;
    local_50 = v8;
    if ((int32_t)a1->f0x1c8_32 >= 1) {
        v12 = (void *)a1 + 460;
        v13 = 0;
        for (;;) {
            v14 = *(int32_u *)v12;
            v15 = *(ptr_u *)a2;
            v16 = *(ptr_u *)((void *)v3 + ((int64_t)*(int32_u *)(*(uint64_u *)((void *)a1 + (v14 << 3) + 416) + 20) << 3) + 56);
            if ((int32_t)v4 <= 7) {
                v17 = sub_14168fff0(&local_80, v9, (uint32_t)v4, 0);
                if ((uint8_t)v17 == 0) break;
                v18 = local_6c;
                v9 = local_70;
                if (v18 <= 7) {
                    v19 = 1;
                    v4 = (uint32_t)v18;
                    goto L_b13;
                }
                v4 = (uint32_t)v18;
            }
            v20 = (uint8_t)((int32_t)v9 >> ((uint8_t)(v4 - 8) & 0x1f));
            v21 = *(uint32_u *)((void *)v16 + (v20 << 2) + 152);
            if (v21 != 0) {
                v22 = *(uint8_t *)((void *)v16 + v20 + 1176);
                v4 = (uint32_t)v4 - v21;
                goto L_b15;
            }
            v19 = 9;
        L_b13:
            v17 = sub_141690140(&local_80, v9, (uint32_t)v4, v16, v19);
            if ((int32_t)v17 < 0) break;
            v22 = (uint32_t)v17;
            v4 = local_6c;
            v9 = local_70;
        L_b15:
            if ((uint32_t)v22 == 0) goto continue_b21;
            if ((int32_t)v4 < (int32_t)v22) {
                v17 = sub_14168fff0(&local_80, v9, (uint32_t)v4, (uint32_t)v22);
                if ((uint8_t)v17 == 0) break;
                v4 = local_6c;
                v9 = local_70;
            }
            v23 = (uint32_t)v4 - (uint32_t)v22;
            v24 = *(uint32_u *)(g_142057ec0 + ((int64_t)(int32_t)v22 << 2));
            v25 = ((int32_t)v9 >> ((uint8_t)v23 & 0x1f)) & v24;
            if (v25 > *(int32_u *)(g_142057ec0 + ((int64_t)(int32_t)(v22 - 1) << 2))) {
                v22 = (uint32_t)v25;
                v4 = v23;
            } else {
                v22 = v25 - v24;
                v4 = v23;
            }
        continue_b21:
            v26 = (uint64_t)local_b8 + (v14 << 2) + 92;
            *(uint32_u *)v26 = *(uint32_u *)v26 + (uint32_t)v22;
            v27 = v13 + 1;
            *(uint16_u *)v15 = shl16((uint16_t)*(uint32_u *)v26, (uint8_t)local_88 & 0x1f);
            if (v27 >= (int32_t)a1->f0x1c8_32) {
                v10 = local_80;
                v11 = local_78;
                v7 = local_60;
                v28 = local_50;
                goto L_b23;
            }
            v12 = v12 + 4;
            a2 = a2 + 8;
            v13 = v27;
        }
        return (v17 & 0xffffffffffffff00) | 0;
    }
    v28 = v8;
L_b23:
    *(uint64_u *)a1->f0x28_64 = v10;
    *(uint64_u *)(a1->f0x28_64 + 8) = v11;
    *(uint128_u *)v6 = v7;
    v3->f0x28_32 = v28;
    v3->f0x10_32 = v9;
    v3->f0x14_32 = v4;
    v3->f0x30_32 = v3->f0x30_32 - 1;
    return (v4 & 0xffffffffffffff00) | 1;
}
