/* sub_141862a30 @ 0x141862a30
 * 526 bytes, 22 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141862a3f sub_1418f4c10
 *   0x141862a4c (indirect)
 *   0x141862c2b sub_1418560e0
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
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091838 "PxdFluidGetFloat"
 * interface:
 *   signature: void sub_141862a30(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141862a30 sub_141862a30 (526 bytes)
// likely: that there is no result (heuristic)
void sub_141862a30(uint32_t a1, uint64_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
    v3 = a2 - 1;
    if (v3 > 20) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdFluidGetFloat", __noarg);
        return;
    }
    v4 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v3 << 2) + 5394279488) + 0x140000000;
    switch ((int64_t)(int32_t)v3) {
    case 0:
        VCALL(v2, 11)(v2, v4) /* likely */; return;
    case 1:
        VCALL(v2, 12)(v2) /* likely */; return;
    case 2:
        VCALL(v2, 13)(v2, v4) /* likely */; return;
    case 3:
        VCALL(v2, 14)(v2, v4) /* likely */; return;
    case 4:
        VCALL(v2, 15)(v2, v4) /* likely */; return;
    case 5:
        VCALL(v2, 16)(v2, v4) /* likely */; return;
    case 6: case 12:
        break;
    case 7:
        VCALL(v2, 19)(v2, v4) /* likely */; return;
    case 8:
        VCALL(v2, 21)(v2, v4) /* likely */; return;
    case 9:
        VCALL(v2, 23)(v2, v4) /* likely */; return;
    case 10:
        VCALL(v2, 25)(v2, v4) /* likely */; return;
    case 11:
        VCALL(v2, 27)(v2, v4) /* likely */; return;
    case 13:
        VCALL(v2, 31)(v2, v4) /* likely */; return;
    case 14:
        VCALL(v2, 33)(v2, v4) /* likely */; return;
    case 15:
        VCALL(v2, 35)(v2, v4) /* likely */; return;
    case 16:
        VCALL(v2, 37)(v2, v4) /* likely */; return;
    case 17:
        VCALL(v2, 39)(v2, v4) /* likely */; return;
    case 18:
        VCALL(v2, 41)(v2, v4) /* likely */; return;
    case 19:
        VCALL(v2, 43)(v2, v4) /* likely */; return;
    case 20:
        VCALL(v2, 45)(v2, v4) /* likely */; return;
    default:
        __unreachable();
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdFluidGetFloat", __noarg);
    return;
}
