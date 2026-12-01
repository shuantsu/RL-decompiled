/* sub_140c1dd40 @ 0x140c1dd40
 * 519 bytes, 30 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419decd0
 * calls:
 *   0x140c1dd78 sub_140312940
 *   0x140c1ddb1 sub_1402d97d0
 *   0x140c1ddc6 sub_140312940
 *   0x140c1ddf3 sub_1402d97d0
 *   0x140c1de20 sub_140324820
 *   0x140c1de3f sub_140324820
 *   0x140c1de54 sub_140398300
 *   0x140c1deaa sub_140324c10
 *   0x140c1dec8 sub_140324e20
 *   0x140c1dedf _wcsicmp (import)
 *   0x140c1deef sub_140324820
 *   0x140c1df21 sub_140398300
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d781a8 u"../Web"
 *   0x141d781c0 u"../%s"
 *   0x141d781d0 u"..%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7819c g_141d7819c arg
 *   0x141d781a0 g_141d781a0 arg
 *   0x141d781b8 g_141d781b8 arg
 * interface:
 *   signature: i64@rax sub_140c1dd40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1dd40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1dd40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1dd40_0) == 204, "");

// 0x140c1dd40 sub_140c1dd40 (519 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140c1dd40(struct s_140c1dd40_0 *a1, struct s_140398300_0 *a2)
{
    uint32_t v1, v3, v6, v15;
    uint8_t v2;
    uint64_t v4, v5, v8, v12, v13, v14, v16, v17;
    bool v7;
    int32_t v9, v10, v11;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];

    local_58 = 0;
    sub_140312940(&local_40, &g_141d7819c);
    local_58 = 1;
    if ((int32_t)sub_1402d97d0((void *)a1 + 192, *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, 0, 0, 0xffffffff) > -1) {
        v1 = 1;
        v2 = 1;
    } else {
        sub_140312940(&local_50, &g_141d781a0);
        local_58 = 3;
        if ((int32_t)sub_1402d97d0((void *)a1 + 192, *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, 0, 0, 0xffffffff) > -1) {
            v1 = 3;
            v2 = 1;
        } else {
            v1 = 3;
            v2 = 0;
        }
    }
    if (((uint8_t)v1 & 2) != 0) {
        v3 = v1 & 0xfffffffd;
        local_58 = v3;
        *(uint64_u *)local_48 = 0;
        v4 = local_50;
        if (v4 == 0) {
            v1 = v3;
        } else {
            sub_140324820(v4) /* likely */;
            local_50 = 0;
            v1 = v3;
        }
    }
    if (((uint8_t)v1 & 1) != 0) {
        *(uint64_u *)local_38 = 0;
        v5 = local_40;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    }
    if (v2 == 0) {
        v6 = a1->f0xc8_32;
        v7 = v6 == 0;
        if (v7) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a1->f0xc0_64;
        }
        v9 = v7 ? 0 : v6 - 1;
        v10 = v9 > 1 ? 1 : v9;
        v11 = v10 == 0 ? 0 : v10 + 1;
        local_40 = 0;
        *(uint32_u *)local_38 = v11;
        *(uint32_u *)&local_38[4] = v11;
        if (v11 < 1) {
            v12 = 0;
            v13 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_40 = v12;
            v13 = v12;
        }
        if (v11 != 0) {
            sub_140324e20(v12, v8, (uint32_t)v11) /* likely */;
        }
        v14 = _wcsicmp(v11 != 0 ? v13 : (uint64_t)&g_141a682c0, &g_141d781b8) /* likely */;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v15 = a1->f0xc8_32;
        if ((uint32_t)v14 == 0) {
            if (v15 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = a1->f0xc0_64;
            }
            v17 = (uint64_t)u"..%s";
        } else {
            if (v15 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = a1->f0xc0_64;
            }
            v17 = (uint64_t)u"../%s";
        }
        sub_140398300(a2, v17, v16) /* likely */;
    } else {
        sub_140398300(a2, u"../Web") /* likely */;
    }
    return a2;
}
