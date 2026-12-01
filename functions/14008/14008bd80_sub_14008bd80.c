/* sub_14008bd80 @ 0x14008bd80
 * 125 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008bda6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008bd80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008bd80 sub_14008bd80 (125 bytes)
// likely: that there is no result (heuristic)
void sub_14008bd80(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_1c[4];

    *(uint32_u *)local_1c = 0;
    VCALL(a1, 20)(a1, local_1c, 4) /* likely */;
    if (a3 == 0) {
        v1 = (uint64_t)local_1c;
        v2 = ((uint32_t)*(uint8_t *)&local_1c[1] << 8) | (((uint32_t)*(uint8_t *)&local_1c[2] << 16) | ((uint32_t)*(uint8_t *)&local_1c[3] << 24));
    } else {
        v1 = (uint64_t)&local_1c[3];
        v2 = ((uint32_t)*(uint8_t *)&local_1c[2] << 8) | (((uint32_t)*(uint8_t *)&local_1c[1] << 16) | (*(uint32_u *)local_1c << 24));
    }
    *(uint32_u *)a2 = *(uint8_t *)v1 | v2;
    return;
}
