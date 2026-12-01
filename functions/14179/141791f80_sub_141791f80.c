/* sub_141791f80 @ 0x141791f80
 * 240 bytes, 3 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141791fb5 (indirect)
 *   0x141791fc0 (indirect)
 *   0x141791fcc (indirect)
 *   0x141791fde (indirect)
 *   0x141791feb (indirect)
 *   0x141791ff8 (indirect)
 *   0x141792006 (indirect)
 *   0x141792014 (indirect)
 *   0x141792050 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141791f80(i8 a0@rcx (likely), i64 a1@rdx (likely), i8 a2@r8 (likely), i8 a3@r9 (likely), i32 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141791f80 sub_141791f80 (240 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
int8_t sub_141791f80(uint8_t a1, uint64_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1;
    uint8_t v2, v12, v13;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v10;
    bool v7;
    uint64_t v11;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = (void *)VCALL(v3, 7)(v3, 73) /* likely */;
    v5 = (void *)VCALL(v4, 7)(v4, 67) /* likely */;
    v6 = (void *)VCALL(v5, 7)(v5, 69) /* likely */;
    v7 = v2 == 0;
    VCALL(v6, 7)(v6, v7) /* likely */;
    v8 = (void *)VCALL(v3, 7)(v3, a1) /* likely */;
    v9 = (void *)VCALL(v8, 7)(v8, (uint8_t)a2) /* likely */;
    v10 = (void *)VCALL(v9, 7)(v9, a3) /* likely */;
    VCALL(v10, 7)(v10, a4) /* likely */;
    *(uint32_u *)&a7 = v1;
    if (v7) {
        v11 = v1;
    } else {
        *(uint8_t *)&a7 = (uint8_t)(v1 >> 24);
        v12 = a7 >> 16;
        *(uint8_t *)((uint8_t *)&a7 + 3) = v1;
        v13 = a7 >> 8;
        *(uint8_t *)((uint8_t *)&a7 + 1) = v12;
        *(uint8_t *)((uint8_t *)&a7 + 2) = v13;
        v11 = (uint32_t)a7;
    }
    VCALL(v3, 9)(v3, v11) /* likely */;
    return 1;
}
