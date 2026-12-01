/* sub_14054e440 @ 0x14054e440
 * 463 bytes, 11 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054e492 sub_1402ef3f0
 *   0x14054e4c6 sub_1405465f0
 *   0x14054e4f6 sub_1402ef3f0
 *   0x14054e523 sub_1405465f0
 *   0x14054e543 sub_140499610
 *   0x14054e54f sub_14049a890
 *   0x14054e560 sub_1403ada40
 *   0x14054e58c sub_1403b9410
 *   0x14054e59b sub_1403a75f0
 *   0x14054e5a7 sub_1403a75f0
 *   0x14054e5ca sub_1403a9c70
 *   0x14054e5db (indirect)
 *   0x14054e5ed sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141bef2e8 u"InGameAdManagerClassName"
 *   0x141bef320 u"PlatformInterface"
 *   0x141bef350 u"InGameAdManagerFallbackClassName"
 *   0x141bef398 u"PlatformInterface"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f4b88 g_1424f4b88 read|write 8
 *   0x1424f71c0 g_1424f71c0 read|write 8
 *   0x1424fbe88 g_1424fbe88 read 8
 * interface:
 *   signature: i64@rax sub_14054e440()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14054e440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054e440_32) == 8, "");

// 0x14054e440 sub_14054e440 (463 bytes)
// likely: the result (heuristic)
uint64_t sub_14054e440(void)
{
    uint64_t v1, v8, v9;
    uint32_t v2, v4;
    struct s_1403b9410_0 *v3;
    struct s_1403b9410_1 *v5;
    struct s_1403a75f0_0 *v6;
    struct s_14054e440_32 *v7;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)&g_1424f71c0;
    if (v1 != 0) {
        return v1;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"PlatformInterface", u"InGameAdManagerClassName", &local_18, &g_1423b9700);
    v2 = *(uint32_u *)local_10;
    if ((v2 == 0 ? 0 : v2 - 1) != 0) {
        v3 = (struct s_1403b9410_0 *)sub_1405465f0(0, v2 != 0 ? local_18 : (uint64_t)&g_141a682c0, 0, 0, 0);
        if (v3 != NULL) goto L_b7;
    }
    sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"PlatformInterface", u"InGameAdManagerFallbackClassName", &local_18, &g_1423b9700);
    v4 = *(uint32_u *)local_10;
    if ((v4 == 0 ? 0 : v4 - 1) != 0) {
        v3 = (struct s_1403b9410_0 *)sub_1405465f0(0, v4 != 0 ? local_18 : (uint64_t)&g_141a682c0, 0, 0, 0);
        if (v3 != NULL) goto L_b7;
    }
    v3 = *(ptr_u *)&g_1424f4b88;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f4b88 = sub_140499610(u"Engine");
        sub_14049a890();
        v3 = *(ptr_u *)&g_1424f4b88;
    }
L_b7:
    shadow_0 = 0;
    v5 = (struct s_1403b9410_1 *)sub_1403ada40();
    v6 = (struct s_1403a75f0_0 *)sub_1403b9410(v3, v5, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)&g_1424f71c0 = v6;
    sub_1403a75f0(v6);
    sub_1403a75f0(*(uint64_u *)&g_1424f71c0);
    v7 = *(ptr_u *)&g_1424f71c0;
    v8 = *(uint64_u *)(v7->f0x0_64 + 536);
    ((fn_t)v8)(v7, sub_1403a9c70(v7, *(uint64_u *)&g_1424fbe88, 0), 0, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return *(uint64_u *)&g_1424f71c0;
}
