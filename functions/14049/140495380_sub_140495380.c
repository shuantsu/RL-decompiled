/* sub_140495380 @ 0x140495380
 * 436 bytes, 34 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404953c6 _wcsicmp (import)
 *   0x1404953ee _wcsicmp (import)
 *   0x140495416 _wcsicmp (import)
 *   0x14049544e sub_140396e40
 *   0x140495472 sub_140396e40
 *   0x140495496 sub_140396e40
 *   0x1404954b4 sub_140396e40
 *   0x1404954c3 sub_1402d2e70
 *   0x1404954f0 sub_1403963c0
 *   0x140495517 sub_1403963c0
 *   0x14049552a sub_1403963c0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6dc u"R="
 *   0x141a8a6e4 u"G="
 *   0x141a8a6ec u"B="
 *   0x141a8a6f4 u"A="
 *   0x141ba1590 u"<TeamID> of either 'Team0', 'Team1', or 'Neutral' should be ..."
 *   0x141ba1670 u"<ColorString> of the format \"R=n, B=0, G=0,\" should be passe..."
 *   0x141ba1740 u"Team0"
 *   0x141ba1750 u"Team1"
 *   0x141ba1760 u"Neutral"
 *   0x141ba1770 u"<TeamID> should be either 'Team0', 'Team1', or 'Neutral'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f35c0 g_1424f35c0 addr
 *   0x1424f35d0 g_1424f35d0 addr
 *   0x1424f35e0 g_1424f35e0 addr
 * interface:
 *   signature: void sub_140495380(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140495380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140495380_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495380_0) == 12, "");

struct s_140495380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495380_32) == 28, "");

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140495380 sub_140495380 (436 bytes)
// likely: that there is no result (heuristic)
void sub_140495380(struct s_140495380_0 *a1)
{
    int32_t v1;
    struct s_140495380_32 *v2;
    uint64_t v3, v4, v5;
    void *v6, *v7, *v8, *v9, *v10;
    uint8_t local_18[16];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32;
    if (v1 < 1 || v1 < 2) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"<TeamID> of either 'Team0', 'Team1', or 'Neutral' should be passed as the first arg to SetHighContrastColor") /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"<ColorString> of the format \"R=n, B=0, G=0,\" should be passed as the second arg to SetHighContrastColor") /* likely */;
        return;
    }
    v2 = (struct s_140495380_32 *)a1->f0x0_64;
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v3, u"Team0") /* likely */ != 0) {
        if (v2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v2->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v4, u"Team1") /* likely */ != 0) {
            if (v2->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v2->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v5, u"Neutral") /* likely */ != 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"<TeamID> should be either 'Team0', 'Team1', or 'Neutral'") /* likely */;
                return;
            }
            v6 = (void *)&g_1424f35e0;
        } else {
            v6 = (void *)&g_1424f35d0;
        }
    } else {
        v6 = (void *)&g_1424f35c0;
    }
    *(uint32_u *)shadow_0 = 0xff000000;
    if (v2->f0x18_32 == 0) {
        v7 = (void *)&g_141a682c0;
    } else {
        v7 = (void *)v2->f0x10_64;
    }
    if ((uint32_t)sub_140396e40(v7, u"R=", &shadow_0[2]) != 0) {
        if (v2->f0x18_32 == 0) {
            v8 = (void *)&g_141a682c0;
        } else {
            v8 = (void *)v2->f0x10_64;
        }
        if ((uint32_t)sub_140396e40(v8, u"G=", &shadow_0[1]) != 0) {
            if (v2->f0x18_32 == 0) {
                v9 = (void *)&g_141a682c0;
            } else {
                v9 = (void *)v2->f0x10_64;
            }
            sub_140396e40(v9, u"B=", shadow_0);
        }
    }
    if (v2->f0x18_32 == 0) {
        v10 = (void *)&g_141a682c0;
    } else {
        v10 = (void *)v2->f0x10_64;
    }
    sub_140396e40(v10, u"A=", &shadow_0[3]);
    *(uint128_u *)v6 = *(uint128_u *)sub_1402d2e70(local_18, shadow_0);
    return;
}
