/* sub_140e7d700 @ 0x140e7d700
 * 305 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7d735 (indirect)
 *   0x140e7d737 sub_140446820
 *   0x140e7d7a0 sub_140376a60
 *   0x140e7d7e4 sub_14044d100
 *   0x140e7d81b sub_1403963c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e885a0 u"%d-%d-%d %d-%d-%d"
 *   0x141e88640 u"UReplay_TA::GetEpochFromReplayDate - invalid DateTime string..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7d700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7d700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d700_1) == 48, "");

struct s_140e7d700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d700_0) == 292, "");

struct s_140e7d700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d700_32) == 104, "");

struct s_140e7d700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d700_33) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e7d700 sub_140e7d700 (305 bytes)
// likely: that there is no result (heuristic)
void sub_140e7d700(struct s_140e7d700_0 *a1, struct s_140e7d700_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v5, v6;
    struct s_140e7d700_32 *v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e7d700_32 *)sub_140446820();
    if (a1->f0x120_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a1->f0x118_64;
    }
    if ((uint32_t)sub_140376a60(v5, u"%d-%d-%d %d-%d-%d", &local_34, &local_38, &shadow_3, &shadow_2, &shadow_1, &shadow_0) /* likely */ == 6) {
        *(uint64_u *)a3 = *(uint64_u *)(sub_14044d100(v4, local_34, local_38, shadow_3, shadow_2, shadow_1, shadow_0, 1) + 96);
        return;
    }
    if (a1->f0x120_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = a1->f0x118_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UReplay_TA::GetEpochFromReplayDate - invalid DateTime string '%s'", v6) /* likely */;
    *(uint64_u *)a3 = v4->f0x60_64;
    return;
}
