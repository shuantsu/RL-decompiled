/* sub_14124dfc0 @ 0x14124dfc0
 * 163 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124dfd5 __chkstk
 *   0x14124dfe2 sub_1411f2270
 *   0x14124dff6 sub_14121efa0
 *   0x14124e006 sub_1411f0ed0
 *   0x14124e01a sub_1411ec620
 *   0x14124e02b sub_14121eee0
 *   0x14124e03f sub_14121f720
 *   0x14124e047 sub_1411f0eb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8aca0 g_141f8aca0 arg
 * interface:
 *   signature: i64@rax sub_14124dfc0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124dfc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124dfc0_32) == 16, "");

struct s_14121eee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14124dfc0 sub_14124dfc0 (163 bytes)
// likely: the result (heuristic)
uint64_t sub_14124dfc0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14124dfc0_32 *v2;
    struct s_14121eee0_0 *v3;

    __chkstk();
    v1 = sub_1411f2270(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14124dfc0_32 *)sub_14121efa0(&g_141f8aca0);
    if (v2 == NULL) {
        return 0;
    }
    v2->f0x0_64 = v1;
    v3 = (struct s_14121eee0_0 *)sub_1411f0ed0();
    if (v3 != NULL) {
        if ((uint32_t)sub_1411ec620(v2->f0x8_64, v3) != 0) {
            sub_14121eee0(v3, a2, a3);
            return (uint64_t)v2;
        }
    }
    sub_14121f720(v2, &g_141f8aca0);
    sub_1411f0eb0(v3);
    return 0;
}
