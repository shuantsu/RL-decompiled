/* sub_141861730 @ 0x141861730
 * 223 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186173e sub_1418f4c10
 *   0x14186174b (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141861730(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141861730 sub_141861730 (223 bytes)
// likely: the result (heuristic)
uint64_t sub_141861730(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 21)(v1, a1) /* likely */;
    v3 = a2 - 11;
    if (v3 > 12) {
        return (uint64_t)v2;
    }
    v4 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v3 << 2) + 5394274320) + 0x140000000;
    switch ((int64_t)(int32_t)v3) {
    case 0:
        return VCALL(v2, 25)(v2) /* likely */;
    case 1: case 2: case 3: case 6: case 8: case 9: case 10:
        v2 = (void *)0x140000000;
        break;
    case 4:
        return VCALL(v2, 31)(v2, v4) /* likely */;
    case 5:
        return VCALL(v2, 33)(v2, v4) /* likely */;
    case 7:
        return VCALL(v2, 38)(v2, v4) /* likely */;
    case 11:
        return VCALL(v2, 45)(v2, v4) /* likely */;
    case 12:
        return VCALL(v2, 47)(v2, v4) /* likely */;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
}
