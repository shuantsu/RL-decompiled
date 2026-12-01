/* sub_140586810 @ 0x140586810
 * 1056 bytes, 36 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405868bf sub_14058cda0
 *   0x140586908 sub_1402d7bd0
 *   0x140586947 memcpy (import)
 *   0x140586964 sub_140324c10
 *   0x140586983 sub_140324c10
 *   0x14058699d memcpy (import)
 *   0x1405869b7 sub_140396550
 *   0x1405869d8 sub_140396550
 *   0x140586a05 memset (import)
 *   0x140586a34 sub_14033b1b0
 *   0x140586a99 sub_14033b4d0
 *   0x140586aad sub_1403ab3f0
 *   0x140586add sub_140396550
 *   0x140586af6 sub_140324820
 *   0x140586b16 (indirect)
 *   0x140586b1e sub_140279080
 *   0x140586b63 sub_140324c10
 *   0x140586b98 sub_1402d7bd0
 *   0x140586bb5 sub_140324c10
 *   0x140586bf6 sub_140337760
 * structure: 20 ifs, 0 switches, 0 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141c02b60 u"Corrupt texture [%s]! Missing bulk data for MipIndex=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c3f80 g_1422c3f80 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140586810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140586810_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[340];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint64_t f0x160_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586810_0) == 388, "");

struct s_140586810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[125];
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[109];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586810_1) == 513, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14033b1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140586810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586810_32) == 92, "");

struct s_140586810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586810_33) == 96, "");

struct s_14033b4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140586810_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586810_34) == 8, "");

struct s_140337760_0; /* likely: accessed elsewhere (types.h) */

// 0x140586810 sub_140586810 (1056 bytes)
// likely: the result (heuristic)
struct s_140586810_0 *sub_140586810(struct s_140586810_0 *a1, struct s_140586810_1 *a2)
{
    void *v1, *v26, *v27, *v31, *v33, *v36;
    uint32_t v2, v5, v14;
    int32_t v3, v4, v6, v8, v17, v23, v32, v34, v35;
    uint64_t v7, v9, v10, v11, v12, v15, v16, v18, v19, v20, v22, v24, v25, v28, v29, v30, v37, v38;
    bool v13;
    struct s_140586810_34 *v21;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    a1->f0x0_32 = 0;
    v1 = (void *)a1 + 8;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = a2->f0x1f0_32;
    a1->f0x16c_32 = a2->f0x1f4_32;
    a1->f0x170_32 = a2->f0x158_32;
    a1->f0x174_32 = a2->f0xe2_8;
    a1->f0x178_32 = a2->f0x200_8;
    if (a2->f0xe1_8 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1422c3f80 + (uint64_t)a2->f0xe2_8 * 24);
    }
    a1->f0x17c_32 = v2;
    a1->f0x180_32 = a2->f0x60_32 & 1;
    sub_14058cda0(v1, a2->f0x158_32);
    v3 = a2->f0x158_32;
    v4 = a1->f0x160_32;
    v5 = v4 + v3;
    a1->f0x160_32 = v5;
    v6 = a1->f0x164_32;
    if ((int32_t)v5 > v6) {
        if (v5 > 14) {
            v7 = sub_1402d7bd0(v5, (uint32_t)v6, 24);
            a1->f0x164_32 = v7;
            v8 = v4 * 24;
            if ((int32_t)v7 < 0) goto L_b16;
        } else {
            a1->f0x164_32 = 14;
            v8 = v4 * 24;
            v7 = 14;
        }
        if (v8 >= 0) {
            v9 = a1->f0x158_64;
            if ((uint32_t)v7 > 14) {
                v10 = (uint32_t)(v7 * 3) << 3;
                if (v9 == 0) {
                    v11 = sub_140324c10(v9, v10, 8) /* likely */;
                    a1->f0x158_64 = v11;
                    if (v11 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                        goto L_b17;
                    }
                    memcpy(v11, v1, (int64_t)v8) /* likely */;
                    goto L_b17;
                }
            } else {
                if (v9 == 0) goto L_b17;
                memcpy(v1, v9, (int64_t)v8) /* likely */;
                v9 = a1->f0x158_64;
                if (v9 == 0) goto L_b17;
                v10 = 0;
            }
            a1->f0x158_64 = sub_140324c10(v9, v10, 8) /* likely */;
            goto L_b17;
        }
    L_b16:
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v7, v8) /* likely */;
    L_b17:;
    }
    v12 = a1->f0x158_64;
    memset(((v12 == 0 ? (uint64_t)v1 : 0) | v12) + (int64_t)v4 * 24, 0, (int64_t)v3 * 24) /* likely */;
    v13 = (int32_t)a2->f0x158_32 < 1;
    if (v13) {
        return a1;
    }
    if (v13) {
        v14 = 0;
        v15 = 0;
        v16 = 0;
    L_b34:
        v17 = v14 + 1;
        if (v17 >= (int32_t)a2->f0x158_32) {
            return a1;
        }
        v16 = v16 + 8;
        v15 = v15 + 24;
        v14 = v17;
    } else {
        v16 = 0;
        v15 = 0;
        v14 = 0;
    }
    if ((uint32_t)sub_14033b1b0(*(uint64_u *)(a2->f0x150_64 + v16)) == 0) goto L_b34;
    v18 = a1->f0x158_64;
    *(uint32_u *)(((v18 == 0 ? (uint64_t)v1 : 0) | v18) + v15) = *(uint32_u *)(*(uint64_u *)(v16 + a2->f0x150_64) + 88);
    v19 = a1->f0x158_64;
    *(uint32_u *)(((v19 == 0 ? (uint64_t)v1 : 0) | v19) + v15 + 4) = *(uint32_u *)(*(uint64_u *)(v16 + a2->f0x150_64) + 92);
    if ((uint32_t)sub_14033b4d0(*(uint64_u *)(v16 + a2->f0x150_64)) != 0) {
        sub_1403ab3f0(a2, &local_48, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Corrupt texture [%s]! Missing bulk data for MipIndex=%d", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v14) /* likely */;
        *(uint64_u *)local_40 = 0;
        v20 = local_48;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_48 = 0;
        }
        goto L_b34;
    }
    v21 = *(ptr_u *)(v16 + a2->f0x150_64);
    v22 = VCALL(v21, 2)(v21, v19) /* likely */;
    v23 = (uint32_t)sub_140279080(v21) * (uint32_t)v22;
    v24 = a1->f0x158_64;
    v25 = ((v24 == 0 ? (uint64_t)v1 : 0) | v24) + v15;
    *(uint32_u *)(v25 + 16) = 0;
    v26 = (void *)(v25 + 20);
    if (*(uint32_u *)v26 != (uint32_t)v23) {
        *(uint32_u *)v26 = v23;
        v27 = (void *)(v25 + 8);
        v28 = *(uint64_u *)v27;
        if (v28 != 0 || v23 >= 1) {
            *(uint64_u *)v27 = sub_140324c10(v28, (uint32_t)v23, 8) /* likely */;
        }
    }
    v29 = a1->f0x158_64;
    v30 = ((v29 == 0 ? (uint64_t)v1 : 0) | v29) + v15;
    v31 = (void *)(v30 + 16);
    v32 = *(uint32_u *)v31 + v23;
    *(uint32_u *)v31 = v32;
    v33 = (void *)(v30 + 20);
    v34 = *(uint32_u *)v33;
    if (v32 > v34) {
        v35 = (uint32_t)sub_1402d7bd0((uint32_t)v32, (uint32_t)v34, 1);
        *(uint32_u *)v33 = v35;
        v36 = (void *)(v30 + 8);
        v37 = *(uint64_u *)v36;
        if (v37 != 0 || v35 >= 1) {
            *(uint64_u *)v36 = sub_140324c10(v37, (uint32_t)v35, 8) /* likely */;
        }
    }
    v38 = a1->f0x158_64;
    shadow_1 = *(uint64_u *)(((v38 == 0 ? (uint64_t)v1 : 0) | v38) + v15 + 8);
    sub_140337760(*(uint64_u *)(v16 + a2->f0x150_64), &shadow_1, 0);
    goto L_b34;
}
