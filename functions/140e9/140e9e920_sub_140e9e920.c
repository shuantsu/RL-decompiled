/* sub_140e9e920 @ 0x140e9e920
 * 85 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9e94a sub_140e9e920
 *   0x140e9e95a sub_1417096b8
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9e920(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9e920_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e9e920_2 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e920_2) == 26, "");

// 0x140e9e920 sub_140e9e920 (85 bytes)
// likely: that there is no result (heuristic)
void sub_140e9e920(void *a1, void *a2, struct s_140e9e920_2 *a3)
{
    while (a3->f0x19_8 == 0) {
        sub_140e9e920(a1, a2, a3->f0x10_64) /* likely */;
        a3 = (struct s_140e9e920_2 *)a3->f0x0_64;
        sub_14038f780();
    }
    return;
}
