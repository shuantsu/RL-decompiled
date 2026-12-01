/* Scaleform::System::~System(void) @ 0x1403dea00
 * name: ??1System@Scaleform@@QEAA@XZ (symbol); C name Scaleform__System__dtor
 * 15 bytes, 1 blocks, 5 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1403dea04 sub_14135ec90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void Scaleform__System__dtor()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403dea00 Scaleform__System__dtor (15 bytes)
// likely: that there is no result (heuristic)
void Scaleform__System__dtor(void)
{
    sub_14135ec90();
    return;
}
