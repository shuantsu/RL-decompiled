/* sub_1400c8c40 @ 0x1400c8c40
 * 87 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c8c4f (indirect)
 *   0x1400c8c5c (indirect)
 *   0x1400c8c66 (indirect)
 *   0x1400c8c76 (indirect)
 *   0x1400c8c88 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400c8c40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400c8c40 sub_1400c8c40 (87 bytes)
// likely: the result (heuristic)
int32_t sub_1400c8c40(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = VCALL(a1, 10)(a1) /* likely */;
    v2 = *(ptr_u *)a1;
    if ((uint32_t)v1 == 0) {
        if ((uint32_t)VTCALL(v2, 4)(a1) /* likely */ < 2) {
            return 0;
        }
        v3 = VCALL(a1, 15)(a1) /* likely */;
        if (a2 < 2 || (uint8_t)v3 != 0) {
            return 0;
        }
        v4 = VCALL(a1, 4)(a1) /* likely */;
    } else {
        v4 = VTCALL(v2, 10)(a1) /* likely */;
    }
    return v4;
}
