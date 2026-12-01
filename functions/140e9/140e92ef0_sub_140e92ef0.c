/* sub_140e92ef0 @ 0x140e92ef0
 * 314 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e92f54 (indirect)
 *   0x140e92f92 (indirect)
 *   0x140e92fa5 sub_140f7c8d0
 *   0x140e92fce _wcsicmp (import)
 *   0x140e92ff2 sub_140324820
 *   0x140e9300a sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e92ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e92ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92ef0_1) == 48, "");

struct s_140e92ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92ef0_0) == 104, "");

struct s_140e92ef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92ef0_32) == 12, "");

// 0x140e92ef0 sub_140e92ef0 (314 bytes)
// likely: that there is no result (heuristic)
void sub_140e92ef0(struct s_140e92ef0_0 *a1, struct s_140e92ef0_1 *a2, void *a3)
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4, v10, v11, v12, v13;
    uint8_t v7;
    uint32_t v8;
    struct s_140e92ef0_32 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)local_38;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (a1->f0x60_64 != *(uint64_u *)v4) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (struct s_140e92ef0_32 *)sub_140f7c8d0(a1, &local_48);
        if (*(uint32_u *)(v4 + 16) == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = *(uint64_u *)(v4 + 8);
        }
        if (v9->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v9->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v11, v10) /* likely */ == 0) {
            v7 = 1;
            v8 = 1;
        } else {
            v7 = 1;
            v8 = 0;
        }
    }
    if ((v7 & 1) != 0) {
        local_40 = 0;
        v12 = local_48;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    *(uint32_u *)a3 = v8;
    local_28 = 0;
    v13 = *(uint64_u *)&local_38[8];
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
