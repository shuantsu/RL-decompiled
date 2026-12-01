/* sub_140e01b90 @ 0x140e01b90
 * 275 bytes, 8 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e01be8 (indirect)
 *   0x140e01c13 (indirect)
 *   0x140e01c2c sub_14038e7a0
 *   0x140e01c39 sub_1404c0400
 *   0x140e01c62 sub_14038f780
 *   0x140e01c78 sub_140324820
 *   0x140e01c89 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e01b90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e01b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01b90_1) == 48, "");

struct s_140e01b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01b90_32) == 136, "");

// 0x140e01b90 sub_140e01b90 (275 bytes)
// likely: that there is no result (heuristic)
void sub_140e01b90(uint64_t a1, struct s_140e01b90_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v5, v7;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[128];
    uint64_t local_28;

    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = sub_1404c0400(*(uint64_u *)(sub_14038e7a0(local_a8, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0) + 128));
    v6 = (void *)local_28;
    if (v6 != NULL) {
        *(uint8_t *)v6 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    *(uint32_u *)a3 = v5;
    *(uint64_u *)local_b0 = 0;
    v7 = local_b8;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
