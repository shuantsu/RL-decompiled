/* sub_141596d80 @ 0x141596d80
 * 53 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596d8d sub_141645370
 * tail calls:
 *   sub_1416506a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141596d80(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141596d80_32 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_141645370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596d80_0) == 120, "");

struct s_141645370_0; /* likely: accessed elsewhere (types.h) */

struct s_141596d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416506a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596d80_32) == 136, "");

struct s_1416506a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141596d80 sub_141596d80 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141596d80(struct s_141596d80_0 *a1)
{
    if ((uint8_t)sub_141645370(a1->f0x70_64) == 0) {
        return;
    }
    sub_1416506a0(*(uint64_u *)(a1->f0x28_64 + 128), a1->f0x70_64); return;
}
