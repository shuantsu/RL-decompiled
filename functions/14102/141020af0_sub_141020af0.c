/* sub_141020af0 @ 0x141020af0
 * 560 bytes, 23 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141020b22 sub_14101ffa0
 *   0x141020b7d sub_141010de0
 *   0x141020be0 sub_141020d20
 *   0x141020c2c sub_14101c340
 *   0x141020c64 sub_14101edf0
 *   0x141020c73 sub_141021cb0
 *   0x141020c92 sub_14101bf70
 *   0x141020cac sub_14101f4c0
 *   0x141020cc8 sub_14101edf0
 *   0x141020cdc sub_14101c710
 *   0x141020cf3 sub_141020fe0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141020af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101edf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141020af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[11];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[52];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020af0_0) == 138, "");

struct s_14101bf70_1; /* likely: accessed elsewhere (types.h) */

struct s_141020af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020af0_32) == 36, "");

struct s_141010de0_0; /* likely: accessed elsewhere (types.h) */

struct s_14101edf0_2; /* likely: accessed elsewhere (types.h) */

// 0x141020af0 sub_141020af0 (560 bytes)
// likely: the result (heuristic)
int32_t sub_141020af0(struct s_141020af0_0 *a1, struct s_14101bf70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1, *v3, *v8, *v11, *v12;
    struct s_141020af0_32 *v2;
    struct s_141010de0_0 *v4;
    uint128_t v5, v6;
    uint8_t v7, v14, v15, v16;
    uint32_t v9, v13;
    uint64_t v10;
    struct s_14101edf0_2 *v17;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    *(uint64_u *)shadow_0 = 0;
    v1 = (void *)a1 + 40;
    v2 = (struct s_141020af0_32 *)sub_14101ffa0(v1, a2, a4, shadow_0);
    if (v2 == NULL) {
        return 52;
    }
    v3 = *(ptr_u *)shadow_0;
    if (*(uint8_t *)a4 == 0) {
        v2->f0x20_32 = 0;
        if (v3 != NULL) {
            v4 = v3 + 8;
        } else {
            v4 = (void *)a1 + 88;
        }
        v5 = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)local_68 = *(uint128_u *)a2;
        v6 = *(uint128_u *)((void *)a2 + 32);
        *(uint128_u *)local_58 = v5;
        local_48 = v6;
        sub_141010de0(v4, (void *)v2 + 8, local_68);
    }
    v7 = *(uint8_t *)a4;
    if (v7 != 0) {
        v8 = (void *)v2 + 32;
    } else {
        v8 = (void *)(v3 == NULL ? (uint64_t)a1 + 112 : (uint64_t)v3 + 32);
    }
    v9 = *(uint32_u *)v8;
    v10 = a5;
    v11 = (void *)shadow_2;
    local_74 = v9;
    local_78 = v9;
    *(uint32_u *)&local_58[8] = a6;
    *(uint8_t *)&local_58[12] = v7;
    *(uint8_t *)shadow_0 = 0;
    *(ptr_u *)local_68 = a1;
    *(ptr_u *)&local_68[8] = a2;
    *(uint64_u *)local_58 = v10;
    sub_141020d20(v2, &local_78, v11, local_68, &a7, shadow_0);
    if (*(uint8_t *)shadow_0 != 0) {
        v12 = (void *)shadow_2;
        *(ptr_u *)local_68 = a1;
        *(ptr_u *)local_58 = a2;
        v13 = *(uint32_u *)v12;
        v14 = a1->f0x88_8;
        a1->f0x89_8 = a1->f0x89_8 + 1;
        *(uint32_u *)&local_68[12] = v13;
        v15 = v14 + 4;
        *(uint32_u *)&local_68[8] = local_74;
        a1->f0x88_8 = ((v15 ^ v14) & 3) ^ v15;
        sub_14101c340((void *)a1 + 120, local_68);
        v16 = a1->f0x88_8;
        a1->f0x88_8 = (((v16 >> 2) - 1) << 2) | (v16 & 3);
    }
    if (a7 != 0) {
        if ((uint8_t)sub_14101edf0(a1, a2, v2, v3, v10) != 0) {
            sub_141021cb0(a1, a2);
        }
    }
    if (*(uint8_t *)a4 != 0) {
        return 1;
    }
    if ((uint8_t)sub_14101bf70(a1->f0x8_64, a2) != 0) {
        return 1;
    }
    *(uint64_u *)shadow_0 = 0;
    v17 = (struct s_14101edf0_2 *)sub_14101f4c0(v1, a2, shadow_0);
    if (v17 == NULL) {
        return 52;
    }
    if ((uint8_t)sub_14101edf0(a1, a2, v17, *(uint64_u *)shadow_0, 0) == 0) {
        return 52;
    }
    if ((uint8_t)sub_14101c710((void *)a1 + 64, v1, a2) == 0 || a1->f0x44_8 != 0 || a1->f0x50_32 != 0) {
        return 52;
    }
    sub_141020fe0(v1);
    return 52;
}
