/* sub_1411a2e40 @ 0x1411a2e40
 * source (likely, from 1 reporter call): ssl\ssl_ciph.c
 * 186 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2e47 __chkstk
 *   0x1411a2e4f sub_1412099c0
 *   0x1411a2e5e sub_1411ec430
 *   0x1411a2e6d sub_14119d490
 *   0x1411a2e97 sub_1411e16d0
 *   0x1411a2eb1 sub_14028ee20
 *   0x1411a2ec4 sub_1411ec620
 *   0x1411a2ed0 sub_1411ec720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59338 "ssl\\ssl_ciph.c"
 * globals:
 *   0x142519ef0 g_142519ef0 read|write 8
 *   0x142519efc g_142519efc write 4
 * interface:
 *   signature: void sub_1411a2e40()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a2e40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14028ee20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2e40_32) == 24, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec720_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a2e40 sub_1411a2e40 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1411a2e40(void)
{
    struct s_14028ee20_0 *v1;
    struct s_1411a2e40_32 *v2;
    uint64_t v3;
    struct s_1411ec620_0 *v4;

    __chkstk();
    v1 = (struct s_14028ee20_0 *)sub_1412099c0();
    *(uint64_u *)&g_142519ef0 = sub_1411ec430(sub_1411a2fd0);
    if ((uint32_t)sub_14119d490(v1) == 0) {
        *(uint32_u *)&g_142519efc = 1;
        return;
    }
    if (*(uint64_u *)&g_142519ef0 != 0) {
        v2 = (struct s_1411a2e40_32 *)sub_1411e16d0(24);
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)v1;
            v2->f0x0_32 = 1;
            v3 = sub_14028ee20(v1);
            v4 = *(ptr_u *)&g_142519ef0;
            v2->f0x8_64 = v3;
            sub_1411ec620(v4, v2);
            sub_1411ec720(*(uint64_u *)&g_142519ef0);
        }
        *(uint32_u *)&g_142519efc = 1;
        return;
    }
    *(uint32_u *)&g_142519efc = 1;
    return;
}
