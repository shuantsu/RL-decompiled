/* sub_1415c9e70 @ 0x1415c9e70
 * 346 bytes, 1 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c9eb3 memset (import)
 *   0x1415c9f12 sub_1415c9fd0
 *   0x1415c9f27 sub_1415c9aa0
 *   0x1415c9f39 memset (import)
 *   0x1415c9f94 sub_1415c9aa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1415c9e70(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415c9aa0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415c9fd0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415c9aa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415c9e70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c9e70_3) == 24, "");

struct s_1415c9aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415c9e70 sub_1415c9e70 (346 bytes)
// likely: the result (heuristic)
struct s_1415c9aa0_0 *sub_1415c9e70(struct s_1415c9aa0_0 *a1, uint128_t a2, struct s_1415c9fd0_2 *a3, struct s_1415c9e70_3 *a4)
{
    uint64_t v1, v2, v3;
    uint64_t local_1d8;
    uint64_t local_1c0;
    uint64_t local_1b0;
    uint64_t local_1a0;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_160;
    uint8_t local_158[128];
    uint8_t local_d8[128];

    memset(&local_1d8, 0, 128) /* likely */;
    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    v3 = a4->f0x10_64;
    local_1d8 = 0x3ff0000000000000;
    local_1b0 = 0x3ff0000000000000;
    local_188 = 0x3ff0000000000000;
    local_160 = 0x3ff0000000000000;
    local_1c0 = v1;
    local_1a0 = v2;
    local_180 = v3;
    sub_1415c9aa0(local_158, sub_1415c9fd0(local_d8, a2, a3), &local_1d8);
    memset(&local_1d8, 0, 128) /* likely */;
    local_1d8 = 0x3ff0000000000000;
    local_1c0 = v1 ^ 0x8000000000000000;
    local_1a0 = v2 ^ 0x8000000000000000;
    local_180 = v3 ^ 0x8000000000000000;
    local_1b0 = 0x3ff0000000000000;
    local_188 = 0x3ff0000000000000;
    local_160 = 0x3ff0000000000000;
    sub_1415c9aa0(a1, &local_1d8, local_158);
    return a1;
}
