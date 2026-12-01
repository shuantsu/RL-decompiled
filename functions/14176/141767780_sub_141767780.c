/* sub_141767780 @ 0x141767780
 * 262 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417677b4 (indirect)
 *   0x1417677c0 (indirect)
 *   0x1417677cd (indirect)
 *   0x1417677da (indirect)
 *   0x141767810 (indirect)
 *   0x14176781c (indirect)
 *   0x141767829 (indirect)
 *   0x141767835 (indirect)
 *   0x141767854 sub_141767260
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141767780(i8 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141767780 sub_141767780 (262 bytes)
// likely: the result (heuristic)
int8_t sub_141767780(uint8_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v12, v13;
    uint8_t v8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = VCALL(v3, 1)(v3) /* likely */;
    v5 = VCALL(v3, 1)(v3) /* likely */;
    v6 = VCALL(v3, 1)(v3) /* likely */;
    v7 = VCALL(v3, 1)(v3) /* likely */;
    if ((uint8_t)v4 != 78 || (uint8_t)v5 != 88 || (uint8_t)v6 != 83) {
        v8 = 0;
    } else {
        *(uint8_t *)v2 = ~(uint8_t)v7 & 1;
        v9 = VCALL(v3, 1)(v3) /* likely */;
        v10 = VCALL(v3, 1)(v3) /* likely */;
        v11 = VCALL(v3, 1)(v3) /* likely */;
        v12 = VCALL(v3, 1)(v3) /* likely */;
        if ((uint8_t)v9 != a1 || (uint8_t)v10 != a2 || (uint8_t)v11 != a3 || (uint8_t)v12 != a4) {
            v8 = 0;
        } else {
            v13 = sub_141767260(*(uint8_t *)v2, v3);
            *(uint32_u *)v1 = v13;
            v8 = 1;
        }
    }
    return v8;
}
