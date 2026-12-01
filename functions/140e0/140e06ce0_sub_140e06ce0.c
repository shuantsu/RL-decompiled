/* sub_140e06ce0 @ 0x140e06ce0
 * 471 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e06d20 (indirect)
 *   0x140e06d4b (indirect)
 *   0x140e06d5d sub_1403378d0
 *   0x140e06d76 sub_14039caf0
 *   0x140e06d90 sub_140397080
 *   0x140e06db3 sub_1402fe580
 *   0x140e06dd4 _wcsicmp (import)
 *   0x140e06deb sub_140324820
 *   0x140e06e08 sub_1402fe580
 *   0x140e06e22 _wcsicmp (import)
 *   0x140e06e39 sub_140324820
 *   0x140e06e6d sub_140396550
 *   0x140e06e82 sub_140324820
 *   0x140e06e9d sub_140396550
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50388 u"SearchType="
 *   0x141e503a0 u"lan"
 *   0x141e503a8 u"internet"
 *   0x141e503c0 u"Invalid search type specified on commandline: %s"
 *   0x141e50448 u"OnlineSearchClass was null!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e06ce0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e06ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06ce0_1) == 48, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e06ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06ce0_32) == 180, "");

struct s_140e06ce0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06ce0_33) == 12, "");

struct s_140e06ce0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06ce0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e06ce0 sub_140e06ce0 (471 bytes)
// likely: that there is no result (heuristic)
void sub_140e06ce0(uint64_t a1, struct s_140e06ce0_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v9, v10, v11, v13, v14, v15, v16;
    struct s_1403378d0_0 *v5;
    uint32_t v7;
    struct s_140e06ce0_33 *v8;
    struct s_140e06ce0_34 *v12;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_1403378d0_0 *)shadow_1;
    if (v5 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"OnlineSearchClass was null!") /* likely */;
    } else {
        v6 = sub_1403378d0(v5, 0) + 176;
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffffe;
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        sub_140397080(sub_14039caf0(), u"SearchType=", &local_28, 1);
        v7 = *(uint32_u *)local_20;
        if ((int32_t)(v7 == 0 ? 0 : v7 - 1) >= 1) {
            v8 = (struct s_140e06ce0_33 *)sub_1402fe580(&local_28, &local_18);
            if (v8->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v8->f0x0_64;
            }
            v10 = _wcsicmp(v9, u"lan") /* likely */;
            local_10 = 0;
            v11 = local_18;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            if ((uint32_t)v10 != 0) {
                v12 = (struct s_140e06ce0_34 *)sub_1402fe580(&local_28, &local_18);
                if (v12->f0x8_32 == 0) {
                    v13 = (uint64_t)&g_141a682c0;
                } else {
                    v13 = v12->f0x0_64;
                }
                v14 = _wcsicmp(v13, u"internet") /* likely */;
                local_10 = 0;
                v15 = local_18;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                if ((uint32_t)v14 != 0) {
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Invalid search type specified on commandline: %s", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                } else {
                    *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffffe;
                }
            } else {
                *(uint32_u *)v6 = *(uint32_u *)v6 | 1;
            }
        }
        *(uint64_u *)local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
    }
    return;
}
