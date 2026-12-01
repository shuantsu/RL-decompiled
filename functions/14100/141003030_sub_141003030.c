/* sub_141003030 @ 0x141003030
 * 65 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003046 sub_140ff6030
 *   0x14100304e sub_141007610
 *   0x14100305e sub_141002eb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a40 g_142518a40 arg
 * interface:
 *   signature: void sub_141003030(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141003030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141003030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003030_0) == 112, "");

struct s_141003030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003030_32) == 217, "");

// 0x141003030 sub_141003030 (65 bytes)
// likely: that there is no result (heuristic)
void sub_141003030(struct s_141003030_0 *a1)
{
    if ((*(uint8_t *)(a1->f0x68_64 + 216) & 2) != 0) {
        sub_140ff6030(a1);
    }
    sub_141007610(a1) /* likely */;
    sub_141002eb0(&g_142518a40, a1->f0x68_64);
    a1->f0x68_64 = 0;
    return;
}
