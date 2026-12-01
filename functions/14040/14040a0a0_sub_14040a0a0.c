/* sub_14040a0a0 @ 0x14040a0a0
 * 141 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040a0f1 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14040a0a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14040a0a0 sub_14040a0a0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14040a0a0(void *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 85;
    v1 = (((uint32_t)(a3 - 1) + *(uint32_u *)a2) & -(uint32_t)a3) - *(uint32_u *)a2;
    if (v1 < 1) {
        *(uint64_u *)a2 = *(uint64_u *)a2 + v1;
        return;
    }
    v2 = (uint32_t)v1;
    do {
        VCALL(a1, 1)(a1, &shadow_2, 1) /* likely */;
        v2 = v2 - 1;
    } while (v2 != 0);
    *(uint64_u *)a2 = *(uint64_u *)a2 + v1;
    return;
}
