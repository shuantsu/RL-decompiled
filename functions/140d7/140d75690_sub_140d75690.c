/* sub_140d75690 @ 0x140d75690
 * 80 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d756d0 EOS_Auth_LinkAccount (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f570 g_14250f570 addr|indexed
 *   0x14250f580 g_14250f580 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_140d75690(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d75690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75690_0) == 104, "");

// 0x140d75690 sub_140d75690 (80 bytes)
// likely: the result (heuristic)
int32_t sub_140d75690(struct s_140d75690_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_28[40];

    v1 = (uint64_t)a2 * 56;
    EOS_Auth_LinkAccount(a1->f0x60_64, local_28, g_14250f570 + v1, sub_140d6abb0, 1, *(uint64_u *)(g_14250f580 + v1), 0) /* likely */;
    return 1;
}
