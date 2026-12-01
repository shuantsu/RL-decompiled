/* sub_1412336d0 @ 0x1412336d0
 * 92 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412336d5 __chkstk
 *   0x1412336e4 sub_1411f3c50
 *   0x1412336fb sub_1412941c0
 *   0x141233712 sub_1412941c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a4e8 g_14251a4e8 read|write 8
 *   0x14251a4f0 g_14251a4f0 read|write 8
 *   0x14251a510 g_14251a510 read|write 8
 * interface:
 *   signature: i32@rax sub_1412336d0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3c50_0; /* likely: accessed elsewhere (types.h) */

struct s_1412941c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412336d0 sub_1412336d0 (92 bytes)
// likely: the result (heuristic)
int32_t sub_1412336d0(void)
{
    struct s_1412941c0_0 *v1;
    struct s_1412941c0_0 *v2;

    __chkstk();
    sub_1411f3c50(*(uint64_u *)&g_14251a510);
    v1 = *(ptr_u *)&g_14251a4e8;
    *(uint64_u *)&g_14251a510 = 0;
    sub_1412941c0(v1);
    v2 = *(ptr_u *)&g_14251a4f0;
    *(uint64_u *)&g_14251a4e8 = 0;
    sub_1412941c0(v2);
    *(uint64_u *)&g_14251a4f0 = 0;
    return 1;
}
