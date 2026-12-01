/* sub_141083960 @ 0x141083960
 * 130 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410839aa sub_140fae370
 *   0x1410839cd sub_140fae560
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read 8
 * interface:
 *   signature: void sub_141083960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141083960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083960_0) == 77, "");

struct s_141015dc0_2; /* likely: accessed elsewhere (types.h) */

// 0x141083960 sub_141083960 (130 bytes)
// likely: that there is no result (heuristic)
void sub_141083960(struct s_141083960_0 *a1, struct s_141015dc0_2 *a2, uint64_t a3)
{
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_28 = a1->f0x40_64;
    local_18 = 0;
    local_20 = (uint64_t)a1 + 24;
    sub_140fae370(*(uint64_u *)&g_142517b98, &local_28, (void *)a1 + 32, a2, a3);
    if (a1->f0x4c_8 == 4) {
        sub_140fae560(*(uint64_u *)&g_142517b98, &local_28, a1->f0x48_32, a2, a3);
    }
    return;
}
