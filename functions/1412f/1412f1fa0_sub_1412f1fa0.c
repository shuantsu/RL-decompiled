/* sub_1412f1fa0 @ 0x1412f1fa0
 * 183 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f1fa5 __chkstk
 *   0x1412f1fb1 sub_1411eccf0
 *   0x1412f1fd7 fopen (import)
 *   0x1412f1fec __acrt_iob_func (import)
 *   0x1412f1ffe GetStdHandle (import)
 *   0x1412f200e GetConsoleMode (import)
 *   0x1412f202c fopen (import)
 *   0x1412f2040 __acrt_iob_func (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fd3868 "conout$"
 *   0x141fd3870 "conin$"
 * globals:
 *   0x141ef14b4 g_141ef14b4 arg
 *   0x141f81620 g_141f81620 arg
 *   0x14251bb80 g_14251bb80 arg
 *   0x14251bb88 g_14251bb88 write 8
 *   0x14251bb90 g_14251bb90 write 8
 *   0x14251bb98 g_14251bb98 write 4
 * interface:
 *   signature: i32@rax sub_1412f1fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f1fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411eccf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1fa0_0) == 56, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f1fa0 sub_1412f1fa0 (183 bytes)
// likely: the result (heuristic)
int32_t sub_1412f1fa0(struct s_1412f1fa0_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;

    __chkstk();
    v1 = sub_1411eccf0(a1->f0x30_64);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    *(uint32_u *)&g_14251bb98 = 1;
    v2 = fopen("conout$", &g_141ef14b4) /* likely */;
    *(uint64_u *)&g_14251bb90 = v2;
    if (v2 == 0) {
        *(uint64_u *)&g_14251bb90 = __acrt_iob_func((uint32_t)(v2 + 2)) /* likely */;
    }
    v3 = GetStdHandle(0xfffffff6) /* likely */;
    v4 = (uint32_t)GetConsoleMode(v3, &g_14251bb80) /* likely */;
    if (v4 == 0) {
        *(uint32_u *)&g_14251bb98 = v4;
        v5 = fopen("conin$", &g_141f81620) /* likely */;
        *(uint64_u *)&g_14251bb88 = v5;
        if (v5 != 0) {
            return 1;
        }
    }
    *(uint64_u *)&g_14251bb88 = __acrt_iob_func(0) /* likely */;
    return 1;
}
