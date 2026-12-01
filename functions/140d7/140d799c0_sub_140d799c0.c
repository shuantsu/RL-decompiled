/* sub_140d799c0 @ 0x140d799c0
 * 1481 bytes, 44 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d79a34 EOS_EpicAccountId_ToString (import)
 *   0x140d79a46 sub_140312940
 *   0x140d79a4f EOS_EResult_ToString (import)
 *   0x140d79a5c sub_14038eaa0
 *   0x140d79a89 sub_1403963c0
 *   0x140d79aaf sub_14038f780
 *   0x140d79b99 EOS_UserInfo_CopyUserInfo (import)
 *   0x140d79bd8 EOS_EpicAccountId_ToString (import)
 *   0x140d79bea sub_140312940
 *   0x140d79bf5 sub_14038f5c0
 *   0x140d79c87 sub_140d66e40
 *   0x140d79cdc sub_1402d3fe0
 *   0x140d79d09 sub_140d88fa0
 *   0x140d79d40 sub_14038f5c0
 *   0x140d79da4 memset (import)
 *   0x140d79db7 sub_1402d3fe0
 *   0x140d79dc6 sub_1404695c0
 *   0x140d79dd2 sub_1404695c0
 *   0x140d79df4 sub_140d67490
 *   0x140d79e0f sub_140d842a0
 *   0x140d79e1c sub_140d66e40
 *   0x140d79e6f sub_1402d3fe0
 *   0x140d79e9b sub_140d88fa0
 *   0x140d79eaa sub_140324820
 *   0x140d79ec2 EOS_EpicAccountId_ToString (import)
 *   0x140d79ed4 sub_140312940
 *   0x140d79edd EOS_EResult_ToString (import)
 *   0x140d79eed sub_140311ab0
 *   0x140d79f24 sub_140396550
 *   0x140d79f4d sub_14038f780
 *   0x140d79f62 sub_140324820
 *   0x140d79f72 __security_check_cookie
 * structure: 24 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e27de0 u"Failed to query user info for pending friend (%s) with error..."
 *   0x141e27e80 u"Failed to copy user info for pending friend (%s) result code..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 *   0x14250fca0 g_14250fca0 read 8
 *   0x14250fcd8 g_14250fcd8 addr
 *   0x14250fce0 g_14250fce0 read 8
 *   0x14250fce8 g_14250fce8 read 8
 * interface:
 *   signature: void sub_140d799c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d799c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d799c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d799c0_2) == 32, "");

struct s_140d799c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d799c0_0) == 120, "");

struct s_140d799c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d799c0_32) == 264, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d799c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d799c0_33) == 72, "");

struct s_140d799c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d799c0_34) == 66, "");

struct s_140d799c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[46];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[64];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d799c0_35) == 192, "");

struct s_140d799c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d799c0_36) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d799c0 sub_140d799c0 (1481 bytes)
// likely: that there is no result (heuristic)
void sub_140d799c0(struct s_140d799c0_0 *a1, int32_t a2, struct s_140d799c0_2 *a3)
{
    uint64_t v1, v4, v5, v16, v21, v23, v24, v25, v29, v32;
    int32_t v2, v8, v10, v15, v19;
    bool v3;
    uint32_t v6, v13, v14, v17, v22;
    void *v7, *v9, *v11, *v18, *v20, *v26, *v31;
    struct s_140d799c0_34 *v12;
    struct s_140d799c0_33 *v27;
    struct s_140d799c0_35 *v28;
    struct s_140d799c0_32 *v30;
    uint64_t local_318;
    uint8_t local_310[8];
    uint8_t local_308[8];
    uint64_t local_300;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[256];
    uint64_t local_188;
    uint8_t local_178[256];
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48;

    v1 = a3->f0x18_64;
    if (a3->f0x0_32 == 0) {
        v2 = *(uint64_u *)&g_14250fce8;
        v3 = v2 == 0;
        if (!v3) {
            v4 = *(uint64_u *)&g_14250fce0;
            v5 = ((v4 == 0 ? (uint64_t)&g_14250fcd8 : 0) | v4) + ((((int64_t)v2 - 1) & (int32_t)v1) << 2);
            v6 = *(uint32_u *)v5;
            v7 = *(ptr_u *)&g_14250fca0;
            v8 = v6;
            while (v8 != -1) {
                v9 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v9 != v1) goto continue_140d79b15;
                if ((v9 == NULL ? 0 : (uint64_t)v9 + 8) == 0) break;
                if (!v3) {
                    v10 = *(uint32_u *)v5;
                    do {
                        v11 = v7 + (int64_t)v10 * 24;
                        if (*(uint64_u *)v11 != v1) goto continue_140d79c74;
                        if (v11 == NULL) break;
                        v12 = *(ptr_u *)(v11 + 8);
                        goto L_b25;
                    continue_140d79c74:
                        v13 = *(uint32_u *)(v11 + 16);
                        v10 = v13;
                    } while (v10 != -1);
                }
                v12 = NULL;
            L_b25:
                sub_140d66e40(__noarg, (uint32_t)a2, v12);
                local_318 = 0;
                *(uint64_u *)local_310 = 0;
                *(ptr_u *)local_308 = &local_300;
                *(uint128_u *)local_2d8 = 0;
                *(uint128_u *)local_2c8 = 0;
                local_300 = v12->f0x0_64;
                local_2f8 = *(uint128_u *)((void *)v12 + 8);
                local_2e8 = *(uint128_u *)((void *)v12 + 24);
                *(uint64_u *)local_2d8 = v12->f0x28_64;
                sub_1402d3fe0(&local_2d8[8], (void *)v12 + 48);
                *(uint8_t *)&local_2c8[8] = v12->f0x40_8;
                *(uint8_t *)&local_2c8[9] = v12->f0x41_8;
                sub_140d88fa0(a1, (uint8_t)a2, &local_300, (void *)v12 + 72, &local_318);
                goto L_b41;
            continue_140d79b15:
                v14 = *(uint32_u *)(v9 + 16);
                v8 = v14;
            }
        }
        local_2a8 = 3;
        v15 = *(uint64_u *)&g_14250f3c8;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_14250f3c0;
            v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v16) + ((((int64_t)v15 - 1) & a2) << 2));
            v18 = *(ptr_u *)&g_14250f380;
            v19 = v17;
            while (v19 != -1) {
                v20 = v18 + (int64_t)v19 * 24;
                if (*(uint32_u *)v20 != (uint32_t)a2) goto continue_140d79b76;
                if (v20 == NULL) break;
                v21 = *(uint64_u *)(v20 + 8);
                goto L_b16;
            continue_140d79b76:
                v22 = *(uint32_u *)(v20 + 16);
                v19 = v22;
            }
        }
        v21 = 0;
    L_b16:
        local_2a0 = v21;
        local_298 = v1;
        local_290 = 0;
        v23 = EOS_UserInfo_CopyUserInfo(a1->f0x70_64, &local_2a8, &local_290, v1) /* likely */;
        v24 = a3->f0x18_64;
        *(uint32_u *)local_308 = 33;
        local_68 = 0;
        local_58 = 0;
        if ((uint32_t)v23 != 0) {
            local_48 = 0;
            EOS_EpicAccountId_ToString(v24, &local_68, local_308) /* likely */;
            sub_140312940(&local_318, &local_68);
            v25 = *(uint64_u *)(sub_140311ab0(local_178, EOS_EResult_ToString(a3->f0x0_32) /* likely */) + 256);
            sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"Failed to copy user info for pending friend (%s) result code (%s)", *(uint32_u *)local_310 != 0 ? local_318 : (uint64_t)&g_141a682c0, v25) /* likely */;
            v26 = (void *)local_78;
            if (v26 != NULL) {
                *(uint16_u *)v26 = 0;
                if (local_78 != (uint64_t)local_178) {
                    sub_14038f780();
                }
            }
            *(uint64_u *)local_310 = 0;
        } else {
            local_48 = 0;
            EOS_EpicAccountId_ToString(v24, &local_68, local_308) /* likely */;
            sub_140312940(&local_318, &local_68);
            v27 = (struct s_140d799c0_33 *)sub_14038f5c0(72) /* likely */;
            *(ptr_u *)local_308 = v27;
            if (v27 != NULL) {
                *(uint128_u *)v27 = 0;
                *(uint128_u *)((void *)v27 + 16) = 0;
                *(uint128_u *)((void *)v27 + 32) = 0;
                *(uint128_u *)((void *)v27 + 48) = 0;
                v27->f0x40_64 = 0;
            }
            v28 = (struct s_140d799c0_35 *)sub_14038f5c0(280) /* likely */;
            *(ptr_u *)local_308 = v28;
            if (v28 != NULL) {
                *(uint128_u *)v28 = 0;
                *(uint128_u *)((void *)v28 + 16) = 0;
                *(uint128_u *)((void *)v28 + 32) = 0;
                *(uint128_u *)((void *)v28 + 48) = 0;
                *(uint128_u *)&v28->f0x40_8 = 0;
                *(uint128_u *)((void *)v28 + 80) = 0;
                *(uint128_u *)((void *)v28 + 96) = 0;
                v28->f0x70_64 = 0;
                *(uint128_u *)((void *)v28 + 120) = 0;
                *(uint128_u *)((void *)v28 + 136) = 0;
                *(uint128_u *)((void *)v28 + 152) = 0;
                *(uint128_u *)((void *)v28 + 168) = 0;
                v28->f0xb8_64 = 0;
                memset(v28, 0, 280) /* likely */;
            }
            sub_1402d3fe0((void *)v27 + 48, &local_318);
            v27->f0x40_8 = 11;
            sub_1404695c0(v28, v27);
            sub_1404695c0((void *)v28 + 120, v27);
            sub_140d67490(a1, (uint32_t)a2, &local_318, a3->f0x18_64, v27, v28, 0);
            sub_140d842a0(a1, v28, local_2a0, local_298, 1);
            sub_140d66e40(a1, (uint32_t)a2, v28);
            local_2b8 = 0;
            local_2b0 = 0;
            *(ptr_u *)local_308 = &local_300;
            *(uint128_u *)local_2d8 = 0;
            *(uint128_u *)local_2c8 = 0;
            local_300 = v28->f0x0_64;
            local_2f8 = *(uint128_u *)((void *)v28 + 8);
            local_2e8 = *(uint128_u *)((void *)v28 + 24);
            *(uint64_u *)local_2d8 = v28->f0x28_64;
            sub_1402d3fe0(&local_2d8[8], (void *)v28 + 48);
            *(uint8_t *)&local_2c8[8] = v28->f0x40_8;
            *(uint8_t *)&local_2c8[9] = v28->f0x41_8;
            sub_140d88fa0(a1, (uint8_t)a2, &local_300, (void *)v28 + 72, &local_2b8);
            v29 = local_2b8;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
            *(uint64_u *)local_310 = 0;
        }
    } else {
        local_68 = 0;
        local_58 = 0;
        local_48 = 0;
        *(uint32_u *)local_308 = 33;
        EOS_EpicAccountId_ToString(v1, &local_68, local_308) /* likely */;
        sub_140312940(&local_318, &local_68);
        v30 = (struct s_140d799c0_32 *)sub_14038eaa0(local_288, EOS_EResult_ToString(a3->f0x0_32) /* likely */);
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to query user info for pending friend (%s) with error code (%s)", *(uint32_u *)local_310 != 0 ? local_318 : (uint64_t)&g_141a682c0, v30->f0x100_64) /* likely */;
        v31 = (void *)local_188;
        if (v31 != NULL) {
            *(uint16_u *)v31 = 0;
            if (local_188 != (uint64_t)local_288) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_310 = 0;
    }
L_b41:
    v32 = local_318;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    return;
}
