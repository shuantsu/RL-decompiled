/* sub_141792080 @ 0x141792080
 * 349 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417920b4 (indirect)
 *   0x1417920c0 (indirect)
 *   0x1417920cd (indirect)
 *   0x1417920da (indirect)
 *   0x141792110 (indirect)
 *   0x14179211c (indirect)
 *   0x141792129 (indirect)
 *   0x141792135 (indirect)
 *   0x141792162 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141792080(i8 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141792080 sub_141792080 (349 bytes)
// likely: the result (heuristic)
int8_t sub_141792080(uint8_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v12, v14;
    uint8_t v8, v13, v16, v17;
    uint32_t v15;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = VCALL(v3, 1)(v3) /* likely */;
    v5 = VCALL(v3, 1)(v3) /* likely */;
    v6 = VCALL(v3, 1)(v3) /* likely */;
    v7 = VCALL(v3, 1)(v3) /* likely */;
    if ((uint8_t)v4 != 73 || (uint8_t)v5 != 67 || (uint8_t)v6 != 69) {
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
            v13 = *(uint8_t *)v2;
            v14 = VCALL(v3, 3)(v3) /* likely */;
            *(uint32_u *)&a7 = v14;
            if (v13 == 0) {
                v15 = v14;
            } else {
                *(uint8_t *)&a7 = a7 >> 24;
                v16 = a7 >> 16;
                *(uint8_t *)((uint8_t *)&a7 + 3) = v14;
                v17 = a7 >> 8;
                *(uint8_t *)((uint8_t *)&a7 + 1) = v16;
                *(uint8_t *)((uint8_t *)&a7 + 2) = v17;
                v15 = a7;
            }
            *(uint32_u *)v1 = v15;
            v8 = 1;
        }
    }
    return v8;
}
