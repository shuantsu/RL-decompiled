/* sub_140921b40 @ 0x140921b40
 * 376 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140921bd0 sub_140312940
 *   0x140921bef sub_140324820
 *   0x140921c23 sub_140324820
 *   0x140921c35 sub_140312940
 *   0x140921c54 sub_140324820
 *   0x140921c88 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce45dc g_141ce45dc arg
 *   0x141ce45dd g_141ce45dd arg
 * interface:
 *   signature: void sub_140921b40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140921b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[148];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint64_t f0x15c_64;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[44];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[16];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921b40_0) == 480, "");

// 0x140921b40 sub_140921b40 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140921b40(struct s_140921b40_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    a1->f0x140_32 = 1;
    a1->f0x144_32 = 1;
    a1->f0x148_64 = 1;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x15c_64 = 1;
    a1->f0x168_64 = 0;
    a1->f0x80_32 = 0x3f800000;
    a1->f0x84_32 = 0x44fa0000;
    a1->f0x1dc_32 = 0xffffffff;
    a1->f0x1c8_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x1a0_64 = 0;
    sub_140312940(&local_28, &g_141ce45dc);
    if ((void *)&a1->f0x1a8_64 == &local_28) {
        v1 = local_28;
    } else {
        v2 = a1->f0x1a8_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a1->f0x1a8_64 = local_28;
        local_28 = 0;
        a1->f0x1b0_32 = *(uint32_u *)local_20;
        a1->f0x1b4_32 = *(uint32_u *)&local_20[4];
        v1 = 0;
    }
    *(uint64_u *)local_20 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    sub_140312940(&local_18, &g_141ce45dd);
    if ((void *)&a1->f0x1b8_64 == &local_18) {
        v3 = local_18;
    } else {
        v4 = a1->f0x1b8_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a1->f0x1b8_64 = local_18;
        local_18 = 0;
        a1->f0x1c0_32 = *(uint32_u *)local_10;
        a1->f0x1c4_32 = *(uint32_u *)&local_10[4];
        v3 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    a1->f0x170_32 = 0x3f800000;
    a1->f0xa8_32 = 0;
    a1->f0x164_32 = 1;
    return;
}
