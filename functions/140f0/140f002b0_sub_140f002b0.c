/* sub_140f002b0 @ 0x140f002b0
 * 132 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8810
 * calls:
 *   0x140f002d4 sub_140f52c10
 *   0x140f002dc sub_1403ada40
 *   0x140f0030b sub_1403b9410
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142517990 g_142517990 read|write 8
 *   0x142517998 g_142517998 read|write 4
 * interface:
 *   signature: i64@rax sub_140f002b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140f002b0 sub_140f002b0 (132 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f002b0(void)
{
    uint32_t v1;
    struct s_1403b9410_0 *v2;
    struct s_1403b9410_1 *v3;
    void *v4;

    v1 = *(uint32_u *)&g_142517998;
    if (((uint8_t)v1 & 1) != 0) {
        return *(ptr_u *)&g_142517990;
    }
    *(uint32_u *)&g_142517998 = v1 | 1;
    v2 = (struct s_1403b9410_0 *)sub_140f52c10();
    v3 = (struct s_1403b9410_1 *)sub_1403ada40();
    v4 = (void *)sub_1403b9410(v2, v3, 0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)&g_142517990 = v4;
    return v4;
}
