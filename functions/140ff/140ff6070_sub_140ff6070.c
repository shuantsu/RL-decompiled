/* sub_140ff6070 @ 0x140ff6070
 * 105 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff60be memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518980 g_142518980 read 8
 *   0x142518988 g_142518988 read|write 4
 * interface:
 *   signature: i64@rax sub_140ff6070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140ff6070 sub_140ff6070 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff6070(void *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5;

    v1 = *(ptr_u *)&g_142518980;
    v2 = *(uint32_u *)&g_142518988;
    v3 = v1 + ((uint64_t)v2 << 3);
    if (v1 == v3) {
        return (uint64_t)v3;
    }
    v4 = v1;
    while (*(uint64_u *)v4 != (uint64_t)a1) {
        v4 = v4 + 8;
        if (v4 == v3) {
            return (uint64_t)v3;
        }
    }
    v3 = v1 + ((uint64_t)(v2 - 1) << 3);
    if ((uint64_t)v4 >= (uint64_t)v3) {
        v5 = v2;
    } else {
        v3 = (void *)memmove(v4, v4 + 8, (uint32_t)((uint64_t)v3 - (uint64_t)v4) & 0xfffffff8, v1) /* likely */;
        v5 = *(uint32_u *)&g_142518988;
    }
    *(uint32_u *)&g_142518988 = v5 - 1;
    return (uint64_t)v3;
}
