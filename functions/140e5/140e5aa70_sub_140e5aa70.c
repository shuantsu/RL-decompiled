/* sub_140e5aa70 @ 0x140e5aa70
 * 242 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5aaec sub_1402d3fe0
 *   0x140e5ab09 sub_140d14880
 *   0x140e5ab20 sub_140e19b00
 *   0x140e5ab2b sub_1409c8230
 *   0x140e5ab41 sub_140324820
 *   0x140e5ab52 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140e5aa70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d14880_1; /* likely: accessed elsewhere (types.h) */

struct s_140e5aa70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5aa70_1) == 66, "");

// 0x140e5aa70 sub_140e5aa70 (242 bytes)
// likely: the result (heuristic)
uint64_t sub_140e5aa70(void *a1, struct s_140e5aa70_1 *a2, struct s_140d14880_1 *a3)
{
    uint64_t v1, v2;
    uint64_t local_198;
    uint8_t local_188[48];
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint8_t local_140[280];

    local_198 = (uint64_t)local_188;
    *(uint128_u *)local_188 = 0;
    *(uint128_u *)&local_188[16] = 0;
    *(uint128_u *)&local_188[32] = 0;
    *(uint128_u *)local_158 = 0;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)local_188 = a2->f0x0_64;
    *(uint128_u *)&local_188[8] = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)&local_188[24] = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)&local_188[40] = a2->f0x28_64;
    sub_1402d3fe0(local_158, (void *)a2 + 48);
    *(uint8_t *)local_148 = a2->f0x40_8;
    *(uint8_t *)&local_148[1] = a2->f0x41_8;
    sub_140d14880(local_140, a3);
    sub_140e19b00(a1 + 112, &local_198, local_188, 0);
    sub_1409c8230(local_140);
    *(uint64_u *)&local_158[8] = 0;
    v1 = *(uint64_u *)local_158;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140324820(v1) /* likely */;
    }
    return v2;
}
