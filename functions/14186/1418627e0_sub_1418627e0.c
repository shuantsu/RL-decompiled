/* sub_1418627e0 @ 0x1418627e0
 * 518 bytes, 16 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418627f6 sub_1418f4c10
 *   0x141862803 (indirect)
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
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   sub_1418560e0
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091820 "PxdFluidSetFloat"
 * interface:
 *   signature: void sub_1418627e0(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418627e0 sub_1418627e0 (518 bytes)
// likely: that there is no result (heuristic)
void sub_1418627e0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2, *v5;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
    v3 = a2 - 8;
    if (v3 > 13) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdFluidSetFloat", __noarg); return;
    }
    v4 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v3 << 2) + 5394278888) + 0x140000000;
    switch ((int64_t)(int32_t)v3) {
    case 0:
        v5 = *(ptr_u *)v2;
        VTCALL(v5, 18)(v2, v5) /* likely */; return;
    case 1:
        VCALL(v2, 20)(v2, v4) /* likely */; return;
    case 2:
        VCALL(v2, 22)(v2, v4) /* likely */; return;
    case 3:
        VCALL(v2, 24)(v2, v4) /* likely */; return;
    case 4:
        VCALL(v2, 26)(v2, v4) /* likely */; return;
    case 5:
        break;
    case 6:
        VCALL(v2, 30)(v2, v4) /* likely */; return;
    case 7:
        VCALL(v2, 32)(v2, v4) /* likely */; return;
    case 8:
        VCALL(v2, 34)(v2, v4) /* likely */; return;
    case 9:
        VCALL(v2, 36)(v2, v4) /* likely */; return;
    case 10:
        VCALL(v2, 38)(v2, v4) /* likely */; return;
    case 11:
        VCALL(v2, 40)(v2, v4) /* likely */; return;
    case 12:
        VCALL(v2, 42)(v2, v4) /* likely */; return;
    case 13:
        VCALL(v2, 44)(v2, v4) /* likely */; return;
    default:
        __unreachable();
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdFluidSetFloat", __noarg); return;
}
