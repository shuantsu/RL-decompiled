/* sub_1402fe370 @ 0x1402fe370
 * 472 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402fe39b sub_14038f5c0
 *   0x1402fe419 class_141b5e8a8::class_141b5e8a8
 *   0x1402fe43c sub_1403ad9a0
 *   0x1402fe448 sub_1403ae6f0
 *   0x1402fe466 sub_1403ad9a0
 *   0x1402fe472 sub_1403ae6f0
 *   0x1402fe484 sub_14033a060
 *   0x1402fe490 sub_1403ada40
 *   0x1402fe4c4 sub_1403b9410
 *   0x1402fe4e8 (indirect)
 *   0x1402fe4f7 sub_1403c4d50
 *   0x1402fe51d sub_1403963c0
 *   0x1402fe532 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a6b180 u"Using feature set %s"
 *   0x141a8a0ba u"FeatureSystem"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423d20c0 g_1423d20c0 read|write 8
 *   0x1423d20c8 g_1423d20c8 write 8
 *   0x1423db450 g_1423db450 read|arg|stored 8
 *   0x1423db458 g_1423db458 arg
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_1402fe370()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1402fe370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe370_32) == 104, "");

struct s_1402fe370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe370_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402fe370 sub_1402fe370 (472 bytes)
// likely: that there is no result (heuristic)
void sub_1402fe370(void)
{
    struct s_1403b9410_0 *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v4, *v5;
    struct s_1403b9410_1 *v6;
    struct s_1402fe370_32 *v7;
    struct s_1402fe370_33 *v8;
    uint64_t v9, v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = *(ptr_u *)&g_1423d20c0;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v2;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 136, 0x10000008, 0, u"FeatureSystem", u"Core", u"Engine", 0x408408400004000, class_141a8c940__ctor, sub_1402f81a0, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1423d20c0 = v3;
        v4 = *(ptr_u *)&g_142471e78;
        if (v4 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(ptr_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1423d20c0;
        }
        if (v4 != NULL) {
            v5 = v4;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_1423d20c0;
    }
    v6 = (struct s_1403b9410_1 *)sub_1403ada40();
    v7 = (struct s_1402fe370_32 *)sub_1403b9410(v1, v6, shadow_0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)&g_1423d20c8 = v7;
    v7->f0x60_64 = (uint64_t)&g_1423db450;
    ((fn_t)*(uint64_u *)*(uint64_u *)&g_1423db450)(&g_1423db450, v7) /* likely */;
    v8 = (struct s_1402fe370_33 *)sub_1403c4d50(&g_1423db458, &local_28);
    if (v8->f0x8_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = v8->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Using feature set %s", v9) /* likely */;
    local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
