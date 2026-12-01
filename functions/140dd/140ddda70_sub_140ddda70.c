/* sub_140ddda70 @ 0x140ddda70
 * 83 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dddab9 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141e49010 u"Unknown"
 *   0x141e49020 u"Unknown"
 *   0x141e49030 u"Unknown"
 *   0x141e49040 u"SECURE CRT: Invalid parameter detected.\nExpression: %s Funct..."
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140ddda70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ddda70 sub_140ddda70 (83 bytes)
// likely: that there is no result (heuristic)
void sub_140ddda70(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"SECURE CRT: Invalid parameter detected.\nExpression: %s Function: %s. File: %s Line: %d\n", a1 != 0 ? a1 : (uint64_t)u"Unknown", a2 != 0 ? a2 : (uint64_t)u"Unknown", a3 != 0 ? a3 : (uint64_t)u"Unknown", a4) /* likely */;
    return;
}
