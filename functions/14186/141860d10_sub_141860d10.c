/* sub_141860d10 @ 0x141860d10
 * 352 bytes, 12 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141860d26 sub_1418f4c10
 *   0x141860d33 (indirect)
 *   0x141860e5a (indirect)
 * tail calls:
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
 *   signature: i64@rax sub_141860d10(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141860d10 sub_141860d10 (352 bytes)
// likely: the result (heuristic)
uint64_t sub_141860d10(uint32_t a1, uint32_t a2)
{
    void *v1, *v2, *v5;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 20)(v1, a1) /* likely */;
    v3 = a2 - 5;
    if (v3 > 12) {
        return (uint64_t)v2;
    }
    v4 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v3 << 2) + 5394271856) + 0x140000000;
    switch ((int64_t)(int32_t)v3) {
    case 0:
        v5 = *(ptr_u *)v2;
        return VTCALL(v5, 13)(v2, v5) /* likely */;
    case 1:
        return VCALL(v2, 15)(v2, v4) /* likely */;
    case 2:
        return VCALL(v2, 17)(v2, v4) /* likely */;
    case 3:
        return VCALL(v2, 19)(v2, v4) /* likely */;
    case 4:
        return VCALL(v2, 21)(v2, v4) /* likely */;
    case 5:
        return VCALL(v2, 23)(v2, v4) /* likely */;
    case 6:
        return VCALL(v2, 25)(v2, v4) /* likely */;
    case 7: case 8: case 9: case 10:
        v2 = (void *)0x140000000;
        break;
    case 11:
        return VCALL(v2, 33)(v2, v4) /* likely */;
    case 12:
        v2 = (void *)VCALL(v2, 35)(v2, v4) /* likely */;
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
}
