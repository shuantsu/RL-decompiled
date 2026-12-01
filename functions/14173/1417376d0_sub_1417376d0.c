/* sub_1417376d0 @ 0x1417376d0
 * 117 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417376e2 sub_1417319d0
 *   0x1417376f4 sub_14172feb0
 *   0x14173770a sub_141736a10
 *   0x141737720 sub_141736820
 *   0x14173772d sub_1417396a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417376d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417376d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127088];
    uint64_t f0x1f070_64; /* struct s_141736820_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417376d0_0) == 127096, "");

struct s_141736820_1; /* likely: accessed elsewhere (types.h) */

// 0x1417376d0 sub_1417376d0 (117 bytes)
// likely: the result (heuristic)
int8_t sub_1417376d0(struct s_1417376d0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2, v4, v5;

    v1 = sub_1417319d0(a1);
    v2 = (uint8_t)v1 | (uint8_t)sub_14172feb0((void *)a1 + 0x1f088, a1);
    v3 = sub_141736a10((void *)a1 + 0x9030, a1->f0x1f070_64);
    v4 = v2 | ((uint8_t)v3 | (uint8_t)sub_141736820((void *)a1 + 0x6148, a1->f0x1f070_64));
    v5 = (uint8_t)sub_1417396a0(a1) | v4;
    return v5;
}
