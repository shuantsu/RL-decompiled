/* sub_140fa4890 @ 0x140fa4890
 * 69 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa48ab sub_1410065a0
 *   0x140fa48c5 sub_140fa3dd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518358 g_142518358 arg
 * interface:
 *   signature: void sub_140fa4890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410065a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa4890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1410065a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4890_0) == 88, "");

// 0x140fa4890 sub_140fa4890 (69 bytes)
// likely: that there is no result (heuristic)
void sub_140fa4890(struct s_140fa4890_0 *a1, struct s_1410065a0_0 *a2, void *a3, uint8_t a4)
{
    if (a2 != NULL) {
        sub_1410065a0(a2, a1, a3, a4);
        if (a1->f0x50_64 == 0) {
            a1->f0x50_64 = (uint64_t)a2;
            sub_140fa3dd0(&g_142518358, a1);
        }
    }
    return;
}
