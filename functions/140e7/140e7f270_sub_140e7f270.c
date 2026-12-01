/* sub_140e7f270 @ 0x140e7f270
 * 363 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7f2b9 (indirect)
 *   0x140e7f2e4 (indirect)
 *   0x140e7f2f3 sub_140398f40
 *   0x140e7f31d _wcsicmp (import)
 *   0x140e7f334 sub_140324820
 *   0x140e7f34b sub_140398f40
 *   0x140e7f35b sub_1402d3fe0
 *   0x140e7f370 sub_140324820
 *   0x140e7f38b sub_1403a6150
 *   0x140e7f397 sub_14081cdb0
 *   0x140e7f3ab sub_1403b19b0
 *   0x140e7f3c0 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e93f38 u"OnlinePresenceMessage"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7f270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7f270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f270_1) == 48, "");

struct s_140e7f270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14081cdb0_0 * */
    uint8_t _pad_0x58[120];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f270_0) == 220, "");

struct s_140e7f270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f270_32) == 12, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e7f270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f270_33) == 8, "");

struct s_14081cdb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b19b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e7f270 sub_140e7f270 (363 bytes)
// likely: that there is no result (heuristic)
void sub_140e7f270(struct s_140e7f270_0 *a1, struct s_140e7f270_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v7, v8, v9, v10, v12;
    struct s_140e7f270_32 *v5;
    struct s_140e7f270_33 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_28 = 0;
    local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140e7f270_32 *)sub_140398f40(&local_28, &local_18, 0);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    if (a1->f0xd8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a1->f0xd0_64;
    }
    v8 = _wcsicmp(v7, v6) /* likely */;
    local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if ((uint32_t)v8 != 0) {
        sub_1402d3fe0((void *)a1 + 208, sub_140398f40(&local_28, &local_18, 0));
        local_10 = 0;
        v10 = local_18;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v11 = (struct s_140e7f270_33 *)sub_1403a6150(shadow_0, u"OnlinePresenceMessage", 1);
        sub_1403b19b0(a1, sub_14081cdb0(a1->f0x50_64, v11->f0x0_64), 0xffffffff);
    }
    local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
