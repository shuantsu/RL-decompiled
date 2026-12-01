/* sub_141767680 @ 0x141767680
 * 236 bytes, 3 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417676b5 (indirect)
 *   0x1417676c0 (indirect)
 *   0x1417676cc (indirect)
 *   0x1417676de (indirect)
 *   0x1417676eb (indirect)
 *   0x1417676f8 (indirect)
 *   0x141767706 (indirect)
 *   0x141767714 (indirect)
 *   0x14176774c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141767680(i8 a0@rcx (likely), i64 a1@rdx (likely), i8 a2@r8 (likely), i8 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141767680 sub_141767680 (236 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
int8_t sub_141767680(uint8_t a1, uint64_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint64_t v9;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (void *)VCALL(v2, 7)(v2, 78) /* likely */;
    v4 = (void *)VCALL(v3, 7)(v3, 88) /* likely */;
    v5 = (void *)VCALL(v4, 7)(v4, 83) /* likely */;
    VCALL(v5, 7)(v5, (uint8_t)a6 == 0) /* likely */;
    v6 = (void *)VCALL(v2, 7)(v2, a1) /* likely */;
    v7 = (void *)VCALL(v6, 7)(v6, (uint8_t)a2) /* likely */;
    v8 = (void *)VCALL(v7, 7)(v7, a3) /* likely */;
    VCALL(v8, 7)(v8, a4) /* likely */;
    if ((uint8_t)a6 == 0) {
        v9 = v1;
    } else {
        *(uint8_t *)&a6 = (uint8_t)(v1 >> 24);
        *(uint8_t *)((uint8_t *)&a6 + 1) = (uint8_t)(v1 >> 16);
        *(uint8_t *)((uint8_t *)&a6 + 2) = (uint8_t)(v1 >> 8);
        *(uint8_t *)((uint8_t *)&a6 + 3) = v1;
        v9 = a6;
    }
    VCALL(v2, 9)(v2, v9) /* likely */;
    return 1;
}
