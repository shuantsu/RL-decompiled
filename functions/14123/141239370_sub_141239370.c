/* sub_141239370 @ 0x141239370
 * 84 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239377 __chkstk
 *   0x1412393a5 sub_141296420
 *   0x1412393ad sub_141252ce0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141239370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141239370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239370_0) == 200, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141239370 sub_141239370 (84 bytes)
// likely: the result (heuristic)
int32_t sub_141239370(struct s_141239370_0 *a1, struct s_141214310_0 *a2, struct s_141214310_0 *a3, struct s_141214310_0 *a4)
{
    __chkstk();
    if ((a1->f0x8_64 != 0 || a2 != NULL) && (a1->f0x18_64 != 0 || a4 != NULL)) {
        sub_141296420((void *)a1 + 8, a2, a3, a4);
        sub_141252ce0(a1);
        a1->f0xc0_64 = a1->f0xc0_64 + 1;
        return 1;
    }
    return 0;
}
