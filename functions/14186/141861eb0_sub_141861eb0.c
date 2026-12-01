/* sub_141861eb0 @ 0x141861eb0
 * 299 bytes, 10 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141861ec6 sub_1418f4c10
 *   0x141861ed3 (indirect)
 * tail calls:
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
 *   signature: void sub_141861eb0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141861eb0 sub_141861eb0 (299 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141861eb0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 21)(v1, a1, a3) /* likely */;
    v3 = a2 - 4;
    if (v3 > 6) {
        return;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        VCALL(v2, 11)(v2, (uint32_t)a3) /* likely */; return;
    case 1:
        VCALL(v2, 13)(v2, (uint32_t)a3) /* likely */; return;
    case 2:
        VCALL(v2, 15)(v2, (uint32_t)a3) /* likely */; return;
    case 3:
        VCALL(v2, 17)(v2, (uint32_t)a3) /* likely */; return;
    case 4:
        VCALL(v2, 19)(v2, (uint32_t)a3) /* likely */; return;
    case 5:
        VCALL(v2, 21)(v2, (uint32_t)a3) /* likely */; return;
    case 6:
        VCALL(v2, 23)(v2, (uint32_t)a3) /* likely */; return;
    default:
        __unreachable();
    }
}
