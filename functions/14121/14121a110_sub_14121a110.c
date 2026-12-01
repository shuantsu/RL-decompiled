/* sub_14121a110 @ 0x14121a110
 * 77 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a115 __chkstk
 *   0x14121a134 sub_1411ec200
 *   0x14121a146 sub_1411ec790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a3b0 g_14251a3b0 read 8
 * interface:
 *   signature: i64@rax sub_14121a110(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14121a110 sub_14121a110 (77 bytes)
// likely: the result (heuristic)
void *sub_14121a110(uint32_t a1)
{
    struct s_1411ec200_0 *v1;
    uint64_t v2;
    uint32_t local_108;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a3b0;
    if (v1 != NULL) {
        local_108 = a1;
        v2 = sub_1411ec200(v1, &local_108);
        if ((int32_t)v2 >= 0) {
            return (void *)sub_1411ec790(*(uint64_u *)&g_14251a3b0, (uint32_t)v2);
        }
    }
    return NULL;
}
