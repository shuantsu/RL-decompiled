/* sub_140316d80 @ 0x140316d80
 * 193 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140316dc9 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423ddb30 g_1423ddb30 read|write 4,16
 *   0x1423ddb34 g_1423ddb34 write 8
 *   0x1423ddb3c g_1423ddb3c write 4
 *   0x1423ddb40 g_1423ddb40 read|write 16
 *   0x1423ddb50 g_1423ddb50 read|write 4,16
 *   0x1423ddb54 g_1423ddb54 write 8
 *   0x1423ddb5c g_1423ddb5c write 4
 *   0x1423ddb60 g_1423ddb60 read|write 4
 * interface:
 *   signature: i64@rax sub_140316d80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140321410_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140316d80 sub_140316d80 (193 bytes)
// likely: the result (heuristic)
void *sub_140316d80(void *a1)
{
    uint32_t v1;
    uint128_t v2, v3;

    v1 = *(uint32_u *)&g_1423ddb60;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint128_u *)&g_1423ddb40;
    } else {
        *(uint32_u *)&g_1423ddb60 = v1 | 1;
        *(uint64_u *)&g_1423ddb54 = 0;
        *(uint32_u *)&g_1423ddb5c = 0;
        *(uint64_u *)&g_1423ddb34 = 0;
        *(uint32_u *)&g_1423ddb3c = 0;
        *(uint32_u *)&g_1423ddb50 = 0;
        *(uint32_u *)&g_1423ddb30 = 0x3e906eba;
        *(uint128_u *)&g_1423ddb40 = 0;
        v2 = 0;
    }
    *(uint128_u *)a1 = *(uint128_u *)&g_1423ddb30;
    v3 = *(uint128_u *)&g_1423ddb50;
    *(uint128_u *)(a1 + 16) = v2;
    *(uint128_u *)(a1 + 32) = v3;
    return a1;
}
