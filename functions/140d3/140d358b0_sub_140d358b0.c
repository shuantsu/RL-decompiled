/* sub_140d358b0 @ 0x140d358b0
 * 1499 bytes, 63 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3591f sub_140324c10
 *   0x140d359c9 sub_140324c10
 *   0x140d35a07 sub_1402d7bd0
 *   0x140d35a27 sub_140324c10
 *   0x140d35a49 sub_140324820
 *   0x140d35a7a sub_140324c10
 *   0x140d35add sub_1402d7bd0
 *   0x140d35afd sub_140324c10
 *   0x140d35b42 sub_140324820
 *   0x140d35b86 sub_1402d7bd0
 *   0x140d35ba6 sub_140324c10
 *   0x140d35bc6 memcpy (import)
 *   0x140d35c21 sub_140324c10
 *   0x140d35c63 sub_1402d7bd0
 *   0x140d35c81 sub_140324c10
 *   0x140d35ca2 sub_140324820
 *   0x140d35ccf sub_140324c10
 *   0x140d35d18 sub_1402d7bd0
 *   0x140d35d36 sub_140324c10
 *   0x140d35d63 sub_140324820
 *   0x140d35da0 lstrlenW (import)
 *   0x140d35dc4 sub_14038f5c0
 *   0x140d35dd4 memset (import)
 *   0x140d35df8 WideCharToMultiByte (import)
 *   0x140d35e14 (indirect)
 *   0x140d35e30 sub_14038f780
 *   0x140d35e3e sub_140324820
 *   0x140d35e54 sub_1403963c0
 *   0x140d35e5e sub_14030ad50
 *   0x140d35e6b __security_check_cookie
 * structure: 31 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 16 loads from read-only memory folded
 * strings:
 *   0x141e0ba50 u"OpenStoreForItems: GSteamFriends is NULL"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: void sub_140d358b0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d358b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d358b0_2) == 12, "");

struct s_140d358b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d358b0_32) == 94, "");

struct s_140d358b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d358b0_33) == 42, "");

struct s_140d358b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d358b0_34) == 12, "");

struct s_140d358b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d358b0_35) == 18, "");

struct s_140d358b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d358b0_36) == 248, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x140d358b0 sub_140d358b0 (1499 bytes)
// likely: that there is no result (heuristic)
void sub_140d358b0(uint64_t a1, uint64_t a2, struct s_140d358b0_2 *a3, uint64_t a4)
{
    struct s_140d358b0_32 *v1, *v42;
    int64_t v2, v4;
    uint32_t v3, v7, v13, v21, v22, v31, v33, v35, v45;
    struct s_140d358b0_33 *v5;
    void *v6, *v11, *v12, *v20, *v28, *v39, *v40, *v46;
    int32_t v8, v9, v14, v15, v23, v24, v26, v27, v30, v36, v37;
    uint64_t v10, v16, v18, v19, v25, v29, v32, v38, v41, v43, v44;
    struct s_140d358b0_34 *v17;
    struct s_140d358b0_35 *v34;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_f0 = a4;
    local_110 = (uint64_t)a3;
    local_e8 = a4;
    if (*(uint64_u *)&g_14250dd38 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"OpenStoreForItems: GSteamFriends is NULL") /* likely */;
    } else {
        local_138 = 0;
        local_130 = 47;
        local_12c = 47;
        v1 = (struct s_140d358b0_32 *)sub_140324c10(0, 94, 8) /* likely */;
        local_138 = (uint64_t)v1;
        *(uint64_u *)v1 = 0x70007400740068;
        *(uint64_u *)((void *)v1 + 8) = 0x73002f002f003a;
        *(uint64_u *)((void *)v1 + 16) = 0x650072006f0074;
        *(uint64_u *)((void *)v1 + 24) = 0x6500740073002e;
        *(uint64_u *)((void *)v1 + 32) = 0x6f0070006d0061;
        *(uint64_u *)((void *)v1 + 40) = 0x65007200650077;
        *(uint64_u *)((void *)v1 + 48) = 0x6f0063002e0064;
        *(uint64_u *)((void *)v1 + 56) = 0x740069002f006d;
        *(uint64_u *)((void *)v1 + 64) = 0x740073006d0065;
        *(uint64_u *)((void *)v1 + 72) = 0x2f00650072006f;
        v1->f0x50_64 = 0x32003300340034;
        v1->f0x58_32 = 0x300038;
        v1->f0x5c_16 = 0;
        local_118 = 0;
        if ((int32_t)a3->f0x8_32 < 1) {
            v2 = 47;
            v3 = 47;
        } else {
            local_108 = 0;
            v4 = 0;
            v2 = 47;
            v3 = 47;
            do {
                if (v4 < 1) {
                    local_128 = 0;
                    *(uint32_u *)local_120 = 21;
                    *(uint32_u *)&local_120[4] = 21;
                    v5 = (struct s_140d358b0_33 *)sub_140324c10(0, 42, 8) /* likely */;
                    local_128 = (uint64_t)v5;
                    *(uint64_u *)v5 = 0x6f00720062002f;
                    *(uint64_u *)((void *)v5 + 8) = 0x2f006500730077;
                    v6 = (void *)v5 + 16;
                    *(uint64_u *)v6 = 0x6100650073003f;
                    *(uint64_u *)(v6 + 8) = 0x74006800630072;
                    v5->f0x20_64 = 0x3d007400780065;
                    v5->f0x28_16 = 0;
                    if ((uint32_t)v2 == 0) {
                        v7 = 21;
                        v8 = v2;
                    } else {
                        v7 = 20;
                        v8 = v2 - 1;
                    }
                    v9 = (uint32_t)v2 + v7;
                    local_130 = v9;
                    if (v9 > (int32_t)v3) {
                        v10 = sub_1402d7bd0((uint32_t)v9, v3, 2);
                        v3 = v10;
                        local_12c = v10;
                        if (v1 != NULL || (int32_t)v10 >= 1) {
                            v1 = (struct s_140d358b0_32 *)sub_140324c10(v1, (uint32_t)(v10 << 1), 8) /* likely */;
                            local_138 = (uint64_t)v1;
                        }
                    }
                    v11 = (void *)v1 + ((int64_t)v8 << 1);
                    *(uint128_u *)v11 = *(uint128_u *)v5;
                    *(uint128_u *)(v11 + 16) = *(uint128_u *)v6;
                    *(uint64_u *)(v11 + 32) = v5->f0x20_64;
                    *(uint16_u *)(v11 + 40) = v5->f0x28_16;
                    *(uint64_u *)local_120 = 0;
                    if (v5 == NULL) {
                        v2 = (uint32_t)v9;
                    } else {
                        sub_140324820(v5) /* likely */;
                        local_128 = 0;
                        v2 = (uint32_t)v9;
                    }
                } else {
                    local_100 = 0;
                    *(uint32_u *)local_f8 = 2;
                    *(uint32_u *)&local_f8[4] = 2;
                    v12 = (void *)sub_140324c10(0, 4, 8) /* likely */;
                    local_100 = (uint64_t)v12;
                    *(uint32_u *)v12 = 43;
                    if ((uint32_t)v2 == 0) {
                        v13 = 2;
                        v14 = v2;
                    } else {
                        v13 = 1;
                        v14 = v2 - 1;
                    }
                    v15 = (uint32_t)v2 + v13;
                    local_130 = v15;
                    if (v15 > (int32_t)v3) {
                        v16 = sub_1402d7bd0((uint32_t)v15, v3, 2);
                        v3 = v16;
                        local_12c = v16;
                        if (v1 != NULL || (int32_t)v16 >= 1) {
                            v1 = (struct s_140d358b0_32 *)sub_140324c10(v1, (uint32_t)(v16 << 1), 8) /* likely */;
                            local_138 = (uint64_t)v1;
                        }
                    }
                    *(uint32_u *)((void *)v1 + ((int64_t)v14 << 1)) = *(uint32_u *)v12;
                    *(uint64_u *)local_f8 = 0;
                    if (v12 != NULL) {
                        sub_140324820(v12) /* likely */;
                        local_100 = 0;
                    }
                    v2 = (uint32_t)v15;
                }
                v17 = (struct s_140d358b0_34 *)local_110;
                v18 = local_108;
                v19 = v17->f0x0_64 + v18;
                v20 = (void *)(v19 + 8);
                v21 = *(uint32_u *)v20;
                if (v21 == 0) goto continue_b29;
                if ((uint32_t)v2 == 0) {
                    v22 = v21;
                    v23 = v2;
                } else {
                    v22 = v21 - 1;
                    v23 = v2 - 1;
                }
                v24 = (uint32_t)v2 + v22;
                local_130 = v24;
                if (v24 > (int32_t)v3) {
                    v25 = sub_1402d7bd0((uint32_t)v24, v3, 2);
                    v3 = v25;
                    local_12c = v25;
                    if (v1 != NULL || (int32_t)v25 >= 1) {
                        v1 = (struct s_140d358b0_32 *)sub_140324c10(v1, (uint32_t)(v25 << 1), 8) /* likely */;
                        local_138 = (uint64_t)v1;
                    }
                }
                memcpy((void *)v1 + ((int64_t)v23 << 1), *(uint64_u *)v19, (int64_t)*(int32_u *)v20 << 1) /* likely */;
                v18 = local_108;
                v17 = (struct s_140d358b0_34 *)local_110;
                v2 = (uint32_t)v24;
            continue_b29:
                v26 = local_118 + 1;
                local_118 = v26;
                local_108 = v18 + 16;
                v27 = v17->f0x8_32;
                v4 = v4 + 1;
            } while (v26 < v27);
            if (v27 >= 1) {
                local_128 = 0;
                *(uint32_u *)local_120 = 8;
                *(uint32_u *)&local_120[4] = 8;
                v28 = (void *)sub_140324c10(0, 16, 8) /* likely */;
                local_128 = (uint64_t)v28;
                *(uint64_u *)v28 = 0x74006500620026;
                *(uint64_u *)(v28 + 8) = 0x31003d0061;
                if ((uint32_t)v2 == 0) {
                    v29 = 8;
                    v30 = v2;
                } else {
                    v29 = 7;
                    v30 = (uint32_t)v2 - 1;
                }
                v31 = v29 + (uint32_t)v2;
                local_130 = v31;
                if ((int32_t)v31 > (int32_t)v3) {
                    v32 = sub_1402d7bd0(v31, v3, 2);
                    local_12c = v32;
                    if (v1 != NULL || (int32_t)v32 >= 1) {
                        v1 = (struct s_140d358b0_32 *)sub_140324c10(v1, (uint32_t)(v32 << 1), 8) /* likely */;
                        local_138 = (uint64_t)v1;
                    }
                }
                *(uint128_u *)((void *)v1 + ((int64_t)v30 << 1)) = *(uint128_u *)v28;
                if (v28 != NULL) {
                    sub_140324820(v28) /* likely */;
                }
                v33 = v31;
                goto L_b48;
            }
        }
        local_128 = 0;
        *(uint32_u *)local_120 = 9;
        *(uint32_u *)&local_120[4] = 9;
        v34 = (struct s_140d358b0_35 *)sub_140324c10(0, 18, 8) /* likely */;
        local_128 = (uint64_t)v34;
        *(uint64_u *)v34 = 0x650062003f002f;
        *(uint64_u *)((void *)v34 + 8) = 0x31003d00610074;
        v34->f0x10_16 = 0;
        if ((uint32_t)v2 == 0) {
            v35 = 9;
            v36 = v2;
        } else {
            v35 = 8;
            v36 = (uint32_t)v2 - 1;
        }
        v37 = v35 + (uint32_t)v2;
        local_130 = v37;
        if (v37 > (int32_t)v3) {
            v38 = sub_1402d7bd0((uint32_t)v37, v3, 2);
            local_12c = v38;
            if (v1 != NULL || (int32_t)v38 >= 1) {
                v1 = (struct s_140d358b0_32 *)sub_140324c10(v1, (uint32_t)(v38 << 1), 8) /* likely */;
                local_138 = (uint64_t)v1;
            }
        }
        v39 = (void *)v1 + ((int64_t)v36 << 1);
        *(uint128_u *)v39 = *(uint128_u *)v34;
        *(uint16_u *)(v39 + 16) = v34->f0x10_16;
        if (v34 == NULL) {
            v33 = v37;
        } else {
            sub_140324820(v34) /* likely */;
            v33 = v37;
        }
    L_b48:
        v40 = *(ptr_u *)&g_14250dd38;
        v41 = *(uint64_u *)(*(uint64_u *)v40 + 240);
        local_110 = v41;
        local_d8 = 0;
        if (v33 == 0) {
            v42 = (struct s_140d358b0_32 *)&g_141a682c0;
        } else {
            if (v1 == NULL) {
                local_50 = 0;
                v43 = 0;
                goto L_b55;
            }
            v42 = v1;
        }
        v44 = lstrlenW(v42) /* likely */;
        v45 = (v44 << 1) + 2;
        if (v45 < 129) {
            v43 = (uint64_t)local_d4;
        } else {
            v43 = sub_14038f5c0(v45) /* likely */;
        }
        memset(v43, 0, v45) /* likely */;
        WideCharToMultiByte(local_d8, 0, v42, (uint32_t)v44, v43, v45, 0, 0) /* likely */;
        local_50 = v43;
        v41 = local_110;
        v40 = *(ptr_u *)&g_14250dd38;
    L_b55:
        ((fn_t)v41)(v40, v43) /* likely */;
        v46 = (void *)local_50;
        if (v46 != NULL) {
            *(uint8_t *)v46 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
        if (v1 != NULL) {
            sub_140324820(v1) /* likely */;
        }
    }
    sub_14030ad50(local_f0);
    return;
}
