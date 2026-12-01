/* sub_1403c3700 @ 0x1403c3700
 * 714 bytes, 28 blocks, 166 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * funclets: catch sub_1419bce40
 * calls:
 *   0x1403c3743 sub_140338f40
 *   0x1403c374f sub_14033a0d0
 *   0x1403c3787 sub_1403c39d0
 *   0x1403c37dc sub_140324c10
 *   0x1403c37ff memcpy (import)
 *   0x1403c3811 sub_1403ab3f0
 *   0x1403c383a sub_1403ab3f0
 *   0x1403c387b sub_140324c10
 *   0x1403c389e memcpy (import)
 *   0x1403c38b0 sub_1403ab3f0
 *   0x1403c38cf sub_1403ab3f0
 *   0x1403c38f9 sub_140395de0
 *   0x1403c3908 sub_1403117d0
 *   0x1403c3916 sub_1403a5030
 *   0x1403c3931 sub_140324820
 *   0x1403c394d sub_140324820
 *   0x1403c3966 sub_140324820
 *   0x1403c3985 sub_140324820
 *   0x1403c39a1 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1403c3700: likely: the text leaves out a computation its likely facts hide: select at 0x1403c38be from icmp at 0x1403c38be (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1403c3908
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6d0 u"None"
 *   0x141b6b6b8 u"Core"
 *   0x141b6b6c8 u"LoadClassMismatch"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: i64@rax sub_1403c3700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403c3700_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403c3700_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c3700_16) == 136, "");

struct s_1403c3700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c3700_32) == 8, "");

// 0x1403c3700 sub_1403c3700 (714 bytes)
// likely: the result (heuristic)
struct s_1403c3700_16 *sub_1403c3700(struct s_1403ab3f0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v6, v8, v9, v11, v13, v14, v15, v16, v17, v18;
    struct s_1403c3700_16 *v2, *v3;
    bool v4;
    uint32_t v5, v10;
    int32_t v7, v12;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = *(uint64_u *)&g_1423de378;
    if (v1 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(uint64_u *)&g_1423de378;
    }
    v2 = (struct s_1403c3700_16 *)sub_1403c39d0(v1, a2, a3, a4, a5 | 8, a6, 1) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    v3 = v2;
    do {
        if ((void *)v3 == a1) {
            return v2;
        }
        v3 = (struct s_1403c3700_16 *)v3->f0x80_64;
    } while (v3 != NULL);
    v4 = a1 != NULL;
    if (v4) {
        sub_1403ab3f0(a1, &local_58, 0);
        v5 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 5;
        *(uint32_u *)&local_50[4] = 5;
        v6 = sub_140324c10(0, 10, 8) /* likely */;
        local_58 = v6;
        v7 = *(uint32_u *)local_50;
        if (v7 == 0) {
            v5 = v7;
        } else {
            memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            v5 = *(uint32_u *)local_50;
        }
    }
    v8 = v5 != 0 ? local_58 : (uint64_t)&g_141a682c0;
    sub_1403ab3f0(v2, &local_38, 0);
    v9 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    if (v4) {
        sub_1403ab3f0(a1, &local_68, 0);
        v10 = *(uint32_u *)local_60;
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v11 = sub_140324c10(0, 10, 8) /* likely */;
        local_68 = v11;
        v12 = *(uint32_u *)local_60;
        if (v12 == 0) {
            v10 = v12;
        } else {
            memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
            v10 = *(uint32_u *)local_60;
        }
    }
    v13 = v10 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    sub_1403ab3f0(v2, &local_48, 0);
    sub_1403a5030(sub_1403117d0(*(uint64_u *)sub_140395de0(&local_28, u"LoadClassMismatch", u"Core", 0), v13), v9, v8) /* likely */;
    local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_28 = 0;
    }
    local_40 = 0;
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v16 = local_68;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v17 = local_38;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v18 = local_58;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return v2;
}
