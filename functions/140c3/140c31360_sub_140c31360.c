/* sub_140c31360 @ 0x140c31360
 * 487 bytes, 10 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df0a0
 * calls:
 *   0x140c31396 sub_1404fb9b0
 *   0x140c313de sub_140303d60
 *   0x140c31430 sub_1402d3fe0
 *   0x140c3145c sub_140c46a10
 *   0x140c31480 sub_1402d7bd0
 *   0x140c314a0 sub_140324c10
 *   0x140c314fa sub_1402d3fe0
 *   0x140c31526 sub_14030ad50
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c31360(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c46a10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140c31360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31360_1) == 12, "");

struct s_140c46a10_0; /* likely: accessed elsewhere (types.h) */

struct s_140c31360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31360_32) == 16, "");

struct s_140c31360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31360_33) == 18, "");

// 0x140c31360 sub_140c31360 (487 bytes)
// likely: that there is no result (heuristic)
void sub_140c31360(struct s_140c46a10_0 *a1, struct s_140c31360_1 *a2, uint8_t a3, struct s_140303d60_1 *a4, uint64_t a5)
{
    struct s_140c31360_32 *v1;
    void *v2, *v3, *v5, *v6, *v7, *v14, *v15;
    struct s_140c31360_33 *v4;
    int32_t v8, v9, v10;
    uint64_t v11, v12, v13;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (struct s_140c31360_32 *)a5;
    sub_1404fb9b0(v1, 0);
    v2 = (void *)a2->f0x0_64;
    v3 = v2 + (int64_t)(int32_t)a2->f0x8_32 * 72;
    if (v2 == v3) {
        sub_14030ad50(a4);
        return;
    }
    v4 = v2 + 48;
    do {
        shadow_1 = (uint64_t)local_a0;
        local_90 = 0;
        local_88 = 0;
        sub_140303d60(local_a0, a4);
        local_a8 = (uint64_t)&local_80;
        *(uint128_u *)local_58 = 0;
        *(uint128_u *)local_48 = 0;
        local_80 = *(uint64_u *)v2;
        v5 = (void *)v4 - 40;
        local_78 = *(uint128_u *)v5;
        v6 = (void *)v4 - 24;
        local_68 = *(uint128_u *)v6;
        v7 = (void *)v4 - 8;
        *(uint64_u *)local_58 = *(uint64_u *)v7;
        sub_1402d3fe0(&local_58[8], v4);
        *(uint8_t *)&local_48[8] = v4->f0x10_8;
        *(uint8_t *)&local_48[9] = v4->f0x11_8;
        if ((uint32_t)sub_140c46a10(a1, &local_80, a3, local_a0) != 0) goto continue_b8;
        v8 = v1->f0x8_32;
        v9 = v8 + 1;
        v1->f0x8_32 = v9;
        v10 = v1->f0xc_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 72);
            v1->f0xc_32 = v11;
            v12 = v1->f0x0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                v1->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 * 9) << 3, 8) /* likely */;
            }
        }
        v13 = v1->f0x0_64 + (int64_t)v8 * 72;
        shadow_1 = v13;
        *(uint128_u *)v13 = 0;
        *(uint128_u *)(v13 + 16) = 0;
        *(uint128_u *)(v13 + 32) = 0;
        v14 = (void *)(v13 + 48);
        *(uint128_u *)v14 = 0;
        v15 = (void *)(v13 + 64);
        *(uint64_u *)v15 = 0;
        *(uint64_u *)v13 = *(uint64_u *)v2;
        *(uint128_u *)(v13 + 8) = *(uint128_u *)v5;
        *(uint128_u *)(v13 + 24) = *(uint128_u *)v6;
        *(uint64_u *)(v13 + 40) = *(uint64_u *)v7;
        sub_1402d3fe0(v14, v4);
        *(uint8_t *)v15 = v4->f0x10_8;
        *(uint8_t *)(v13 + 65) = v4->f0x11_8;
    continue_b8:
        v2 = v2 + 72;
        v4 = (void *)v4 + 72;
    } while (v2 != v3);
    sub_14030ad50(a4);
    return;
}
