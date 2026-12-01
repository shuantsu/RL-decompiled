/* sub_1403bda10 @ 0x1403bda10
 * 138 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403bda50 sub_1403963c0
 * tail calls:
 *   sub_1403bdc60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6e0a0 u"Illegal call to StaticFindObjectFast() while serializing obj..."
 * globals:
 *   0x1423b8e40 g_1423b8e40 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e88 g_142471e88 read 4
 * interface:
 *   signature: i64@rax sub_1403bda10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403bda10 sub_1403bda10 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_1403bda10(void *a1, int64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;

    v1 = a6;
    if (*(uint32_u *)&g_142471e88 != 0 || *(uint32_u *)&g_1423b8e40 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Illegal call to StaticFindObjectFast() while serializing object data or garbage collecting!") /* likely */;
    }
    return sub_1403bdc60(a1, a2, a3, a4, a5, (*(uint32_u *)&g_1423c1718 != 0 ? (uint64_t)0 : 0x40000000000) | v1);
}
