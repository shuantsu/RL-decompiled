/* sub_1411e5990 @ 0x1411e5990
 * 113 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5995 __chkstk
 *   0x1411e59b3 sub_1411ec200
 *   0x1411e59c5 sub_1411ec790
 *   0x1411e59f4 sub_1411f1f70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f64b70 g_141f64b70 arg
 *   0x142519f98 g_142519f98 read 8
 * interface:
 *   signature: i64@rax sub_1411e5990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5990 sub_1411e5990 (113 bytes)
// likely: the result (heuristic)
void *sub_1411e5990(uint64_t a1)
{
    struct s_1411ec200_0 *v1;
    uint64_t v2;
    uint64_t local_78;

    __chkstk();
    local_78 = a1;
    v1 = *(ptr_u *)&g_142519f98;
    if (v1 != NULL) {
        v2 = sub_1411ec200(v1, &local_78);
        if ((int32_t)v2 >= 0) {
            return (void *)sub_1411ec790(*(uint64_u *)&g_142519f98, (uint32_t)v2);
        }
    }
    return (void *)sub_1411f1f70(&local_78, &g_141f64b70, 5, 104, sub_1411e5e50);
}
