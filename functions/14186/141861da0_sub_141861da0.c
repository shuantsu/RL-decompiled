/* sub_141861da0 @ 0x141861da0
 * 234 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141861dbe sub_1418f4c10
 *   0x141861dcb (indirect)
 *   0x141861e02 (indirect)
 *   0x141861e13 (indirect)
 *   0x141861e23 (indirect)
 *   0x141861e36 (indirect)
 *   0x141861e49 (indirect)
 *   0x141861e5c (indirect)
 *   0x141861e6f (indirect)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141861da0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely), v128 a3@xmm3 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141861da0 sub_141861da0 (234 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141861da0(uint32_t a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 21)(v1, a1, a3) /* likely */;
    v3 = a2 - 4;
    if (v3 > 6) {
        return;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        v4 = *(ptr_u *)v2;
        VTCALL(v4, 12)(v2, (uint32_t)a3, v4) /* likely */;
        break;
    case 1:
        VCALL(v2, 14)(v2, (uint32_t)a3, a4) /* likely */;
        break;
    case 2:
        VCALL(v2, 16)(v2, (uint32_t)a3, a4) /* likely */;
        break;
    case 3:
        VCALL(v2, 18)(v2, (uint32_t)a3, a4) /* likely */;
        break;
    case 4:
        VCALL(v2, 20)(v2, (uint32_t)a3, a4) /* likely */;
        break;
    case 5:
        VCALL(v2, 22)(v2, (uint32_t)a3, a4) /* likely */;
        break;
    case 6:
        VCALL(v2, 24)(v2, (uint32_t)a3, a4) /* likely */;
        break;
    default:
        __unreachable();
    }
    return;
}
