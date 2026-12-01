/* sub_140d62ac0 @ 0x140d62ac0
 * 920 bytes, 28 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d62b8c sub_140d842a0
 *   0x140d62be6 EOS_EpicAccountId_ToString (import)
 *   0x140d62bf8 sub_140312940
 *   0x140d62c28 sub_140324c10
 *   0x140d62c57 memcpy (import)
 *   0x140d62ca0 sub_1402d3fe0
 *   0x140d62cb7 sub_140d88e90
 *   0x140d62ccc sub_140324820
 *   0x140d62cde sub_140324820
 *   0x140d62cf3 sub_140467610
 *   0x140d62d01 sub_140c46840
 *   0x140d62d3b EOS_EpicAccountId_ToString (import)
 *   0x140d62d4d sub_140312940
 *   0x140d62d88 sub_140396550
 *   0x140d62d97 sub_140d7cbb0
 *   0x140d62d9e EOS_EResult_ToString (import)
 *   0x140d62dab sub_14038eaa0
 *   0x140d62deb sub_140396550
 *   0x140d62e11 sub_14038f780
 *   0x140d62e26 sub_140324820
 *   0x140d62e36 __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2ca40 u"FUserManagerEOS::AddRemotePlayer: target user hasn't found, ..."
 *   0x141e2cb10 u"ReadUserInfo failed for remote player for LocalUserNum (%d),..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fca0 g_14250fca0 read 8
 *   0x14250fcd8 g_14250fcd8 addr
 *   0x14250fce0 g_14250fce0 read 8
 *   0x14250fce8 g_14250fce8 read 8
 * interface:
 *   signature: void sub_140d62ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d62ac0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62ac0_1) == 32, "");

struct s_140d62ac0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d842a0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62ac0_0) == 28, "");

struct s_140d842a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d842a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d62ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62ac0_32) == 264, "");

// 0x140d62ac0 sub_140d62ac0 (920 bytes)
// likely: that there is no result (heuristic)
void sub_140d62ac0(struct s_140d62ac0_0 *a1, struct s_140d62ac0_1 *a2)
{
    uint64_t v1, v3, v5, v7, v13, v15, v17, v19;
    uint32_t v2, v8, v12, v16;
    void *v4, *v9, *v11;
    int32_t v6, v10, v14;
    struct s_140d842a0_0 *v18;
    struct s_140467610_0 *v20;
    uint64_t local_228;
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint8_t local_208[48];
    uint8_t local_1d8[16];
    uint8_t local_1c8[8];
    uint64_t local_1b8;
    uint128_t local_1b0;
    uint128_t local_1a0;
    uint64_t local_190;
    uint128_t local_188;
    uint8_t local_178[8];
    uint8_t local_168[256];
    uint64_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38;

    v1 = a2->f0x18_64;
    if (a2->f0x0_32 != 0) {
        local_58 = 0;
        local_48 = 0;
        local_38 = 0;
        *(uint32_u *)local_218 = 33;
        EOS_EpicAccountId_ToString(v1, &local_58, local_218) /* likely */;
        sub_140312940(&local_228, &local_58);
        v2 = a2->f0x0_32;
        if (v2 != 18) {
            v3 = *(uint64_u *)(sub_14038eaa0(local_168, EOS_EResult_ToString(v2) /* likely */) + 256);
            sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"ReadUserInfo failed for remote player for LocalUserNum (%d), TargetUserId (%s), [EOS Result (%s)].", a1->f0x8_32, *(uint32_u *)local_220 != 0 ? local_228 : (uint64_t)&g_141a682c0, v3) /* likely */;
            v4 = (void *)local_68;
            if (v4 != NULL) {
                *(uint16_u *)v4 = 0;
                if (local_68 != (uint64_t)local_168) {
                    sub_14038f780();
                }
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"FUserManagerEOS::AddRemotePlayer: target user hasn't found, LocalUserNum (%d), TargetUserId (%s).", a1->f0x8_32, *(uint32_u *)local_220 != 0 ? local_228 : (uint64_t)&g_141a682c0) /* likely */;
            sub_140d7cbb0(a1->f0x0_64, a1->f0x8_32, a1->f0x10_64);
        }
        *(uint64_u *)local_220 = 0;
        v5 = local_228;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    } else {
        v6 = *(uint64_u *)&g_14250fce8;
        if (v6 != 0) {
            v7 = *(uint64_u *)&g_14250fce0;
            v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)&g_14250fcd8 : 0) | v7) + ((((int64_t)v6 - 1) & (int32_t)v1) << 2));
            if (v8 != -1) {
                v9 = *(ptr_u *)&g_14250fca0;
                v10 = v8;
                for (;;) {
                    v11 = v9 + (int64_t)v10 * 24;
                    if (*(uint64_u *)v11 == v1) break;
                    v12 = *(uint32_u *)(v11 + 16);
                    if (v12 == -1) goto L_b9;
                    v10 = v12;
                }
                v13 = v11 == NULL ? 0 : (uint64_t)v11 + 8;
                if (v13 != 0) {
                    sub_140d842a0(a1->f0x0_64, *(uint64_u *)v13, a2->f0x10_64, v1, 1);
                }
            }
        }
    L_b9:
        if (a1->f0x18_32 != 0) {
            *(uint128_u *)local_208 = 0;
            *(uint128_u *)&local_208[16] = 0;
            *(uint128_u *)&local_208[32] = 0;
            *(uint128_u *)local_1d8 = 0;
            *(uint64_u *)local_1c8 = 0;
            local_58 = 0;
            local_48 = 0;
            local_38 = 0;
            *(uint32_u *)local_218 = 33;
            EOS_EpicAccountId_ToString(a1->f0x10_64, &local_58, local_218) /* likely */;
            sub_140312940(&local_228, &local_58);
            v14 = *(uint32_u *)local_220;
            *(uint32_u *)&local_1d8[12] = v14;
            *(uint32_u *)&local_1d8[8] = v14;
            v15 = *(uint64_u *)local_1d8;
            if (v15 == 0) {
                if (v14 < 1) {
                    v16 = v14;
                    v17 = 0;
                    goto L_b13;
                }
            }
            v17 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
            *(uint64_u *)local_1d8 = v17;
            v16 = *(uint32_u *)local_220;
            v15 = v17;
        L_b13:
            if (v14 != 0) {
                memcpy(v17, v16 != 0 ? local_228 : (uint64_t)&g_141a682c0, (int64_t)v14 << 1) /* likely */;
            }
            *(uint8_t *)local_1c8 = 11;
            v18 = (struct s_140d842a0_0 *)a1->f0x0_64;
            *(ptr_u *)local_218 = &local_1b8;
            local_188 = 0;
            *(uint64_u *)local_178 = 0;
            local_1b8 = 0;
            local_1b0 = *(uint128_u *)&local_208[8];
            local_1a0 = *(uint128_u *)&local_208[24];
            local_190 = 0;
            sub_1402d3fe0(&local_188, local_1d8);
            *(uint8_t *)local_178 = 11;
            *(uint8_t *)&local_178[1] = *(uint8_t *)&local_1c8[1];
            sub_140d88e90(v18, &local_1b8);
            *(uint64_u *)local_220 = 0;
            v19 = local_228;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_228 = 0;
            }
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
        }
        v20 = (struct s_140467610_0 *)sub_140467610(&local_228, a1->f0x0_64 + 304);
        sub_140c46840(a1->f0x0_64, v20, 0) /* likely */;
    }
    return;
}
