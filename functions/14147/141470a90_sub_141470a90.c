/* sub_141470a90 @ 0x141470a90
 * 200 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470ac0 (indirect)
 *   0x141470af2 (indirect)
 *   0x141470b0d (indirect)
 *   0x141470b1f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141470a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141470a90 sub_141470a90 (200 bytes)
// likely: the result (heuristic)
void *sub_141470a90(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    *(uint64_u *)a1 = 0;
    if (a2 == NULL) {
        return a1;
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ == 0) {
        return a1;
    }
    if (a3 == 0 || a4 < v2) {
        v3 = VCALL(a2, 5)(a2) /* likely */;
        v4 = VCALL(a2, 10)(a2, v1, v2) /* likely */;
        VCALL(a2, 15)(a2, v3, 0) /* likely */;
        if ((int32_t)v4 >= v2) {
            *(uint64_u *)a1 = v1;
        }
    } else {
        *(uint64_u *)a1 = a3;
    }
    return a1;
}
