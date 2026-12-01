/* sub_140e48580 @ 0x140e48580
 * 395 bytes, 13 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4860e sub_1402d32a0
 *   0x140e48635 sub_140703d60
 *   0x140e48661 sub_1402d81e0
 *   0x140e48684 wcscmp (import)
 *   0x140e4869b sub_1403963c0
 *   0x140e486ab sub_140e48710
 *   0x140e486bf sub_140324820
 *   0x140e486cc sub_1402d3310
 *   0x140e486df sub_140324820
 *   0x140e486ee __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e5c960 u"PsyNetStaticData LoadFromSignedUTF8 - signature does not mat..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e5bdd8 g_141e5bdd8 read|addr|indexed 1
 *   0x141e5bdf8 g_141e5bdf8 read|addr|indexed 1
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140e48580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e48710_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140e48580_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48580_2) == 12, "");

struct s_140e48580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48580_1) == 12, "");

struct s_140e48710_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e48580 sub_140e48580 (395 bytes)
// likely: the result (heuristic)
int32_t sub_140e48580(struct s_140e48710_0 *a1, struct s_140e48580_1 *a2, struct s_140e48580_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0;
    local_38 = 0;
    v1 = 0;
    v2 = 0;
    do {
        *(uint8_t *)(&local_68[9] + v2 + 23) = *(uint8_t *)(g_141e5bdf8 + (v1 & 3)) ^ *(uint8_t *)(g_141e5bdd8 + v2);
        v1 = v1 + 1;
        v2 = v2 + 1;
    } while (v2 != 32);
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    sub_1402d32a0(local_58);
    sub_140703d60(local_58, &local_48, 32, a2->f0x0_64, a2->f0x8_32, &local_78) /* likely */;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)local_68 = local_78;
    *(uint32_u *)&local_68[8] = *(uint32_u *)local_70;
    *(uint128_u *)local_68 = *(uint128_u *)local_68;
    sub_1402d81e0(local_68, &local_88);
    if (a3->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a3->f0x0_64;
    }
    if ((uint32_t)wcscmp(*(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, v3) /* likely */ == 0) {
        v4 = (uint32_t)sub_140e48710(a1, a2);
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PsyNetStaticData LoadFromSignedUTF8 - signature does not match") /* likely */;
        v4 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v5 = local_88;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_88 = 0;
    }
    sub_1402d3310(local_58);
    *(uint64_u *)local_70 = 0;
    v6 = local_78;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v4;
}
