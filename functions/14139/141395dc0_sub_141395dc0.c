/* sub_141395dc0 @ 0x141395dc0
 * 157 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395dfd EnterCriticalSection (import)
 *   0x141395e19 sub_141396570
 *   0x141395e25 LeaveCriticalSection (import)
 *   0x141395e42 sub_141396570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_141395dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141396570_1; /* likely: accessed elsewhere (types.h) */

struct s_141396570_0; /* likely: accessed elsewhere (types.h) */

// 0x141395dc0 sub_141395dc0 (157 bytes)
// likely: the result (heuristic)
uint64_t sub_141395dc0(struct s_141396570_0 *a1, struct s_141396570_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    v2 = (a4 + 7) & 0xfffffffffffffff8;
    if (a6 != 0) {
        v3 = sub_141396570(a1, a2, a3, v2, v1);
    } else {
        v4 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v4) /* likely */;
        v3 = sub_141396570(a1, a2, a3, v2, v1);
        LeaveCriticalSection(v4) /* likely */;
    }
    return v3;
}
