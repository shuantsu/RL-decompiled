/* sub_14082fc20 @ 0x14082fc20
 * 275 bytes, 3 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce6c0
 * calls:
 *   0x14082fc81 sub_1403a9c70
 *   0x14082fc94 (indirect)
 *   0x14082fcdd sub_1402d3fe0
 *   0x14082fd05 sub_140324820
 *   0x14082fd19 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fbe00 g_1424fbe00 read 8
 * interface:
 *   signature: i64@rax sub_14082fc20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082fc20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fc20_1) == 72, "");

struct s_14082fc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fc20_0) == 8, "");

// 0x14082fc20 sub_14082fc20 (275 bytes)
// likely: the result (heuristic)
struct s_14082fc20_1 *sub_14082fc20(struct s_14082fc20_0 *a1, struct s_14082fc20_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_70;
    uint8_t local_68[48];
    uint8_t local_38[16];
    uint8_t local_28[8];

    local_70 = (uint64_t)a2;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbe00, 0), local_68, 0) /* likely */;
    *(uint128_u *)a2 = 0;
    *(uint128_u *)((void *)a2 + 16) = 0;
    *(uint128_u *)((void *)a2 + 32) = 0;
    v2 = (void *)a2 + 48;
    *(uint128_u *)v2 = 0;
    a2->f0x40_64 = 0;
    a2->f0x0_64 = *(uint64_u *)local_68;
    *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)&local_68[8];
    *(uint128_u *)((void *)a2 + 24) = *(uint128_u *)&local_68[24];
    a2->f0x28_64 = *(uint64_u *)&local_68[40];
    sub_1402d3fe0(v2, local_38);
    a2->f0x40_8 = *(uint8_t *)local_28;
    a2->f0x41_8 = *(uint8_t *)&local_28[1];
    *(uint64_u *)&local_38[8] = 0;
    v3 = *(uint64_u *)local_38;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
