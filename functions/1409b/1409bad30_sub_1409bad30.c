/* sub_1409bad30 @ 0x1409bad30
 * 486 bytes, 26 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bad60 sub_14094c9e0
 *   0x1409bad79 sub_1409b0890
 *   0x1409badb6 sub_140324c10
 *   0x1409badc5 sub_14094bd50
 *   0x1409bae03 sub_14038f5c0
 *   0x1409bae15 sub_1404108f0
 *   0x1409bae39 sub_1402d7bd0
 *   0x1409bae5a sub_140324c10
 *   0x1409bae84 sub_14038f5c0
 *   0x1409bae96 sub_1404108f0
 *   0x1409baebe sub_1402d7bd0
 *   0x1409baee6 sub_140324c10
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1409bad30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bad30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409bad30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bad30_0) == 528, "");

struct s_14094c9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bad30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bad30_32) == 192, "");

struct s_1409bad30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bad30_33) == 628, "");

struct s_1404108f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409bad30 sub_1409bad30 (486 bytes)
// likely: that there is no result (heuristic)
void sub_1409bad30(struct s_1409bad30_0 *a1)
{
    uint128_t v1;
    struct s_1409bad30_32 *v2, *v8, *v16;
    uint64_t v3, v7, v14, v15, v22, v23;
    struct s_1409bad30_33 *v4;
    uint32_t v5;
    int32_t v6, v11, v12, v13, v19, v20, v21;
    struct s_1404108f0_0 *v9;
    struct s_1404108f0_0 *v10;
    struct s_1404108f0_0 *v17;
    struct s_1404108f0_0 *v18;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x208_64 != 0) {
        return;
    }
    sub_14094c9e0(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v1);
    local_28 = 0;
    local_20 = v1;
    v2 = (struct s_1409bad30_32 *)sub_1409b0890(&local_28);
    a1->f0x208_64 = (uint64_t)v2;
    v2->f0xb8_32 = 0;
    if (v2->f0xbc_32 != 0) {
        v2->f0xbc_32 = 0;
        v3 = v2->f0xb0_64;
        if (v3 != 0) {
            v2->f0xb0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    v4 = (struct s_1409bad30_33 *)sub_14094bd50(a1);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v6 = v4->f0x270_32;
        if (v6 < 1) goto L_b17;
        v5 = v6;
    }
    v7 = v5;
    do {
        v8 = (struct s_1409bad30_32 *)a1->f0x208_64;
        v9 = (struct s_1404108f0_0 *)sub_14038f5c0(88) /* likely */;
        shadow_0 = (uint64_t)v9;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_1404108f0_0 *)sub_1404108f0(v9);
        }
        v11 = v8->f0xb8_32;
        v12 = v11 + 1;
        v8->f0xb8_32 = v12;
        v13 = v8->f0xbc_32;
        if (v12 <= v13) goto continue_b16;
        v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
        v8->f0xbc_32 = v14;
        v15 = v8->f0xb0_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            v8->f0xb0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    continue_b16:
        *(ptr_u *)(v8->f0xb0_64 + ((int64_t)v11 << 3)) = v10;
        v7 = v7 - 1;
    } while (v7 != 0);
L_b17:
    v16 = (struct s_1409bad30_32 *)a1->f0x208_64;
    if (v16->f0xb8_32 != 0) {
        return;
    }
    v17 = (struct s_1404108f0_0 *)sub_14038f5c0(88) /* likely */;
    shadow_0 = (uint64_t)v17;
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_1404108f0_0 *)sub_1404108f0(v17);
    }
    v19 = v16->f0xb8_32;
    v20 = v19 + 1;
    v16->f0xb8_32 = v20;
    v21 = v16->f0xbc_32;
    if (v20 > v21) {
        v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
        v16->f0xbc_32 = v22;
        v23 = v16->f0xb0_64;
        if (v23 != 0 || (int32_t)v22 >= 1) {
            v16->f0xb0_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v16->f0xb0_64 + ((int64_t)v19 << 3)) = v18;
    return;
}
