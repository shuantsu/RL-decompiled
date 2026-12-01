/* sub_14054d630 @ 0x14054d630
 * 445 bytes, 10 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d682 sub_1402ef3f0
 *   0x14054d6a9 sub_14040c6b0
 *   0x14054d6c2 sub_1403c3700
 *   0x14054d6ee sub_1402ef3f0
 *   0x14054d70b sub_14040c6b0
 *   0x14054d724 sub_1403c3700
 *   0x14054d731 sub_14040c6b0
 *   0x14054d73e sub_1403ada40
 *   0x14054d76a sub_1403b9410
 *   0x14054d779 sub_1403a75f0
 *   0x14054d785 sub_1403a75f0
 *   0x14054d7a8 sub_1403a9c70
 *   0x14054d7b9 (indirect)
 *   0x14054d7cb sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bef4b0 u"AnalyticEventsInterfaceClassName"
 *   0x141bef4f8 u"PlatformInterface"
 *   0x141bef520 u"AnalyticEventsInterfaceFallbackClassName"
 *   0x141bef578 u"PlatformInterface"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f71d0 g_1424f71d0 read|write 8
 *   0x1424fbe88 g_1424fbe88 read 8
 * interface:
 *   signature: i64@rax sub_14054d630()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14054d630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054d630_32) == 8, "");

// 0x14054d630 sub_14054d630 (445 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14054d630(void)
{
    void *v1, *v3, *v6;
    uint32_t v2, v5;
    struct s_1403b9410_0 *v4;
    struct s_1403b9410_1 *v7;
    struct s_1403a75f0_0 *v8;
    struct s_14054d630_32 *v9;
    uint64_t v10, v11;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f71d0;
    if (v1 != NULL) {
        return v1;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"PlatformInterface", u"AnalyticEventsInterfaceClassName", &local_18, &g_1423b9700);
    v2 = *(uint32_u *)local_10;
    if ((v2 == 0 ? 0 : v2 - 1) != 0) {
        v3 = (void *)(v2 != 0 ? local_18 : (uint64_t)&g_141a682c0);
        v4 = (struct s_1403b9410_0 *)sub_1403c3700(sub_14040c6b0(), 0, v3, 0, 0, 0);
        if (v4 != NULL) goto L_b6;
    }
    sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"PlatformInterface", u"AnalyticEventsInterfaceFallbackClassName", &local_18, &g_1423b9700);
    v5 = *(uint32_u *)local_10;
    if ((v5 == 0 ? 0 : v5 - 1) == 0) {
        v4 = (struct s_1403b9410_0 *)sub_14040c6b0();
    } else {
        v6 = (void *)(v5 != 0 ? local_18 : (uint64_t)&g_141a682c0);
        v4 = (struct s_1403b9410_0 *)sub_1403c3700(sub_14040c6b0(), 0, v6, 0, 0, 0);
        if (v4 == NULL) {
            v4 = (struct s_1403b9410_0 *)sub_14040c6b0();
        }
    }
L_b6:
    shadow_0 = 0;
    v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    v8 = (struct s_1403a75f0_0 *)sub_1403b9410(v4, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)&g_1424f71d0 = v8;
    sub_1403a75f0(v8);
    sub_1403a75f0(*(uint64_u *)&g_1424f71d0);
    v9 = *(ptr_u *)&g_1424f71d0;
    v10 = *(uint64_u *)(v9->f0x0_64 + 536);
    ((fn_t)v10)(v9, sub_1403a9c70(v9, *(uint64_u *)&g_1424fbe88, 0), 0, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return *(ptr_u *)&g_1424f71d0;
}
