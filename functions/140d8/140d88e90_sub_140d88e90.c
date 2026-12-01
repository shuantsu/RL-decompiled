/* sub_140d88e90 @ 0x140d88e90
 * 271 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d88f0b sub_1402d3fe0
 *   0x140d88f46 (indirect)
 *   0x140d88f5c sub_140324820
 *   0x140d88f72 sub_140324820
 *   0x140d88f85 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250f0e0 g_14250f0e0 read 8
 * interface:
 *   signature: void sub_140d88e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d88e90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88e90_1) == 66, "");

// 0x140d88e90 sub_140d88e90 (271 bytes)
// likely: that there is no result (heuristic)
void sub_140d88e90(void *a1, struct s_140d88e90_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_78;
    uint8_t local_68[48];
    uint8_t local_38[16];
    uint8_t local_28[8];

    local_78 = (uint64_t)a2;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_68 = a2->f0x0_64;
    *(uint128_u *)&local_68[8] = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)&local_68[24] = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)&local_68[40] = a2->f0x28_64;
    sub_1402d3fe0(local_38, (void *)a2 + 48);
    *(uint8_t *)local_28 = a2->f0x40_8;
    *(uint8_t *)&local_28[1] = a2->f0x41_8;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250f0e0, a1 + 2056, local_68, 0) /* likely */;
    *(uint64_u *)&local_38[8] = 0;
    v1 = *(uint64_u *)local_38;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)local_38 = 0;
    }
    a2->f0x38_64 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}
