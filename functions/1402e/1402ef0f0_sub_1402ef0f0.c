/* sub_1402ef0f0 @ 0x1402ef0f0
 * 669 bytes, 46 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ef128 sub_1402ec580
 *   0x1402ef148 wcslen (import)
 *   0x1402ef170 sub_140324c10
 *   0x1402ef18c memcpy (import)
 *   0x1402ef1a6 sub_1402d9420
 *   0x1402ef1fd _wcsicmp (import)
 *   0x1402ef236 sub_140324820
 *   0x1402ef297 wcslen (import)
 *   0x1402ef2c0 sub_140324c10
 *   0x1402ef2d9 memcpy (import)
 *   0x1402ef2ea sub_1402f6370
 *   0x1402ef2fb sub_140324820
 *   0x1402ef30e sub_140324820
 *   0x1402ef31d sub_1402eba80
 *   0x1402ef32c sub_140324820
 *   0x1402ef346 sub_140324820
 *   0x1402ef36d __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402ef0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ef0f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef0f0_32) == 84, "");

// 0x1402ef0f0 sub_1402ef0f0 (669 bytes)
// likely: the result (heuristic)
void *sub_1402ef0f0(struct s_1402ec580_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1402ef0f0_32 *v1;
    bool v2;
    uint64_t v3, v4, v5, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    int32_t v6, v9;
    uint32_t v8, v14;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    local_a8 = a4;
    v1 = (struct s_1402ef0f0_32 *)sub_1402ec580(a1, a5, a3);
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = a2 == NULL;
    if (v2 || *(uint16_u *)a2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_b8 = 0;
    local_b0 = v3;
    local_ac = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_b8 = v4;
        v5 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, a2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    v6 = v1->f0x48_32;
    if (v6 != 0) {
        v7 = v1->f0x40_64;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)v1 + 56 : 0) | v7) + (((int32_t)sub_1402d9420(&local_b8) & ((int64_t)v6 - 1)) << 2));
        v9 = v8;
        while (v9 != -1) {
            v10 = (int64_t)v9 * 104;
            v11 = v10 + v1->f0x0_64;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            if ((uint32_t)_wcsicmp(v12, (uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                v13 = v1->f0x0_64 + v10;
                goto L_b20;
            }
            v14 = *(uint32_u *)(v10 + v1->f0x0_64 + 96);
            v9 = v14;
        }
    }
    v13 = 0;
L_b20:
    v15 = v13 == 0 ? 0 : v13 + 16;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    if (v15 == 0) {
        if ((uint32_t)a3 == 0) {
            return (void *)v15;
        }
        *(uint128_u *)local_98 = 0;
        local_88 = 0;
        *(uint128_u *)local_78 = 0;
        *(uint128_u *)local_68 = 0;
        *(uint128_u *)local_58 = 0;
        local_b8 = (uint64_t)local_98;
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = v15;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = v15;
        *(uint64_u *)local_68 = v15;
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)&local_58[8] = 0;
        if (v2 || *(uint16_u *)a2 == (uint16_t)v15) {
            v16 = 0;
        } else {
            v16 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        local_b8 = 0;
        local_b0 = v16;
        local_ac = v16;
        if ((int32_t)v16 < 1) {
            v17 = 0;
        } else {
            v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
            local_b8 = v17;
        }
        if ((uint32_t)v16 != 0) {
            memcpy(v17, a2, (int64_t)(int32_t)v16 << 1) /* likely */;
        }
        v15 = sub_1402f6370(v1, &local_b8, local_98);
        v18 = local_b8;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
        *(uint32_u *)&local_58[8] = 0;
        v19 = *(uint64_u *)local_58;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            *(uint64_u *)local_58 = 0;
        }
        sub_1402eba80(local_98, 0);
        v20 = *(uint64_u *)local_78;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            *(uint64_u *)local_78 = 0;
        }
        *(uint64_u *)&local_98[8] = 0;
        v21 = *(uint64_u *)local_98;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        if (v15 == 0) {
            return (void *)v15;
        }
    }
    if ((uint32_t)a3 != 0 || local_a8 == (uint32_t)a3) {
        v1->f0x50_32 = 1;
    }
    return (void *)v15;
}
