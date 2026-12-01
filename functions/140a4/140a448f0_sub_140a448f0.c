/* sub_140a448f0 @ 0x140a448f0
 * 45 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a44906 (indirect)
 *   0x140a4490e sub_140506bf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a448f0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a448f0 sub_140a448f0 (45 bytes)
// likely: the result (heuristic)
int32_t sub_140a448f0(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 == 8) {
        v1 = VCALL(a2, 60)(a2) /* likely */;
        sub_140506bf0((uint32_t)v1);
        return 1;
    }
    return 0;
}
