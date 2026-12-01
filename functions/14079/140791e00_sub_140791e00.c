/* sub_140791e00 @ 0x140791e00
 * 2130 bytes, 69 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140791e11 __chkstk
 *   0x140791ea4 memcpy (import)
 *   0x140791ed2 sub_1402d7bd0
 *   0x140791efb sub_140792a50
 *   0x140791fc0 sub_140324c10
 *   0x140791fe4 sub_140396550
 *   0x1407920b3 sub_1402d7bd0
 *   0x1407920ce sub_140792a50
 *   0x140792195 sub_1402d7bd0
 *   0x1407921b2 sub_140542780
 *   0x14079237d memmove (import)
 *   0x1407923b0 sub_1402d7bd0
 *   0x1407923df sub_140542780
 *   0x14079243f sub_140324820
 *   0x1407925bc sub_14077a0c0
 *   0x1407925c9 sub_1417096b8
 *   0x14079260d sub_140324820
 *   0x14079261d __security_check_cookie
 * structure: 29 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_140791e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077c150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140791e00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140791e00_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791e00_1) == 12, "");

struct s_140791e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791e00_0) == 288, "");

struct s_140791e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64; /* struct s_140791e00_32 * */
    uint8_t _pad_0x98[64];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791e00_32) == 220, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140791e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791e00_33) == 220, "");

struct s_140791e00_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140791e00_34) == 56, "");

struct s_14077a0c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140791e00 sub_140791e00 (2130 bytes)
// likely: that there is no result (heuristic)
void sub_140791e00(struct s_140791e00_0 *a1, struct s_140791e00_1 *a2)
{
    struct s_140791e00_32 *v1, *v14, *v20;
    int32_t v2, v4, v5, v9, v22, v24, v34, v36, v41;
    uint32_t v3, v10, v12, v15, v16, v17, v25, v31, v35, v43, v45, v47, v48, v58;
    uint64_t v6, v7, v8, v11, v13, v19, v21, v23, v26, v27, v28, v29, v30, v32, v37, v38, v42, v44, v46,
        v49, v57, v59, v61;
    int64_t v18;
    struct s_140791e00_33 *v33;
    struct s_140791e00_34 *v39;
    float v40;
    void *v50, *v51, *v52, *v53, *v54, *v55, *v56;
    struct s_14077a0c0_0 *v60;
    uint128_t local_1b18;
    uint128_t local_1b08;
    uint128_t local_1af8;
    uint128_t local_1ae8;
    uint128_t local_1ad8;
    uint128_t local_1ac8;
    uint128_t local_1ab8;
    uint128_t local_1aa8;
    uint128_t local_1a98;
    uint32_t local_1a88;
    uint8_t local_1a80[16];
    uint8_t local_1a68[16];
    uint128_t local_1a38;
    uint128_t local_1a28;
    uint128_t local_1a18;
    uint128_t local_1a08;
    uint128_t local_19f8;
    uint128_t local_19e8;
    uint128_t local_19d8;
    uint128_t local_19c8;
    uint128_t local_19b8;
    uint8_t local_19a8[16];
    uint8_t local_1998[16];
    uint8_t local_1988[16];
    uint128_t local_1978;
    uint8_t local_1968[16];
    uint8_t local_1958[6336];
    uint64_t local_98;
    uint8_t local_88[8];

    __chkstk();
    v1 = (struct s_140791e00_32 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = v1->f0x88_32;
    v4 = v3 - v2 - 1;
    v5 = v4 > 0 ? 1 : v4;
    v6 = (int64_t)v2 << 3;
    if (v5 != 0) {
        v7 = v1->f0x80_64;
        v8 = (v7 == 0 ? (uint64_t)v1 : 0) | v7;
        v9 = v3 - v5;
        memcpy(v8 + v6, v8 + ((int64_t)v9 << 3), (int64_t)v5 << 3, (uint32_t)v9) /* likely */;
    }
    v10 = v1->f0x88_32 - 1;
    v1->f0x88_32 = v10;
    if (v10 > 16) {
        v11 = (uint32_t)sub_1402d7bd0(v10, v1->f0x8c_32, 8);
        v12 = v1->f0x88_32;
    } else {
        v11 = 16;
        v12 = v10;
    }
    if ((uint32_t)v11 != v1->f0x8c_32) {
        v1->f0x8c_32 = v11;
        sub_140792a50(v1, v12, v11, 8);
    }
    a1->f0x118_64 = a1->f0x118_64 - 8;
    if (v2 < (int32_t)v1->f0x88_32) {
        v13 = v1->f0x80_64;
        *(uint128_u *)(*(uint64_u *)(((v13 == 0 ? (uint64_t)v1 : 0) | v13) + v6) + 976) = *(uint128_u *)a2;
    }
    v14 = NULL;
    while (v1 != NULL) {
        v15 = v1->f0xd8_32;
        v16 = v15 - 1;
        v1->f0xd8_32 = ((v15 ^ v16) & 0x7fffffff) ^ v15;
        v14 = (v16 & 0x7fffffff) > 6 ? v14 : v1;
        v1 = (struct s_140791e00_32 *)v1->f0x90_64;
    }
    if (v14 == NULL) {
        return;
    }
    *(uint64_u *)local_19a8 = 0;
    *(uint32_u *)&local_19a8[12] = 0;
    v17 = v14->f0xd8_32 & 0x7fffffff;
    *(uint32_u *)&local_19a8[8] = 0;
    if (v17 == 0) {
        v18 = 0;
    } else {
        *(uint32_u *)&local_19a8[12] = v17;
        if (v17 < 17) {
            v18 = v17;
        } else {
            v19 = sub_140324c10(0, v17 << 3, 8) /* likely */;
            *(uint64_u *)local_19a8 = v19;
            if (v19 == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
            }
            v18 = *(uint32_u *)&local_19a8[12];
        }
    }
    *(ptr_u *)local_1998 = v14;
    *(uint128_u *)local_1988 = *(uint128_u *)((void *)a1 + 224);
    local_1978 = *(uint128_u *)((void *)a1 + 240);
    *(uint128_u *)local_1968 = *(uint128_u *)((void *)a1 + 256);
    local_98 = 0;
    *(uint64_u *)local_88 = 0;
    v20 = v14;
    v21 = local_1a88;
    for (;;) {
        v22 = 0;
        for (;;) {
            if (v22 < 0 || v22 >= (int32_t)v20->f0x88_32) break;
            v23 = v20->f0x80_64;
            v24 = *(uint32_u *)&local_19a8[8];
            v25 = v24 + 1;
            *(uint32_u *)&local_19a8[8] = v25;
            if ((int32_t)v25 <= (int32_t)v18) goto continue_b26;
            if (v25 > 16) {
                v26 = sub_1402d7bd0(v25, v18, 8);
            } else {
                v26 = 16;
            }
            *(uint32_u *)&local_19a8[12] = v26;
            sub_140792a50(&local_1a28, (uint32_t)v24, (uint32_t)v26, 8);
        continue_b26:
            v27 = *(uint64_u *)local_19a8;
            v28 = (int64_t)v22 << 3;
            *(uint64_u *)(((v27 != 0 ? 0 : (uint64_t)&local_1a28) | v27) + ((int64_t)v24 << 3)) = *(uint64_u *)(((v23 == 0 ? (uint64_t)v20 : 0) | v23) + v28);
            *(ptr_u *)local_1a80 = v14;
            *(uint32_u *)&local_1a80[8] = v24;
            v29 = v20->f0x80_64;
            *(uint128_u *)(*(uint64_u *)(((v29 == 0 ? (uint64_t)v20 : 0) | v29) + v28) + 976) = *(uint128_u *)local_1a80;
            v22 = v22 + 1;
            v18 = *(uint32_u *)&local_19a8[12];
        }
        v21 = (uint32_t)v21 & 0xfffffff0;
        do {
            v30 = (uint32_t)v21;
            v31 = (uint32_t)v21 & 7;
            v32 = (uint64_t)v31 << 3;
            v33 = *(ptr_u *)((void *)v20 + v32 + 152);
            if (v33 != NULL && (v33->f0xd8_32 & 0x7fffffff) != 0) {
                v34 = *(uint32_u *)local_88;
                v35 = v34 + 1;
                *(uint32_u *)local_88 = v35;
                v36 = *(uint32_u *)&local_88[4];
                if ((int32_t)v35 > v36) {
                    if (v35 > 99) {
                        v37 = sub_1402d7bd0(v35, (uint32_t)v36, 64);
                    } else {
                        v37 = 99;
                    }
                    *(uint32_u *)&local_88[4] = v37;
                    sub_140542780(local_1958, (uint32_t)v34, (uint32_t)v37, 64);
                }
                v38 = local_98;
                v39 = (struct s_140791e00_34 *)(((v38 != 0 ? 0 : (uint64_t)local_1958) | v38) + ((int64_t)v34 << 6));
                if (v39 != NULL) {
                    v39->f0x0_64 = 0;
                    *(uint64_u *)&v39->f0x10_32 = 0;
                    v39->f0x18_32 = 0;
                    *(uint64_u *)&v39->f0x1c_32 = 0x3f800000;
                    *(uint64_u *)&v39->f0x24_32 = 0;
                    v39->f0x2c_32 = 0x3f800000;
                }
                v39->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_1998 + v32 + 152);
                v39->f0x10_f32 = *(float_u *)&local_1968[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)v21 & 1) << 2)) + *(float_u *)local_1988;
                v39->f0x14_f32 = *(float_u *)&local_1968[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v30 >> 1) & 1) << 2)) + *(float_u *)&local_1988[4];
                v39->f0x18_f32 = *(float_u *)&local_1968[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v30 >> 2) & 1) << 2)) + *(float_u *)&local_1988[8];
                v39->f0x1c_32 = 0;
                v39->f0x20_32 = *(uint32_u *)local_1968;
                v39->f0x24_32 = *(uint32_u *)local_1968;
                v39->f0x28_32 = *(uint32_u *)local_1968;
                v39->f0x2c_32 = 0;
                v40 = *(float_u *)local_1968 * 0.5f * 1.0625f;
                v39->f0x30_f32 = v40;
                v39->f0x34_f32 = *(float_u *)local_1968 - v40;
            }
            if ((uint8_t)v31 > 6) {
                v21 = (uint32_t)v21 | 8;
            } else {
                v21 = (uint32_t)v21 ^ (((uint32_t)(v21 + 1) ^ (uint32_t)v21) & 7);
            }
        } while (((uint8_t)v21 & 8) == 0);
        v41 = *(uint32_u *)local_88;
        if (v41 == 0) {
            *(uint64_u *)local_1a68 = 0;
            *(uint128_u *)local_1998 = *(uint128_u *)local_1a68;
            *(uint64_u *)local_1988 = 0;
            *(uint64_u *)&local_1988[8] = 0x3f80000000000000;
            local_1978 = u128(0x3f80000000000000, 0x0);
            *(uint128_u *)local_1968 = local_1a38;
        } else {
            v42 = local_98;
            v43 = v41 - 1;
            v44 = ((int64_t)(int32_t)v43 << 6) + ((v42 != 0 ? 0 : (uint64_t)local_1958) | v42);
            *(uint128_u *)local_1998 = *(uint128_u *)v44;
            *(uint128_u *)local_1988 = *(uint128_u *)(v44 + 16);
            local_1978 = *(uint128_u *)(v44 + 32);
            *(uint128_u *)local_1968 = *(uint128_u *)(v44 + 48);
            *(uint32_u *)local_88 = v43;
            v45 = *(uint32_u *)&local_88[4];
            if (v43 > 99) {
                v46 = (uint32_t)sub_1402d7bd0(v43, v45, 64);
                v47 = *(uint32_u *)&local_88[4];
                v48 = *(uint32_u *)local_88;
            } else {
                v46 = 99;
                v47 = v45;
                v48 = v43;
            }
            if ((uint32_t)v46 != v47) {
                *(uint32_u *)&local_88[4] = v46;
                sub_140542780(local_1958, v48, v46, 64);
            }
        }
        v20 = *(ptr_u *)local_1998;
        if (v20 != NULL) goto continue_1407923f3;
        *(uint64_u *)local_88 = 0;
        v49 = local_98;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
        local_1b18 = *(uint128_u *)v14;
        v50 = (void *)v14 + 16;
        local_1b08 = *(uint128_u *)v50;
        v51 = (void *)v14 + 32;
        local_1af8 = *(uint128_u *)v51;
        v52 = (void *)v14 + 48;
        local_1ae8 = *(uint128_u *)v52;
        v53 = (void *)v14 + 64;
        local_1ad8 = *(uint128_u *)v53;
        v54 = (void *)v14 + 80;
        local_1ac8 = *(uint128_u *)v54;
        v55 = (void *)v14 + 96;
        local_1ab8 = *(uint128_u *)v55;
        v56 = (void *)v14 + 112;
        local_1aa8 = *(uint128_u *)v56;
        local_1a98 = *(uint128_u *)&v14->f0x80_64;
        *(uint128_u *)v14 = local_1a28;
        *(uint128_u *)v50 = local_1a18;
        *(uint128_u *)v51 = local_1a08;
        *(uint128_u *)v52 = local_19f8;
        *(uint128_u *)v53 = local_19e8;
        *(uint128_u *)v54 = local_19d8;
        *(uint128_u *)v55 = local_19c8;
        *(uint128_u *)v56 = local_19b8;
        *(uint128_u *)&v14->f0x80_64 = *(uint128_u *)local_19a8;
        local_1a28 = local_1b18;
        local_1a18 = local_1b08;
        local_1a08 = local_1af8;
        local_19f8 = local_1ae8;
        local_19e8 = local_1ad8;
        local_19d8 = local_1ac8;
        local_19c8 = local_1ab8;
        local_19b8 = local_1aa8;
        *(uint128_u *)local_19a8 = local_1a98;
        v14->f0xd8_32 = v14->f0xd8_32 | 0x80000000;
        v57 = local_1a88 & 0xfffffff0;
        do {
            v58 = (uint32_t)v57 & 7;
            v59 = (uint64_t)v14 + ((uint64_t)v58 << 3) + 152;
            if (*(uint64_u *)v59 != 0) {
                a1->f0x118_64 = a1->f0x118_64 - 224;
            }
            v60 = *(ptr_u *)v59;
            if (v60 != NULL) {
                sub_14077a0c0(v60);
                sub_14038f780();
            }
            *(uint64_u *)v59 = 0;
            if ((uint8_t)v58 > 6) {
                v57 = (uint32_t)v57 | 8;
            } else {
                v57 = (uint32_t)v57 ^ (((uint32_t)(v57 + 1) ^ (uint32_t)v57) & 7);
            }
        } while (((uint8_t)v57 & 8) == 0);
        *(uint64_u *)&local_19a8[8] = 0;
        v61 = *(uint64_u *)local_19a8;
        if (v61 == 0) break;
        sub_140324820(v61) /* likely */;
        break;
    continue_1407923f3:
        v18 = *(uint32_u *)&local_19a8[12];
    }
    return;
}
