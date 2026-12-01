/* sub_140a20ab0 @ 0x140a20ab0
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a20abf (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140a20ab0(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a20ab0 sub_140a20ab0 (35 bytes)
// likely: the result (heuristic)
int8_t sub_140a20ab0(void *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    void *v1;
    bool v2;

    v1 = a1 - 112;
    v2 = (uint32_t)VCALL(v1, 75)(v1, rdx, r8) /* likely */ != 0;
    return v2;
}
