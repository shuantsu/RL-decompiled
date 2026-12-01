/* sub_141857a70 @ 0x141857a70
 * 84 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141857aa2 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141857a70(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141857a70 sub_141857a70 (84 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_141857a70(void *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = a1 + 8;
    v2 = 2;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            VCALL(v3, 5)(v3, a2) /* likely */;
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
