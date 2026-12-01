/* sub_140dafa00 @ 0x140dafa00
 * 1075 bytes, 45 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dafa5d sub_140db56e0
 *   0x140dafa91 sub_1402d86e0
 *   0x140dafaf5 sub_1402d7bd0
 *   0x140dafb13 sub_140324c10
 *   0x140dafb5e sub_1402d7bd0
 *   0x140dafb73 sub_1402dae00
 *   0x140dafc24 sub_140324c10
 *   0x140dafc41 memcpy (import)
 *   0x140dafc8b sub_1402d86e0
 *   0x140dafd4d sub_1402d86e0
 *   0x140dafd83 sub_140324820
 *   0x140dafdb5 sub_140324c10
 *   0x140dafdd6 sub_1402dae00
 *   0x140dafde5 sub_140324820
 *   0x140dafdfb sub_140324820
 *   0x140dafe08 __security_check_cookie
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141e3f1b8 g_141e3f1b8 stored
 * interface:
 *   signature: void sub_140dafa00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dafa00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafa00_0) == 56, "");

struct s_140dafa00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafa00_32) == 28, "");

struct s_140dafa00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafa00_33) == 28, "");

// 0x140dafa00 sub_140dafa00 (1075 bytes)
// likely: that there is no result (heuristic)
void sub_140dafa00(struct s_140dafa00_0 *a1)
{
    void *v1, *v20, *v25, *v28, *v31, *v32;
    int32_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v17, v23, v27, v30, v34;
    uint32_t v4, v13;
    uint64_t v8, v14, v15, v16, v18, v19, v21, v22, v24, v26, v29, v35, v36, v37, v38, v39;
    uint128_t v33;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c[8];
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[8];

    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0;
    sub_140db56e0(local_78, a1->f0x8_32 - a1->f0x34_32);
    local_a8 = (uint64_t)a1;
    local_a0 = 0;
    local_9c = 1;
    v1 = (void *)a1 + 16;
    local_98 = (uint64_t)v1;
    local_90 = 0xffffffff;
    *(uint64_u *)local_8c = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_a0);
        v2 = *(uint32_u *)local_8c;
    }
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_98 + 24)) break;
        v3 = *(uint32_u *)&local_48[4];
        if (v3 < 1) {
            v4 = *(uint32_u *)&local_78[8];
            v5 = v4 + 1;
            *(uint32_u *)&local_78[8] = v5;
            v6 = *(uint32_u *)&local_78[12];
            if (v5 > v6) {
                v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 56);
                *(uint32_u *)&local_78[12] = v7;
                v8 = *(uint64_u *)local_78;
                if (v8 != 0 || v7 >= 1) {
                    *(uint64_u *)local_78 = sub_140324c10(v8, (uint32_t)(v7 * 56), 8) /* likely */;
                }
            }
            v9 = *(uint32_u *)&local_58[8];
            v10 = v9 + 1;
            *(uint32_u *)&local_58[8] = v10;
            v11 = *(uint32_u *)&local_58[12];
            if (v10 > v11) {
                v12 = (v11 + 31) / 32;
                v13 = (v9 + 32) / 32;
                if (v13 > 4) {
                    v14 = sub_1402d7bd0(v13, (uint32_t)v12, 4);
                    v15 = *(uint32_u *)&local_58[8];
                } else {
                    v14 = 4;
                    v15 = (uint32_t)v10;
                }
                *(uint32_u *)&local_58[12] = (uint32_t)v14 << 5;
                sub_1402dae00(&local_68, (uint32_t)(v15 - 1));
            }
            v16 = *(uint64_u *)local_58;
            if (v9 > -1) {
                v17 = v9;
            } else {
                v17 = v9 + 31;
            }
            v18 = ((v16 != 0 ? 0 : (uint64_t)&local_68) | v16) + ((int64_t)(v17 >> 5) << 2);
            *(uint32_u *)v18 = *(uint32_u *)v18 | shl32(1, (uint8_t)((uint32_t)v9 & 0x1f));
            v19 = v4;
            v20 = *(ptr_u *)local_78;
        } else {
            v19 = *(int32_u *)local_48;
            v20 = *(ptr_u *)local_78;
            *(uint32_u *)local_48 = *(uint32_u *)(v20 + v19 * 56);
            *(uint32_u *)&local_48[4] = v3 - 1;
        }
        v21 = (int64_t)(int32_t)v19 * 56 + (uint64_t)v20;
        v22 = *(uint64_u *)local_58;
        if ((int32_t)v19 > -1) {
            v23 = v19;
        } else {
            v23 = v19 + 31;
        }
        v24 = ((v22 != 0 ? 0 : (uint64_t)&local_68) | v22) + ((int64_t)(v23 >> 5) << 2);
        *(uint32_u *)v24 = *(uint32_u *)v24 | shl32(1, (uint8_t)((uint32_t)v19 & 0x1f));
        if (v21 == 0) goto continue_b27;
        v25 = *(ptr_u *)local_a8;
        local_80 = v21;
        v26 = (int64_t)v2 * 56 + (uint64_t)v25;
        v27 = *(uint32_u *)(v26 + 8);
        *(uint64_u *)v21 = 0;
        v28 = (void *)(v21 + 8);
        *(uint32_u *)v28 = v27;
        *(uint32_u *)(v21 + 12) = v27;
        if (v27 < 1) {
            v29 = 0;
        } else {
            v29 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
            *(uint64_u *)v21 = v29;
        }
        v30 = *(uint32_u *)v28;
        if (v30 != 0) {
            memcpy(v29, *(uint64_u *)v26, (int64_t)v30 << 1) /* likely */;
        }
        v31 = (void *)(v21 + 16);
        *(ptr_u *)v31 = (void *)&g_141ba3a68;
        *(uint32_u *)(v21 + 24) = *(uint32_u *)(v26 + 24);
        *(ptr_u *)v31 = (void *)&g_141e3f1b8;
        *(uint32_u *)(v21 + 32) = *(uint32_u *)(v26 + 32);
        *(uint32_u *)(v21 + 36) = *(uint32_u *)(v26 + 36);
        *(uint32_u *)(v21 + 40) = *(uint32_u *)(v26 + 40);
        *(uint32_u *)(v21 + 44) = *(uint32_u *)(v26 + 44);
        *(uint32_u *)(v21 + 48) = *(uint32_u *)(v26 + 48);
        *(uint32_u *)(v21 + 52) = *(uint32_u *)(v26 + 52);
    continue_b27:
        local_90 = local_90 & ~local_9c;
        sub_1402d86e0(&local_a0);
        v2 = *(uint32_u *)local_8c;
    }
    local_e8 = *(uint128_u *)a1;
    local_d8 = *(uint128_u *)v1;
    v32 = (void *)a1 + 32;
    local_c8 = *(uint128_u *)v32;
    local_b8 = a1->f0x30_64;
    *(uint128_u *)a1 = *(uint128_u *)local_78;
    *(uint128_u *)v1 = local_68;
    *(uint128_u *)v32 = *(uint128_u *)local_58;
    a1->f0x30_64 = *(uint64_u *)local_48;
    *(uint128_u *)local_78 = local_e8;
    local_68 = local_d8;
    v33 = local_c8;
    *(uint128_u *)local_58 = v33;
    *(uint64_u *)local_48 = local_b8;
    local_a8 = (uint64_t)local_78;
    local_a0 = 0;
    local_9c = 1;
    local_98 = (uint64_t)&local_68;
    local_90 = 0xffffffff;
    *(uint32_u *)local_8c = 0;
    *(uint32_u *)&local_8c[4] = 0;
    if ((uint32_t)v_shuffle8x16(v33, v33, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) == 0) {
        v34 = 0;
    } else {
        sub_1402d86e0(&local_a0);
        v34 = *(uint32_u *)local_8c;
    }
    for (;;) {
        if (v34 < 0) break;
        if (v34 >= *(int32_u *)(local_98 + 24)) break;
        v35 = (int64_t)v34 * 56 + *(uint64_u *)local_a8;
        *(ptr_u *)(v35 + 16) = (void *)&g_141ba3a68;
        *(uint64_u *)(v35 + 8) = 0;
        v36 = *(uint64_u *)v35;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            *(uint64_u *)v35 = 0;
        }
        local_90 = local_90 & ~local_9c;
        sub_1402d86e0(&local_a0);
        v34 = *(uint32_u *)local_8c;
    }
    *(uint32_u *)&local_78[8] = 0;
    if (*(uint32_u *)&local_78[12] != 0) {
        *(uint32_u *)&local_78[12] = 0;
        v37 = *(uint64_u *)local_78;
        if (v37 != 0) {
            *(uint64_u *)local_78 = sub_140324c10(v37, 0, 8) /* likely */;
        }
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_58[8] = 0;
    if (*(uint32_u *)&local_58[12] != 0) {
        *(uint32_u *)&local_58[12] = 0;
        sub_1402dae00(&local_68, 0);
    }
    v38 = *(uint64_u *)local_58;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    *(uint64_u *)&local_78[8] = 0;
    v39 = *(uint64_u *)local_78;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    return;
}
