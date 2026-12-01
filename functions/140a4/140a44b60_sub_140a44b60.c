/* sub_140a44b60 @ 0x140a44b60
 * 92 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a44b88 (indirect)
 *   0x140a44b90 sub_140506bf0
 *   0x140a44ba3 sub_1404bd080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a44b60(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bd080_2; /* likely: accessed elsewhere (types.h) */

// 0x140a44b60 sub_140a44b60 (92 bytes)
// likely: the result (heuristic)
int32_t sub_140a44b60(uint32_t a1, void *a2, struct s_1404bd080_2 *a3)
{
    uint64_t v1;
    bool v2;

    if (a1 == 8) {
        v1 = VCALL(a2, 60)(a2) /* likely */;
        sub_140506bf0((uint32_t)v1);
        v2 = (uint32_t)sub_1404bd080(8, a2, a3, 0) /* likely */ != 0;
        return v2;
    }
    return 0;
}
