/* sub_14185ffa0 @ 0x14185ffa0
 * 246 bytes, 10 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185ffb7 sub_1418f4c10
 *   0x14185ffc4 (indirect)
 *   0x141860076 (indirect)
 *   0x141860083 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14185ffa0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185ffa0 sub_14185ffa0 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_14185ffa0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;

    v1 = (int32_t)a2;
    v2 = (void *)sub_1418f4c10(a1);
    v3 = (void *)VCALL(v2, 14)(v2, a1, a3) /* likely */;
    if (a2 > 10) {
        return (uint64_t)v3;
    }
    v4 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x141860098) + 0x140000000;
    switch (v1) {
    case 0:
        v5 = *(ptr_u *)v3;
        return VTCALL(v5, 11)(v3, a3 + 4, v5) /* likely */;
    case 1: case 6: case 7: case 8: case 9:
        return 0x140000000;
    case 2:
        break;
    case 3:
        return VCALL(v3, 5)(v3, a3) /* likely */;
    case 4:
        return VCALL(v3, 7)(v3, v4, *(uint32_u *)(a3 + 4)) /* likely */;
    case 5:
        return VCALL(v3, 9)(v3, v4, *(uint32_u *)(a3 + 4)) /* likely */;
    case 10:
        VCALL(v3, 1)(v3, a3) /* likely */;
        a3 = a3 + 28;
        break;
    default:
        __unreachable();
    }
    v3 = (void *)VCALL(v3, 3)(v3, a3) /* likely */;
    return (uint64_t)v3;
}
