/* sub_140587a20 @ 0x140587a20
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587a2d sub_140324820
 *   0x140587a40 sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c092a0 u"PNGLoader - Failed to decode image or payload was never take..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140587a20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140587a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140587a20_0) == 24, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140587a20 sub_140587a20 (43 bytes)
// likely: that there is no result (heuristic)
void sub_140587a20(struct s_140587a20_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PNGLoader - Failed to decode image or payload was never taken") /* likely */;
    }
    return;
}
