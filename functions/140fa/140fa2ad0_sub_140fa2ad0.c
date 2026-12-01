/* sub_140fa2ad0 @ 0x140fa2ad0
 * 145 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   SetEvent (import)
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518150 g_142518150 read 8
 *   0x142518170 g_142518170 read 8
 *   0x142518188 g_142518188 read|write|addr|indexed 4
 *   0x1425181a8 g_1425181a8 read|addr|indexed 4
 *   0x1425181b8 g_1425181b8 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140fa2ad0(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2ad0 sub_140fa2ad0 (145 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa2ad0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6;
    int32_t v4, v5, v7, v8;
    bool v9;
    uint32_t v10;

    if (*(uint64_u *)&g_142518150 != 0) {
        v1 = a1;
    } else {
        v1 = a1 > 3 ? a1 : 3;
    }
    v2 = (uint64_t)(uint32_t)v1 << 2;
    v3 = v2 + (uint64_t)g_142518188;
    do {
        v4 = *(uint32_u *)v3;
        v5 = v4 + a2;
        v6 = v2 + (uint64_t)g_1425181a8;
        v7 = v5 >= *(int32_u *)v6 ? *(uint32_u *)v6 : (uint32_t)v5;
        v8 = *(uint32_u *)v3;
        v9 = v4 == v8;
        *(uint32_u *)v3 = v9 ? v7 : v8;
    } while (v4 != v8);
    if (v4 >= v7) {
        return v9 ? (uint64_t)(uint32_t)v4 : (uint64_t)(uint32_t)v8;
    }
    v10 = v1 - 3;
    if (v10 > 1) {
        return ((fn_t)*(uint64_u *)&g_142518150)(sub_140fa2b70, v1, (uint32_t)(v7 - v4), *(uint64_u *)&g_142518170) /* likely */;
    }
    return SetEvent(*(uint64_u *)(g_1425181b8 + ((uint64_t)v10 << 3)), v1, (uint32_t)v7, v3) /* likely */;
}
