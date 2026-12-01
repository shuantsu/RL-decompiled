/* sub_140a5ec80 @ 0x140a5ec80
 * 1969 bytes, 70 blocks, 443 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5ec91 __chkstk
 *   0x140a5ed30 memcpy (import)
 *   0x140a5ed5e sub_1402d7bd0
 *   0x140a5ed87 sub_140a644d0
 *   0x140a5ee4f sub_140324c10
 *   0x140a5ee73 sub_140396550
 *   0x140a5ef43 sub_1402d7bd0
 *   0x140a5ef5e sub_140a644d0
 *   0x140a5f065 sub_1402d7bd0
 *   0x140a5f082 sub_140542780
 *   0x140a5f24d memmove (import)
 *   0x140a5f280 sub_1402d7bd0
 *   0x140a5f2af sub_140542780
 *   0x140a5f30f sub_140324820
 *   0x140a5f333 memcpy (import)
 *   0x140a5f345 memcpy (import)
 *   0x140a5f357 memcpy (import)
 *   0x140a5f39c sub_140a4dbf0
 *   0x140a5f3a9 sub_1417096b8
 *   0x140a5f3ec sub_140324820
 *   0x140a5f3fc __security_check_cookie
 * structure: 29 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_140a5ec80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4f880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a5ec80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a5ec80_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ec80_1) == 12, "");

struct s_140a5ec80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1448];
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ec80_0) == 1456, "");

struct s_140a5ec80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[8];
    uint32_t f0x510_32;
    uint32_t f0x514_32;
    uint8_t _pad_0x518[8];
    uint64_t f0x520_64; /* struct s_140a5ec80_32 * */
    uint8_t _pad_0x528[64];
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ec80_32) == 1388, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140a5ec80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ec80_33) == 1388, "");

struct s_140a5ec80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ec80_34) == 56, "");

struct s_140a4dbf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a5ec80 sub_140a5ec80 (1969 bytes)
// likely: that there is no result (heuristic)
void sub_140a5ec80(struct s_140a5ec80_0 *a1, struct s_140a5ec80_1 *a2)
{
    struct s_140a5ec80_32 *v1, *v14, *v20;
    int32_t v2, v4, v5, v9, v22, v24, v36, v38, v43;
    uint32_t v3, v10, v12, v15, v16, v17, v25, v33, v37, v45, v47, v49, v50, v53;
    uint64_t v6, v7, v8, v11, v13, v19, v21, v23, v26, v27, v28, v29, v30, v31, v32, v34, v39, v40, v44,
        v46, v48, v51, v52, v54, v56;
    int64_t v18;
    struct s_140a5ec80_33 *v35;
    struct s_140a5ec80_34 *v41;
    float v42;
    struct s_140a4dbf0_0 *v55;
    uint8_t local_2438[1312];
    uint32_t local_1f18;
    uint8_t local_1f10[16];
    uint8_t local_1ef8[16];
    uint128_t local_1ec8;
    uint8_t local_1eb8[1280];
    uint64_t local_19b8;
    uint8_t local_19a8[8];
    uint8_t local_1998[16];
    uint8_t local_1988[16];
    uint128_t local_1978;
    uint8_t local_1968[16];
    uint8_t local_1958[6336];
    uint64_t local_98;
    uint8_t local_88[8];

    __chkstk();
    v1 = (struct s_140a5ec80_32 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = v1->f0x510_32;
    v4 = v3 - v2 - 1;
    v5 = v4 > 0 ? 1 : v4;
    v6 = (int64_t)v2 * 80;
    if (v5 != 0) {
        v7 = v1->f0x500_64;
        v8 = (v7 == 0 ? (uint64_t)v1 : 0) | v7;
        v9 = v3 - v5;
        memcpy(v8 + v6, (int64_t)v9 * 80 + v8, (int64_t)v5 * 80, (uint32_t)v9) /* likely */;
    }
    v10 = v1->f0x510_32 - 1;
    v1->f0x510_32 = v10;
    if (v10 > 16) {
        v11 = (uint32_t)sub_1402d7bd0(v10, v1->f0x514_32, 80);
        v12 = v1->f0x510_32;
    } else {
        v11 = 16;
        v12 = v10;
    }
    if ((uint32_t)v11 != v1->f0x514_32) {
        v1->f0x514_32 = v11;
        sub_140a644d0(v1, v12, v11, 80);
    }
    a1->f0x5a8_64 = a1->f0x5a8_64 - 80;
    if (v2 < (int32_t)v1->f0x510_32) {
        v13 = v1->f0x500_64;
        *(uint128_u *)(*(uint64_u *)(((v13 == 0 ? (uint64_t)v1 : 0) | v13) + v6) + 256) = *(uint128_u *)a2;
    }
    v14 = NULL;
    while (v1 != NULL) {
        v15 = v1->f0x568_32;
        v16 = v15 - 1;
        v1->f0x568_32 = ((v15 ^ v16) & 0x7fffffff) ^ v15;
        v14 = (v16 & 0x7fffffff) > 6 ? v14 : v1;
        v1 = (struct s_140a5ec80_32 *)v1->f0x520_64;
    }
    if (v14 == NULL) {
        return;
    }
    local_19b8 = 0;
    *(uint32_u *)&local_19a8[4] = 0;
    v17 = v14->f0x568_32 & 0x7fffffff;
    *(uint32_u *)local_19a8 = 0;
    if (v17 == 0) {
        v18 = 0;
    } else {
        *(uint32_u *)&local_19a8[4] = v17;
        if (v17 < 17) {
            v18 = v17;
        } else {
            v19 = sub_140324c10(0, v17 * 80, 8) /* likely */;
            local_19b8 = v19;
            if (v19 == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
            }
            v18 = *(uint32_u *)&local_19a8[4];
        }
    }
    *(ptr_u *)local_1998 = v14;
    *(uint128_u *)local_1988 = *(uint128_u *)((void *)a1 + 1392);
    local_1978 = *(uint128_u *)((void *)a1 + 1408);
    *(uint128_u *)local_1968 = *(uint128_u *)((void *)a1 + 1424);
    local_98 = 0;
    *(uint64_u *)local_88 = 0;
    v20 = v14;
    v21 = local_1f18;
    for (;;) {
        v22 = 0;
        for (;;) {
            if (v22 < 0 || v22 >= (int32_t)v20->f0x510_32) break;
            v23 = v20->f0x500_64;
            v24 = *(uint32_u *)local_19a8;
            v25 = v24 + 1;
            *(uint32_u *)local_19a8 = v25;
            if ((int32_t)v25 <= (int32_t)v18) goto continue_b27;
            if (v25 > 16) {
                v26 = sub_1402d7bd0(v25, v18, 80);
            } else {
                v26 = 16;
            }
            *(uint32_u *)&local_19a8[4] = v26;
            sub_140a644d0(local_1eb8, (uint32_t)v24, (uint32_t)v26, 80);
        continue_b27:
            v27 = local_19b8;
            v28 = (int64_t)v22 * 80;
            v29 = ((v23 == 0 ? (uint64_t)v20 : 0) | v23) + v28;
            v30 = ((v27 != 0 ? 0 : (uint64_t)local_1eb8) | v27) + (int64_t)v24 * 80;
            *(uint128_u *)v30 = *(uint128_u *)v29;
            *(uint128_u *)(v30 + 16) = *(uint128_u *)(v29 + 16);
            *(uint128_u *)(v30 + 32) = *(uint128_u *)(v29 + 32);
            *(uint128_u *)(v30 + 48) = *(uint128_u *)(v29 + 48);
            *(uint128_u *)(v30 + 64) = *(uint128_u *)(v29 + 64);
            *(ptr_u *)local_1f10 = v14;
            *(uint32_u *)&local_1f10[8] = v24;
            v31 = v20->f0x500_64;
            *(uint128_u *)(*(uint64_u *)(((v31 == 0 ? (uint64_t)v20 : 0) | v31) + v28) + 256) = *(uint128_u *)local_1f10;
            v22 = v22 + 1;
            v18 = *(uint32_u *)&local_19a8[4];
        }
        v21 = (uint32_t)v21 & 0xfffffff0;
        do {
            v32 = (uint32_t)v21;
            v33 = (uint32_t)v21 & 7;
            v34 = (uint64_t)v33 << 3;
            v35 = *(ptr_u *)((void *)v20 + v34 + 1320);
            if (v35 != NULL && (v35->f0x568_32 & 0x7fffffff) != 0) {
                v36 = *(uint32_u *)local_88;
                v37 = v36 + 1;
                *(uint32_u *)local_88 = v37;
                v38 = *(uint32_u *)&local_88[4];
                if ((int32_t)v37 > v38) {
                    if (v37 > 99) {
                        v39 = sub_1402d7bd0(v37, (uint32_t)v38, 64);
                    } else {
                        v39 = 99;
                    }
                    *(uint32_u *)&local_88[4] = v39;
                    sub_140542780(local_1958, (uint32_t)v36, (uint32_t)v39, 64);
                }
                v40 = local_98;
                v41 = (struct s_140a5ec80_34 *)(((v40 != 0 ? 0 : (uint64_t)local_1958) | v40) + ((int64_t)v36 << 6));
                if (v41 != NULL) {
                    v41->f0x0_64 = 0;
                    *(uint64_u *)&v41->f0x10_32 = 0;
                    v41->f0x18_32 = 0;
                    *(uint64_u *)&v41->f0x1c_32 = 0x3f800000;
                    *(uint64_u *)&v41->f0x24_32 = 0;
                    v41->f0x2c_32 = 0x3f800000;
                }
                v41->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_1998 + v34 + 1320);
                v41->f0x10_f32 = *(float_u *)&local_1968[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)v21 & 1) << 2)) + *(float_u *)local_1988;
                v41->f0x14_f32 = *(float_u *)&local_1968[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v32 >> 1) & 1) << 2)) + *(float_u *)&local_1988[4];
                v41->f0x18_f32 = *(float_u *)&local_1968[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v32 >> 2) & 1) << 2)) + *(float_u *)&local_1988[8];
                v41->f0x1c_32 = 0;
                v41->f0x20_32 = *(uint32_u *)local_1968;
                v41->f0x24_32 = *(uint32_u *)local_1968;
                v41->f0x28_32 = *(uint32_u *)local_1968;
                v41->f0x2c_32 = 0;
                v42 = *(float_u *)local_1968 * 0.5f * 1.0625f;
                v41->f0x30_f32 = v42;
                v41->f0x34_f32 = *(float_u *)local_1968 - v42;
            }
            if ((uint8_t)v33 > 6) {
                v21 = (uint32_t)v21 | 8;
            } else {
                v21 = (uint32_t)v21 ^ (((uint32_t)(v21 + 1) ^ (uint32_t)v21) & 7);
            }
        } while (((uint8_t)v21 & 8) == 0);
        v43 = *(uint32_u *)local_88;
        if (v43 == 0) {
            *(uint64_u *)local_1ef8 = 0;
            *(uint128_u *)local_1998 = *(uint128_u *)local_1ef8;
            *(uint64_u *)local_1988 = 0;
            *(uint64_u *)&local_1988[8] = 0x3f80000000000000;
            local_1978 = u128(0x3f80000000000000, 0x0);
            *(uint128_u *)local_1968 = local_1ec8;
        } else {
            v44 = local_98;
            v45 = v43 - 1;
            v46 = ((int64_t)(int32_t)v45 << 6) + ((v44 != 0 ? 0 : (uint64_t)local_1958) | v44);
            *(uint128_u *)local_1998 = *(uint128_u *)v46;
            *(uint128_u *)local_1988 = *(uint128_u *)(v46 + 16);
            local_1978 = *(uint128_u *)(v46 + 32);
            *(uint128_u *)local_1968 = *(uint128_u *)(v46 + 48);
            *(uint32_u *)local_88 = v45;
            v47 = *(uint32_u *)&local_88[4];
            if (v45 > 99) {
                v48 = (uint32_t)sub_1402d7bd0(v45, v47, 64);
                v49 = *(uint32_u *)&local_88[4];
                v50 = *(uint32_u *)local_88;
            } else {
                v48 = 99;
                v49 = v47;
                v50 = v45;
            }
            if ((uint32_t)v48 != v49) {
                *(uint32_u *)&local_88[4] = v48;
                sub_140542780(local_1958, v50, v48, 64);
            }
        }
        v20 = *(ptr_u *)local_1998;
        if (v20 != NULL) goto continue_140a5f2c3;
        *(uint64_u *)local_88 = 0;
        v51 = local_98;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
        }
        memcpy(local_2438, v14, 1312) /* likely */;
        memcpy(v14, local_1eb8, 1312) /* likely */;
        memcpy(local_1eb8, local_2438, 1312) /* likely */;
        v14->f0x568_32 = v14->f0x568_32 | 0x80000000;
        v52 = local_1f18 & 0xfffffff0;
        do {
            v53 = (uint32_t)v52 & 7;
            v54 = (uint64_t)v14 + ((uint64_t)v53 << 3) + 1320;
            if (*(uint64_u *)v54 != 0) {
                a1->f0x5a8_64 = a1->f0x5a8_64 - 1392;
            }
            v55 = *(ptr_u *)v54;
            if (v55 != NULL) {
                sub_140a4dbf0(v55);
                sub_14038f780();
            }
            *(uint64_u *)v54 = 0;
            if ((uint8_t)v53 > 6) {
                v52 = (uint32_t)v52 | 8;
            } else {
                v52 = (uint32_t)v52 ^ (((uint32_t)(v52 + 1) ^ (uint32_t)v52) & 7);
            }
        } while (((uint8_t)v52 & 8) == 0);
        *(uint64_u *)local_19a8 = 0;
        v56 = local_19b8;
        if (v56 == 0) break;
        sub_140324820(v56) /* likely */;
        break;
    continue_140a5f2c3:
        v18 = *(uint32_u *)&local_19a8[4];
    }
    return;
}
