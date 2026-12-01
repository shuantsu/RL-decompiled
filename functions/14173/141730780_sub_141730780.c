/* sub_141730780 @ 0x141730780
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173079d sub_141730b60
 *   0x1417307b0 sub_1417313a0
 *   0x1417307cc (indirect)
 *   0x1417307d7 sub_141731550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab638 g_1423ab638 read 8
 * interface:
 *   signature: i64@rax sub_141730780(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141731550_0; /* likely: accessed elsewhere (types.h) */

// 0x141730780 sub_141730780 (116 bytes)
// likely: the result (heuristic)
struct s_141731550_0 *sub_141730780(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_141731550_0 *v3;

    v1 = (uint32_t)sub_141730b60(a3);
    v2 = a1 + (v1 << 4);
    v3 = (struct s_141731550_0 *)sub_1417313a0(v2);
    if (v3 != NULL) {
        v4 = *(uint64_u *)&g_1423ab638;
        if (v4 != 0) {
            ((fn_t)v4)(v2) /* likely */;
        }
        sub_141731550(v3, a2, v1);
    }
    return v3;
}
