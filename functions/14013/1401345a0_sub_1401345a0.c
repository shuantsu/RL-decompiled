/* sub_1401345a0 @ 0x1401345a0
 * 99 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401345cb sub_140137140
 *   0x1401345f5 sub_140135100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200260a "Modulus"
 * interface:
 *   signature: i8@rax sub_1401345a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140602330_2; /* likely: accessed elsewhere (types.h) */

struct s_1401345a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401345a0_32) == 33, "");

// 0x1401345a0 sub_1401345a0 (99 bytes)
// likely: the result (heuristic)
int8_t sub_1401345a0(uint64_t a1, uint64_t a2, struct s_140602330_2 *a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[40];

    sub_140137140(local_30, a1 - 88, a2, a3, a4, 0);
    local_40 = (uint64_t)sub_140135320;
    local_38 = 0xfffffff8;
    v1 = *(uint8_t *)(sub_140135100(local_30, "Modulus", &local_40) + 32);
    return v1;
}
