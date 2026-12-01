/* sub_140e7e4c0 @ 0x140e7e4c0
 * 255 bytes, 3 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7e50a (indirect)
 *   0x140e7e52b (indirect)
 *   0x140e7e556 (indirect)
 *   0x140e7e57e sub_140ee0990
 *   0x140e7e598 sub_1402d2910
 *   0x140e7e5a3 sub_1402d35a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7e4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7e4c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e4c0_2) == 12, "");

struct s_140e7e4c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e4c0_1) == 48, "");

struct s_140ee0990_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee0990_2; /* likely: accessed elsewhere (types.h) */

struct s_140e7e4c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e4c0_32) == 12, "");

// 0x140e7e4c0 sub_140e7e4c0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140e7e4c0(struct s_140ee0990_0 *a1, struct s_140e7e4c0_1 *a2, struct s_140e7e4c0_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4;
    struct s_140e7e4c0_32 *v7;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_38 = local_48;
    local_30 = local_40;
    v7 = (struct s_140e7e4c0_32 *)sub_140ee0990(a1, local_28, shadow_1, &local_38);
    a3->f0x0_64 = v7->f0x0_64;
    a3->f0x8_32 = v7->f0x8_32;
    sub_1402d2910((void *)a3 + 16, (void *)v7 + 16);
    sub_1402d35a0(local_18);
    return;
}
