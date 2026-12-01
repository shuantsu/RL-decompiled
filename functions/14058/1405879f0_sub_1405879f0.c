/* sub_1405879f0 @ 0x1405879f0
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405879fd sub_140324820
 *   0x140587a10 sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c09940 u"FDecoderJPEG - Failed to decode image or payload was never t..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1405879f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405879f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405879f0_0) == 32, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405879f0 sub_1405879f0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1405879f0(struct s_1405879f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FDecoderJPEG - Failed to decode image or payload was never taken") /* likely */;
    }
    return;
}
