/* sub_1416e9ee0 @ 0x1416e9ee0
 * 1303 bytes, 66 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9f52 sub_1416ef210
 *   0x1416e9fbb sub_1416ef290
 *   0x1416e9fd7 sub_1416e8fe0
 *   0x1416ea02e sub_1416ebda0
 *   0x1416ea064 sub_1416ef290
 *   0x1416ea07b sub_1416e9160
 *   0x1416ea0b4 sub_1416ef290
 *   0x1416ea0d3 sub_1416eb4f0
 *   0x1416ea0ee ordinal_112 (import)
 *   0x1416ea10e sub_1416f0460
 *   0x1416ea11f sub_1416fffd0
 *   0x1416ea13e sub_1416e9160
 *   0x1416ea16d sub_1416eb4f0
 *   0x1416ea1b5 sub_1416eb5f0
 *   0x1416ea1da SleepEx (import)
 *   0x1416ea1fd ordinal_7 (import)
 *   0x1416ea207 ordinal_111 (import)
 *   0x1416ea239 sub_1416e9160
 *   0x1416ea279 sub_1416eb4f0
 *   0x1416ea2e6 sub_1416e9b50
 *   0x1416ea2fd sub_1416eaeb0
 *   0x1416ea324 sub_1416f5ae0
 *   0x1416ea334 sub_1416ea7d0
 *   0x1416ea33c sub_1416e50b0
 *   0x1416ea37c sub_1416fffd0
 *   0x1416ea39a sub_1416e8fe0
 *   0x1416ea3e5 __security_check_cookie
 * structure: 30 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420612b0 "Connection time-out"
 *   0x1420612c8 "After %I64dms connect time, move on!\n"
 *   0x1420612f0 "Connection failed\n"
 *   0x142061308 "connect to %s port %ld failed: %s\n"
 *   0x142061330 "Failed to connect to %s port %ld: %s"
 * interface:
 *   signature: i32@rax sub_1416e9ee0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e9ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9ee0_32 * */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[72];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[48];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[32];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[619];
    uint8_t f0x3ef_8;
    uint8_t _pad_0x3f0[2];
    uint8_t f0x3f2_8;
    uint8_t f0x3f3_8;
    uint8_t _pad_0x3f4[17];
    uint8_t f0x405_8;
    uint8_t _pad_0x406[34];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9ee0_0) == 1072, "");

struct s_1416e9ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1928];
    uint32_t f0x788_32;
    uint32_t f0x78c_32;
    uint8_t _pad_0x790[4];
    uint32_t f0x794_32;
    uint8_t _pad_0x798[2456];
    uint32_t f0x1130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9ee0_32) == 4404, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e9ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9ee0_33) == 48, "");

// 0x1416e9ee0 sub_1416e9ee0 (1303 bytes)
// likely: the result (heuristic)
int32_t sub_1416e9ee0(struct s_1416e9ee0_0 *a1, int32_t a2, void *a3)
{
    struct s_1416e9ee0_32 *v1;
    uint64_t v2, v9, v13, v15, v17, v18, v19, v21, v24, v25, v26, v27, v44;
    struct s_1416ef210_0 *v3;
    int32_t v4, v5, v16, v42;
    uint128_t v6, v10, v30, v32;
    bool v7;
    uint32_t v8, v14, v39, v40, v41, v43;
    int64_t v11, v31, v33, v34, v38;
    void *v12, *v22, *v23, *v28, *v29, *v35, *v37, *v45;
    uint8_t v20;
    struct s_1416e9ee0_33 *v36;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[48];
    uint8_t local_d8[128];

    v1 = (struct s_1416e9ee0_32 *)a1->f0x0_64;
    v2 = a2;
    *(uint8_t *)a3 = 0;
    local_110 = (uint64_t)a3;
    local_150 = a2;
    local_154 = 0;
    local_158 = 0;
    local_118 = v2;
    if (*(uint8_t *)((void *)a1 + v2 + 1002) == 0) {
        v3 = (struct s_1416ef210_0 *)sub_1416ef210(&local_128);
        v4 = v1->f0x788_32;
        v5 = v1->f0x78c_32;
        v6 = *(uint128_u *)v3;
        v7 = v4 > 0;
        if (v5 < 1) {
            v8 = v7;
        } else {
            v8 = (uint32_t)v7 | 2;
        }
        if (v8 == 1) {
            v9 = v4;
        } else if (v8 == 2) {
            v9 = v5;
        } else if (v8 != 3) {
            v9 = 0x493e0;
        } else {
            v9 = v4 < v5 ? v4 : v5;
        }
        v10 = *(uint128_u *)((void *)v1 + 3968);
        local_138 = v6;
        *(uint128_u *)local_148 = v10;
        v11 = v9 - sub_1416ef290(&local_138, local_148);
        *(uint64_u *)local_148 = v11;
        if (v11 > 0) {
            v12 = (void *)a1 + 616;
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = *(uint64_u *)v12;
                v16 = (uint32_t)v13 ^ 1;
                if (v15 != -1) {
                    v17 = sub_1416ebda0(0xffffffffffffffff, 0xffffffffffffffff, v15, 0);
                    if ((uint32_t)v17 != 0) {
                        if ((uint32_t)v17 == 2 || a1->f0x405_8 != 0) {
                            v18 = *(uint64_u *)v12;
                            local_158 = 0;
                            local_14c = 4;
                            SleepEx(0, 0) /* likely */;
                            v19 = ((fn_t)*(uint64_u *)&g_141a4be30)(v18, 0xffff, 4103, &local_158, &local_14c) /* likely */;
                            if ((uint32_t)v19 == 0) {
                                v14 = local_158;
                            } else {
                                v19 = ((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
                                v14 = v19;
                            }
                            if (v14 == 0 || v14 == 0x2748) {
                                v20 = 1;
                            } else {
                                v20 = 0;
                            }
                            local_158 = v14;
                            if (v20 != 0) {
                                v21 = local_118;
                                v22 = (void *)a1 + ((int64_t)(int32_t)v13 << 3);
                                v23 = v22 + 616;
                                v24 = (uint64_t)a1 + (v21 << 3) + 600;
                                *(uint64_u *)v24 = *(uint64_u *)v23;
                                a1->f0x70_64 = *(uint64_u *)(v22 + 120);
                                *(uint64_u *)v23 = 0xffffffffffffffff;
                                v25 = (uint64_t)a1 + ((int64_t)v16 << 3) + 616;
                                v26 = *(uint64_u *)v25;
                                if (v26 != -1) {
                                    sub_1416e9b50(a1, v26);
                                    *(uint64_u *)v25 = 0xffffffffffffffff;
                                }
                                v27 = sub_1416eaeb0(a1, (uint32_t)v21);
                                if ((uint32_t)v27 != 0) break;
                                v28 = (void *)local_110;
                                *(uint8_t *)((void *)a1 + v21 + 1002) = 1;
                                *(uint8_t *)v28 = 1;
                                if ((uint32_t)v21 == 0) {
                                    sub_1416f5ae0(v1, (uint32_t)(v21 + 4));
                                }
                                sub_1416ea7d0(a1, *(uint64_u *)v24) /* likely */;
                                sub_1416e50b0(a1);
                                return 0;
                            }
                            sub_1416e9160(v1, "Connection failed\n") /* likely */;
                        } else if (((uint8_t)v17 & 4) != 0) {
                            sub_1416eb5f0(*(uint64_u *)v12, &local_158);
                            v14 = local_158;
                        }
                    } else {
                        v29 = (void *)a1 + 1040;
                        v30 = *(uint128_u *)v29;
                        v31 = a1->f0x428_64;
                        local_128 = v6;
                        local_138 = v30;
                        local_158 = 0;
                        if ((int64_t)sub_1416ef290(&local_128, &local_138) < v31) {
                            v14 = 0;
                        } else {
                            sub_1416e9160(v1, "After %I64dms connect time, move on!\n", v31) /* likely */;
                            local_158 = 0x274c;
                            v14 = 0x274c;
                        }
                        if ((uint32_t)v13 == 0 && a1->f0x80_64 == 0) {
                            v32 = *(uint128_u *)v29;
                            local_138 = v6;
                            local_128 = v32;
                            v33 = sub_1416ef290(&local_138, &local_128);
                            if (v33 >= (int32_t)v1->f0x794_32) {
                                sub_1416eb4f0(a1, local_150, (uint32_t)(v13 + 1));
                            }
                        }
                        v11 = *(uint64_u *)local_148;
                    }
                    if (v14 != 0) {
                        v34 = v14;
                        v1->f0x1130_32 = v14;
                        ((fn_t)*(uint64_u *)&g_141a4bde8)(v34) /* likely */;
                        v35 = v12 - 496;
                        v36 = *(ptr_u *)v35;
                        if (v36 != NULL) {
                            sub_1416f0460(v36, local_108, 46);
                            v37 = (void *)sub_1416fffd0(v34, local_d8, 128);
                            sub_1416e9160(v1, "connect to %s port %ld failed: %s\n", local_108, a1->f0x180_32, v37) /* likely */;
                            if (*(uint64_u *)(*(uint64_u *)v35 + 40) == 0) {
                                v38 = v11;
                            } else {
                                v38 = (v11 - (v11 >> 63)) >> 1;
                            }
                            v39 = local_150;
                            a1->f0x428_64 = v38;
                            v40 = (uint32_t)sub_1416eb4f0(a1, v39, (uint32_t)v13);
                            if (v40 != 7 || *(uint64_u *)((void *)a1 + ((int64_t)v16 << 3) + 616) == -1) {
                                local_154 = v40;
                                v41 = v40;
                                goto continue_b43;
                            }
                        }
                    }
                }
                v41 = local_154;
            continue_b43:
                v42 = (uint32_t)v13 + 1;
                if (v42 >= 2) {
                    if (v41 == 0) {
                        return (uint64_t)v41;
                    }
                    if (a1->f0x80_64 == 0) {
                        v43 = (uint32_t)sub_1416eb4f0(a1, local_150, 1);
                        if (v43 == 0) {
                            return 0;
                        }
                        v41 = v43;
                    }
                    if (a1->f0x3f3_8 == 0) {
                        if (a1->f0x3f2_8 == 0) {
                            if (a1->f0x3ef_8 == 0) {
                                v44 = a1->f0xd0_64;
                            } else {
                                v44 = a1->f0x100_64;
                            }
                        } else {
                            v44 = a1->f0x158_64;
                        }
                    } else {
                        v44 = a1->f0x120_64;
                    }
                    v45 = (void *)sub_1416fffd0(v14, local_d8, 128);
                    sub_1416e8fe0(v1, "Failed to connect to %s port %ld: %s", v44, a1->f0x180_32, v45) /* likely */;
                    v41 = v1->f0x1130_32 == 0x274c ? 28 : v41;
                    return (uint64_t)v41;
                }
                v12 = v12 + 8;
                v13 = (uint32_t)v42;
            }
        } else {
            sub_1416e8fe0(v1, "Connection time-out") /* likely */;
            v27 = 28;
        }
    } else {
        *(uint8_t *)a3 = 1;
        v27 = 0;
    }
    return v27;
}
