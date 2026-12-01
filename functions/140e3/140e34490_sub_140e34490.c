/* sub_140e34490 @ 0x140e34490
 * 237 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e344cd sub_1404a7e30
 *   0x140e34504 sub_14038e7a0
 *   0x140e3451c (indirect)
 *   0x140e34542 sub_14038f780
 *   0x140e34557 sub_140324820
 *   0x140e3456a __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bae990 g_141bae990 stored
 * interface:
 *   signature: i32@rax sub_140e34490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e34490_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34490_2) == 12, "");

struct s_140e34490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34490_32) == 136, "");

// 0x140e34490 sub_140e34490 (237 bytes)
// likely: the result (heuristic)
int32_t sub_140e34490(void *a1, void *a2, struct s_140e34490_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;
    uint64_t local_118;
    uint8_t local_110[48];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_118 = (uint64_t)&g_141bae990;
    sub_1404a7e30(local_110);
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = a4;
    v1 = *(uint64_u *)(local_118 + 96);
    if (a3->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a3->f0x0_64;
    }
    v3 = ((fn_t)v1)(&local_118, a1, a2, *(uint64_u *)(sub_14038e7a0(local_c8, v2) + 128)) /* likely */;
    v4 = (void *)local_48;
    if (v4 != NULL) {
        *(uint8_t *)v4 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    local_d8 = 0;
    v5 = local_e0;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return v3;
}
