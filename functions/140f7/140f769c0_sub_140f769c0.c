/* sub_140f769c0 @ 0x140f769c0
 * 836 bytes, 45 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f769ed sub_1403963c0
 *   0x140f76a18 sub_140324c10
 *   0x140f76a39 memcpy (import)
 *   0x140f76a47 sub_1403ad960
 *   0x140f76a6a sub_1403963c0
 *   0x140f76a7d sub_140324820
 *   0x140f76aa9 sub_140324c10
 *   0x140f76aca memcpy (import)
 *   0x140f76ad8 sub_1403ad960
 *   0x140f76af4 sub_1403963c0
 *   0x140f76b07 sub_140324820
 *   0x140f76b17 sub_1403ad960
 *   0x140f76b33 sub_1403963c0
 *   0x140f76b46 sub_140324820
 *   0x140f76b5f sub_1405b61e0
 *   0x140f76b6b sub_1405ba710
 *   0x140f76b9f sub_140371760
 *   0x140f76bb1 sub_140371760
 *   0x140f76bbd sub_1403c4d50
 *   0x140f76bd9 sub_1403963c0
 *   0x140f76bec sub_140324820
 *   0x140f76c3c (indirect)
 *   0x140f76c73 sub_1403ad9a0
 *   0x140f76c7f sub_1403ae6f0
 *   0x140f76cbd sub_140f77b20
 *   0x140f76cce sub_14030bc60
 * tail calls:
 *   sub_1403963c0
 * structure: 25 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141e7dfe0 u"    \"Class\" : \"%s\","
 *   0x141e7e008 u"    \"Archetype\" : \"%s\","
 *   0x141e7e038 u"    \"Name\" : \"%s\","
 *   0x141e7e060 u"    \"State\" : \"%s\","
 *   0x141e7e088 u"},"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7dfdc g_141e7dfdc arg
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141a68160 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f769c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f769c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f769c0_32 * */
    uint64_t f0x58_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f769c0_1) == 96, "");

struct class_141a68160; /* likely: a class, its layout is in types.h */

struct s_140f769c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_140f769c0_32 * */
    uint64_t f0x88_64; /* struct s_140f769c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f769c0_32) == 144, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f769c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f769c0_33) == 12, "");

struct s_140f769c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f769c0_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140f769c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f769c0_34) == 104, "");

struct s_140f769c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f769c0_35) == 492, "");

// 0x140f769c0 sub_140f769c0 (836 bytes)
// likely: that there is no result (heuristic)
void sub_140f769c0(struct class_141a68160 *this, struct s_140f769c0_1 *a2, uint32_t a3)
{
    struct s_140f769c0_32 *v1, *v13, *v17;
    uint32_t v2, v7;
    uint64_t v3, v5, v8, v10, v11, v15, v16, v19;
    int32_t v4, v9;
    struct s_1403ad810_0 *v6;
    void *v12;
    struct s_140f769c0_33 *v14;
    struct s_140f769c0_34 *v18;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1403963c0(this, &g_141e7dfdc) /* likely */;
    v1 = (struct s_140f769c0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        sub_1403ad960(v1, &local_38, 0);
        v2 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v3 = sub_140324c10(v1, 10, 8) /* likely */;
        local_38 = v3;
        v4 = *(uint32_u *)local_30;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"None", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_30;
        }
    }
    sub_1403963c0(this, u"    \"Class\" : \"%s\",", v2 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    v6 = (struct s_1403ad810_0 *)a2->f0x58_64;
    if (v6 != NULL) {
        sub_1403ad960(v6, &local_38, 0);
        v7 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v8 = sub_140324c10(v6, 10, 8) /* likely */;
        local_38 = v8;
        v9 = *(uint32_u *)local_30;
        if (v9 == 0) {
            v7 = v9;
        } else {
            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
            v7 = *(uint32_u *)local_30;
        }
    }
    sub_1403963c0(this, u"    \"Archetype\" : \"%s\",", v7 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v10 = local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    sub_1403ad960(a2, &local_38, 0);
    sub_1403963c0(this, u"    \"Name\" : \"%s\",", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    v12 = *(ptr_u *)&g_1424f7ea8;
    if (v12 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v12 = *(ptr_u *)&g_1424f7ea8;
        if (v12 == NULL) goto L_b22;
    }
    v13 = (struct s_140f769c0_32 *)a2->f0x50_64;
    if (v13 != NULL) {
        while (v13 != v12) {
            v13 = (struct s_140f769c0_32 *)v13->f0x80_64;
            if (v13 == NULL) goto L_b27;
        }
    L_b22:
        if (*(uint64_u *)sub_140371760(a2, shadow_1) != 0) {
            v14 = (struct s_140f769c0_33 *)sub_1403c4d50(sub_140371760(a2, shadow_1), &local_38);
            if (v14->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v14->f0x0_64;
            }
            sub_1403963c0(this, u"    \"State\" : \"%s\",", v15) /* likely */;
            *(uint64_u *)local_30 = 0;
            v16 = local_38;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
        }
    }
L_b27:
    v17 = (struct s_140f769c0_32 *)a2->f0x50_64;
    local_38 = (uint64_t)v17;
    local_28 = 1;
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_140f769c0_34 *)v17->f0x88_64;
        for (;;) {
            while (v18 != NULL) {
                if ((*(uint32_u *)(v18->f0x50_64 + 488) & 0x8000) != 0) goto break_b35;
                v18 = (struct s_140f769c0_34 *)v18->f0x60_64;
            }
            v17 = (struct s_140f769c0_32 *)VCALL(v17, 82)(v17) /* likely */;
            if (v17 == NULL) break;
            v18 = (struct s_140f769c0_34 *)v17->f0x88_64;
        }
    }
break_b35:
    local_38 = (uint64_t)v17;
    if (v18 == NULL) {
        sub_1403963c0(this, u"},") /* likely */; return;
    }
    do {
        v19 = *(uint64_u *)&g_142471e78;
        if (v19 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v19 = *(uint64_u *)&g_142471e78;
        }
        if (v18->f0x40_64 == v19) break;
        if (v18 == NULL || (*(uint32_u *)(v18->f0x50_64 + 488) & 0x800000) == 0) {
            sub_140f77b20(this, a2, a2, a2->f0x58_64, v18, a3) /* likely */;
        }
        *(uint64_u *)local_30 = v18->f0x60_64;
        sub_14030bc60(&local_38);
        v18 = *(ptr_u *)local_30;
    } while (v18 != NULL);
    sub_1403963c0(this, u"},") /* likely */; return;
}
