/* sub_141943710 @ 0x141943710
 * 154 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194374f (indirect)
 *   0x14194375d (indirect)
 *   0x14194376b (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141943710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141943710 sub_141943710 (154 bytes)
// likely: the result (heuristic)
int8_t sub_141943710(void *a1, void *a2)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;
    uint32_t v6, v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    if (v1 == a2) {
        return 1;
    }
    if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ != 9) {
        return 0;
    }
    v2 = *(ptr_u *)a1;
    v3 = VCALL(v2, 120)(v2) /* likely */;
    v4 = *(ptr_u *)a1;
    v5 = (void *)VCALL(v4, 118)(v4) /* likely */;
    if ((uint32_t)v3 != 0) {
        v6 = 0;
        while (*(uint64_u *)v5 != (uint64_t)a2) {
            v7 = v6 + 1;
            if (v7 >= (uint32_t)v3) {
                return 0;
            }
            v5 = v5 + 8;
            v6 = v7;
        }
        return 1;
    }
    return 0;
}
