/* sub_140e703d0 @ 0x140e703d0
 * 541 bytes, 19 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e70422 sub_140324c10
 *   0x140e70443 memcpy (import)
 *   0x140e70454 sub_140337680
 *   0x140e70467 sub_140324820
 *   0x140e704a6 sub_140324c10
 *   0x140e704c7 memcpy (import)
 *   0x140e704d8 sub_140337680
 *   0x140e704eb sub_140324820
 *   0x140e70551 sub_140e29290
 *   0x140e70571 wcscmp (import)
 *   0x140e70589 sub_140324820
 *   0x140e705aa sub_140324820
 *   0x140e705c0 sub_140324820
 *   0x140e705cf __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e5c210 u"PsySig"
 *   0x141e5c220 u"PsyTime"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e5c180 g_141e5c180 read|addr|indexed 1
 *   0x141e5c1a0 g_141e5c1a0 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_140e703d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e703d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e703d0_1) == 104, "");

// 0x140e703d0 sub_140e703d0 (541 bytes)
// likely: the result (heuristic)
int32_t sub_140e703d0(uint64_t a1, struct s_140e703d0_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v4, v7, v9, v11, v12, v14, v15;
    int32_t v3, v8;
    uint32_t v5, v10, v13;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a2->f0x60_64;
    local_78 = 0;
    *(uint32_u *)local_70 = 7;
    *(uint32_u *)&local_70[4] = 7;
    v2 = sub_140324c10(0, 14, 8) /* likely */;
    local_78 = v2;
    v3 = *(uint32_u *)local_70;
    if (v3 != 0) {
        memcpy(v2, u"PsySig", (int64_t)v3 << 1) /* likely */;
    }
    sub_140337680(v1, &local_58, &local_78);
    *(uint64_u *)local_70 = 0;
    v4 = local_78;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = *(uint32_u *)local_50;
    if ((v5 == 0 ? 0 : v5 - 1) != 0) {
        v6 = (void *)a2->f0x60_64;
        local_78 = 0;
        *(uint32_u *)local_70 = 8;
        *(uint32_u *)&local_70[4] = 8;
        v7 = sub_140324c10(0, 16, 8) /* likely */;
        local_78 = v7;
        v8 = *(uint32_u *)local_70;
        if (v8 != 0) {
            memcpy(v7, u"PsyTime", (int64_t)v8 << 1) /* likely */;
        }
        sub_140337680(v6, &local_68, &local_78);
        *(uint64_u *)local_70 = 0;
        v9 = local_78;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        local_38 = 0;
        local_28 = 0;
        v10 = 0;
        v11 = 0;
        do {
            *(uint8_t *)(&local_60[1] + v11 + 39) = *(uint8_t *)(g_141e5c1a0 + (v10 & 3)) ^ *(uint8_t *)(g_141e5c180 + v11);
            v10 = v10 + 1;
            v11 = v11 + 1;
        } while (v11 != 32);
        sub_140e29290(&local_48, &local_38, (void *)a2 + 104, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0);
        v12 = local_48;
        v13 = (uint32_t)wcscmp(*(uint32_u *)local_40 != 0 ? v12 : (uint64_t)&g_141a682c0, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */ == 0;
        *(uint64_u *)local_40 = 0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_48 = 0;
        }
        local_38 = 0;
        local_28 = 0;
        *(uint64_u *)local_60 = 0;
        v14 = local_68;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_68 = 0;
        }
    } else {
        v13 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v15 = local_58;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return v13;
}
