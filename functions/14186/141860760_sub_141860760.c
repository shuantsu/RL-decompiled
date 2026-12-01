/* sub_141860760 @ 0x141860760
 * 286 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186076e sub_1418f4c10
 *   0x14186077b (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141860760(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141860760 sub_141860760 (286 bytes)
// likely: that there is no result (heuristic)
void sub_141860760(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 19)(v1, a1) /* likely */;
    v3 = a2 - 4;
    if (v3 > 9) {
        return;
    }
    v4 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v3 << 2) + 5394270336) + 0x140000000;
    switch ((int64_t)(int32_t)v3) {
    case 0:
        VCALL(v2, 12)(v2) /* likely */; return;
    case 1:
        VCALL(v2, 14)(v2, v4) /* likely */; return;
    case 2:
        VCALL(v2, 16)(v2, v4) /* likely */; return;
    case 3:
        VCALL(v2, 18)(v2, v4) /* likely */; return;
    case 4:
        VCALL(v2, 20)(v2, v4) /* likely */; return;
    case 5:
        VCALL(v2, 21)(v2, v4) /* likely */; return;
    case 6:
        VCALL(v2, 23)(v2, v4) /* likely */; return;
    case 7:
        break;
    case 8:
        VCALL(v2, 27)(v2, v4) /* likely */; return;
    case 9:
        VCALL(v2, 29)(v2, v4) /* likely */; return;
    default:
        __unreachable();
    }
    return;
}
