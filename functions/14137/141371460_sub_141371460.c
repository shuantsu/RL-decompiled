/* sub_141371460 @ 0x141371460
 * 1011 bytes, 29 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413714aa sub_141370e30
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b5a40 g_1422b5a40 addr
 *   0x1423a0ff0 g_1423a0ff0 addr
 *   0x1423a1240 g_1423a1240 read|addr|indexed 1
 *   0x1423a1241 g_1423a1241 read|addr|indexed 1
 *   0x1423a1242 g_1423a1242 read|addr|indexed 1
 *   0x1423a1243 g_1423a1243 read|addr|indexed 1
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: i64@rax sub_141371460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141370e30_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141371460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371460_0) == 48, "");

struct s_141371460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371460_32) == 16, "");

struct s_141371460_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371460_33) == 32, "");

struct s_141371460_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371460_34) == 32, "");

// 0x141371460 sub_141371460 (1011 bytes)
// likely: the result (heuristic)
uint64_t sub_141371460(struct s_141371460_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141371460_32 *v2, *v3;
    uint8_t v4, v22;
    uint64_t v5, v19, v21, v24;
    void *v6, *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v16, *v18, *v20;
    uint128_t v9;
    struct s_141371460_33 *v15;
    struct s_141371460_34 *v17;
    uint16_t v23;

    v1 = a3 & 0x10;
    v2 = (struct s_141371460_32 *)sub_141370e30(a1, (((v1 | 0x20) >> 4) + *(uint8_t *)(g_1423a1244 + (uint64_t)(a3 & 0xf) * 5)) << 4, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)a2;
    v2->f0xf_8 = a3;
    v2->f0x8_32 = v3->f0x8_32;
    v4 = v3->f0xf_8;
    v5 = (uint64_t)((uint32_t)v4 & 0xf) * 5;
    if (v1 == 0) {
        v6 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1244 + v5) + 1) << 4);
        v7 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)(uint8_t)a3 & 0xf) * 5) + 1) << 4);
        *(uint32_u *)v7 = *(uint32_u *)v6;
        *(uint32_u *)(v7 + 4) = *(uint32_u *)(v6 + 4);
        *(uint32_u *)(v7 + 8) = *(uint32_u *)(v6 + 8);
        *(uint32_u *)(v7 + 12) = *(uint32_u *)(v6 + 12);
        *(uint32_u *)(v7 + 16) = *(uint32_u *)(v6 + 16);
        *(uint32_u *)(v7 + 20) = *(uint32_u *)(v6 + 20);
        *(uint32_u *)(v7 + 24) = *(uint32_u *)(v6 + 24);
        *(uint32_u *)(v7 + 28) = *(uint32_u *)(v6 + 28);
    } else if ((v4 & 0x10) == 0) {
        v8 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1244 + v5) + 1) << 4);
        v9 = *(uint128_u *)(v8 + 16);
        v10 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)(uint8_t)a3 & 0xf) * 5) + 1) << 4);
        *(uint128_u *)v10 = *(uint128_u *)v8;
        *(uint128_u *)(v10 + 16) = v9;
        *(uint64_u *)(v10 + 32) = 0;
        *(uint64_u *)(v10 + 40) = 0x3f800000;
    } else {
        v11 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1244 + v5) + 1) << 4);
        v12 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)(uint8_t)a3 & 0xf) * 5) + 1) << 4);
        *(uint128_u *)v12 = *(uint128_u *)v11;
        *(uint128_u *)(v12 + 16) = *(uint128_u *)(v11 + 16);
        *(uint128_u *)(v12 + 32) = *(uint128_u *)(v11 + 32);
    }
    if (((uint8_t)a3 & 1) != 0) {
        if ((v4 & 1) == 0) {
            v13 = (void *)&g_1423a0ff0;
        } else {
            v13 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v3->f0xf_8 & 0xf) * 5) + 1) << 4);
        }
        v14 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4);
        *(uint128_u *)v14 = *(uint128_u *)v13;
        *(uint128_u *)(v14 + 16) = *(uint128_u *)(v13 + 16);
    }
    if (((uint8_t)a3 & 2) != 0) {
        if ((v4 & 2) == 0) {
            v15 = (struct s_141371460_33 *)&g_1422b5a40;
        } else {
            v15 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1241 + (uint64_t)((uint32_t)v3->f0xf_8 & 0xf) * 5) + 1) << 4);
        }
        v16 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1241 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4);
        *(uint32_u *)v16 = v15->f0x0_32;
        *(uint32_u *)(v16 + 4) = v15->f0x4_32;
        *(uint32_u *)(v16 + 8) = v15->f0x8_32;
        *(uint32_u *)(v16 + 12) = v15->f0xc_32;
        *(uint32_u *)(v16 + 16) = v15->f0x10_32;
        *(uint32_u *)(v16 + 20) = v15->f0x14_32;
        *(uint32_u *)(v16 + 24) = v15->f0x18_32;
        *(uint32_u *)(v16 + 28) = v15->f0x1c_32;
    }
    if (((uint8_t)a3 & 4) != 0) {
        if ((v4 & 4) == 0) {
            v17 = (struct s_141371460_34 *)&g_1422b5a40;
        } else {
            v17 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1242 + (uint64_t)((uint32_t)v3->f0xf_8 & 0xf) * 5) + 1) << 4);
        }
        v18 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1242 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4);
        *(uint32_u *)v18 = v17->f0x0_32;
        *(uint32_u *)(v18 + 4) = v17->f0x4_32;
        *(uint32_u *)(v18 + 8) = v17->f0x8_32;
        *(uint32_u *)(v18 + 12) = v17->f0xc_32;
        *(uint32_u *)(v18 + 16) = v17->f0x10_32;
        *(uint32_u *)(v18 + 20) = v17->f0x14_32;
        *(uint32_u *)(v18 + 24) = v17->f0x18_32;
        *(uint32_u *)(v18 + 28) = v17->f0x1c_32;
    }
    if (((uint8_t)a3 & 8) != 0) {
        v19 = (((uint64_t)*(uint8_t *)(g_1423a1243 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4) + (uint64_t)v2;
        if ((v4 & 8) == 0) {
            *(uint64_u *)v19 = 0;
            *(uint64_u *)(v19 + 8) = 0;
            *(uint64_u *)(v19 + 16) = 0;
            *(uint64_u *)(v19 + 24) = 0;
            *(uint64_u *)(v19 + 32) = 0;
            *(uint64_u *)(v19 + 40) = 0;
            *(uint64_u *)(v19 + 48) = 0;
            *(uint64_u *)(v19 + 56) = 0;
        } else {
            v20 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1243 + (uint64_t)((uint32_t)v3->f0xf_8 & 0xf) * 5) + 1) << 4);
            *(uint128_u *)v19 = *(uint128_u *)v20;
            *(uint128_u *)(v19 + 16) = *(uint128_u *)(v20 + 16);
            *(uint128_u *)(v19 + 32) = *(uint128_u *)(v20 + 32);
            *(uint128_u *)(v19 + 48) = *(uint128_u *)(v20 + 48);
        }
    }
    if (v3->f0x0_64 == (uint64_t)&g_1423a1290) {
        v21 = (uint64_t)&g_1423a1290;
    } else {
        v22 = v3->f0xe_8;
        v3->f0x0_64 = 0;
        v3->f0x8_32 = 0;
        v23 = v22 << 4;
        v24 = (int16_t)v3->f0xc_16 + (uint64_t)v3 + 26;
        *(uint16_u *)v24 = *(uint16_u *)v24 + v23;
        a1->f0x28_64 = a1->f0x28_64 + v23;
        v21 = v23;
    }
    *(ptr_u *)a2 = v2;
    return (v21 & 0xffffffffffffff00) | 1;
}
