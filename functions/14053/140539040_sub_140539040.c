/* sub_140539040 @ 0x140539040
 * 1409 bytes, 60 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140539065 __chkstk
 *   0x140539180 sub_1402d7bd0
 *   0x1405391c2 memcpy (import)
 *   0x1405391e2 sub_140324c10
 *   0x140539205 sub_140324c10
 *   0x140539220 memcpy (import)
 *   0x14053923a sub_140396550
 *   0x14053925b sub_140396550
 *   0x1405393eb memmove (import)
 *   0x14053941d sub_1402d7bd0
 *   0x14053946c memcpy (import)
 *   0x140539488 sub_140324c10
 *   0x1405394b7 sub_140324c10
 *   0x1405394d6 memcpy (import)
 *   0x14053950a sub_140324820
 *   0x14053951d __security_check_cookie
 *   0x140539565 sub_140396550
 *   0x140539593 sub_140396550
 * structure: 26 ifs, 0 switches, 2 loops, 11 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140539040(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405309f0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140539040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539040_32) == 16, "");

struct s_140539040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539040_33) == 92, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140539040_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140539040_34) == 56, "");

// 0x140539040 sub_140539040 (1409 bytes)
// likely: the result (heuristic)
uint64_t sub_140539040(void *a1)
{
    uint64_t v1, v2, v3, v5, v7, v12, v14, v15, v19, v21, v23, v24;
    struct s_140539040_32 *v4;
    uint32_t v6, v10, v18, v20;
    struct s_140539040_33 *v8;
    int32_t v9, v11, v13, v22;
    struct s_140539040_34 *v16;
    float v17;
    uint32_t local_19d8;
    uint8_t local_19c8[16];
    uint128_t local_1998;
    uint8_t local_1988[16];
    uint8_t local_1978[16];
    uint128_t local_1968;
    uint8_t local_1958[16];
    uint8_t local_1948[6336];
    uint64_t local_88;
    uint8_t local_78[8];

    __chkstk();
    *(ptr_u *)local_1988 = a1 + 48;
    *(uint128_u *)local_1978 = *(uint128_u *)(a1 + 144);
    local_1968 = *(uint128_u *)(a1 + 160);
    *(uint128_u *)local_1958 = *(uint128_u *)(a1 + 176);
    local_88 = 0;
    *(uint64_u *)local_78 = 0;
    v1 = 0;
    v2 = local_19d8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)local_1988;
        v1 = v1 + ((uint64_t)(v4->f0xc_32 * 36) + 96);
        v2 = (uint32_t)v2 & 0xfffffff0;
        do {
            v5 = (uint32_t)v2;
            v6 = (uint32_t)v2 & 7;
            v7 = (uint64_t)v6 << 3;
            v8 = *(ptr_u *)((void *)v4 + v7 + 24);
            if (v8 != NULL) {
                if ((v8->f0x58_32 & 0x7fffffff) != 0) {
                    v9 = *(uint32_u *)local_78;
                    v10 = v9 + 1;
                    *(uint32_u *)local_78 = v10;
                    v11 = *(uint32_u *)&local_78[4];
                    if ((int32_t)v10 > v11) {
                        if (v10 > 99) {
                            v12 = sub_1402d7bd0(v10, (uint32_t)v11, 64);
                            *(uint32_u *)&local_78[4] = v12;
                            v13 = v9 << 6;
                            if ((int32_t)v12 < 0) goto L_b19;
                            v3 = local_88;
                        } else {
                            *(uint32_u *)&local_78[4] = 99;
                            v13 = v9 << 6;
                            v12 = 99;
                        }
                        if (v13 >= 0) {
                            if ((uint32_t)v12 > 99) {
                                v14 = (uint32_t)v12 << 6;
                                if (v3 == 0) {
                                    v15 = sub_140324c10(0, v14, 8) /* likely */;
                                    local_88 = v15;
                                    if (v15 == 0) {
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                        goto L_140539260;
                                    }
                                    memcpy(v15, local_1948, (int64_t)v13) /* likely */;
                                    goto L_140539260;
                                }
                            } else {
                                if (v3 == 0) goto L_b22;
                                memcpy(local_1948, v3, (int64_t)v13) /* likely */;
                                v3 = local_88;
                                if (v3 == 0) goto L_b21;
                                v14 = 0;
                            }
                            v3 = sub_140324c10(v3, v14, 8) /* likely */;
                            local_88 = v3;
                            goto L_b21;
                        }
                    L_b19:
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v12, v13) /* likely */;
                    L_140539260:
                        v3 = local_88;
                    L_b21:
                    L_b22:;
                    }
                    v16 = (struct s_140539040_34 *)(((v3 != 0 ? 0 : (uint64_t)local_1948) | v3) + ((int64_t)v9 << 6));
                    if (v16 != NULL) {
                        v16->f0x0_64 = 0;
                        *(uint64_u *)&v16->f0x10_32 = 0;
                        v16->f0x18_32 = 0;
                        *(uint64_u *)&v16->f0x1c_32 = 0x3f800000;
                        *(uint64_u *)&v16->f0x24_32 = 0;
                        v16->f0x2c_32 = 0x3f800000;
                    }
                    v16->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_1988 + v7 + 24);
                    v16->f0x10_f32 = *(float_u *)&local_1958[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)v2 & 1) << 2)) + *(float_u *)local_1978;
                    v16->f0x14_f32 = *(float_u *)&local_1958[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v5 >> 1) & 1) << 2)) + *(float_u *)&local_1978[4];
                    v16->f0x18_f32 = *(float_u *)&local_1958[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v5 >> 2) & 1) << 2)) + *(float_u *)&local_1978[8];
                    v16->f0x1c_32 = 0;
                    v16->f0x20_32 = *(uint32_u *)local_1958;
                    v16->f0x24_32 = *(uint32_u *)local_1958;
                    v16->f0x28_32 = *(uint32_u *)local_1958;
                    v16->f0x2c_32 = 0;
                    v17 = *(float_u *)local_1958 * 0.5f * 1.0625f;
                    v16->f0x30_f32 = v17;
                    v16->f0x34_f32 = *(float_u *)local_1958 - v17;
                    v3 = local_88;
                }
            }
            if ((uint8_t)v6 > 6) {
                v2 = (uint32_t)v2 | 8;
            } else {
                v2 = (uint32_t)v2 ^ (((uint32_t)(v2 + 1) ^ (uint32_t)v2) & 7);
            }
        } while (((uint8_t)v2 & 8) == 0);
        v18 = *(uint32_u *)local_78;
        if (v18 == 0) {
            *(uint64_u *)local_19c8 = 0;
            *(uint128_u *)local_1988 = *(uint128_u *)local_19c8;
            *(uint64_u *)local_1978 = 0;
            *(uint64_u *)&local_1978[8] = 0x3f80000000000000;
            local_1968 = u128(0x3f80000000000000, 0x0);
            *(uint128_u *)local_1958 = local_1998;
        } else {
            v19 = ((int64_t)(int32_t)(v18 - 1) << 6) + ((v3 != 0 ? 0 : (uint64_t)local_1948) | v3);
            *(uint128_u *)local_1988 = *(uint128_u *)v19;
            *(uint128_u *)local_1978 = *(uint128_u *)(v19 + 16);
            local_1968 = *(uint128_u *)(v19 + 32);
            *(uint128_u *)local_1958 = *(uint128_u *)(v19 + 48);
            v20 = *(uint32_u *)local_78 - 1;
            *(uint32_u *)local_78 = v20;
            if (v20 > 99) {
                v21 = sub_1402d7bd0(v20, *(uint32_u *)&local_78[4], 64);
                v3 = local_88;
            } else {
                v21 = 99;
            }
            if ((uint32_t)v21 != *(uint32_u *)&local_78[4]) {
                *(uint32_u *)&local_78[4] = v21;
                v22 = *(uint32_u *)local_78 << 6;
                if ((int32_t)v21 >= 0 && v22 >= 0) {
                    if ((uint32_t)v21 > 99) {
                        if (v3 == 0) {
                            if ((int32_t)v21 >= 1) {
                                v23 = sub_140324c10(0, (uint32_t)v21 << 6, 8) /* likely */;
                                local_88 = v23;
                                if (v23 != 0) {
                                    memcpy(v23, local_1948, (int64_t)v22) /* likely */;
                                    goto L_b47;
                                }
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            goto L_b47;
                        }
                        v24 = (uint32_t)v21 << 6;
                    } else {
                        if (v3 == 0) goto L_b48;
                        memcpy(local_1948, v3, (int64_t)v22) /* likely */;
                        v3 = local_88;
                        if (v3 == 0) goto L_b48;
                        v24 = 0;
                    }
                    v3 = sub_140324c10(v3, v24, 8) /* likely */;
                    local_88 = v3;
                    goto L_b48;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v21, v22) /* likely */;
            L_b47:
                v3 = local_88;
            L_b48:;
            }
        }
    } while (*(uint64_u *)local_1988 != 0);
    *(uint64_u *)local_78 = 0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v1;
}
