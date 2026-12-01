/* sub_141863920 @ 0x141863920
 * 341 bytes, 12 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863940 sub_1418f4c10
 *   0x14186394d (indirect)
 *   0x141863a21 sub_1418560e0
 *   0x141863a34 sub_1418f4c10
 *   0x141863a41 (indirect)
 *   0x141863a62 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091278 "Unimplemented Function: %s: %s\n"
 *   0x1420919c0 "Function not supported for this manager type"
 *   0x142091a78 "PxdManagerSetFloat"
 *   0x142091a90 "PxdManagerGetFloat"
 * interface:
 *   signature: void sub_141863920(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863920 sub_141863920 (341 bytes)
// likely: that there is no result (heuristic)
void sub_141863920(uint32_t a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        VCALL(v1, 18)(v1, a1) /* likely */;
        sub_1418560e0(4, "Unimplemented Function: %s: %s\n", "PxdManagerSetFloat", "Function not supported for this manager type");
        return;
    }
    v2 = (void *)sub_1418f4c10(a1);
    v3 = (void *)VCALL(v2, 17)(v2, a1) /* likely */;
    v4 = a2 - 8;
    if (v4 > 8) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdManagerGetFloat", __noarg);
        return;
    }
    v5 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v4 << 2) + 5394283128) + 0x140000000;
    switch ((int64_t)(int32_t)v4) {
    case 0:
        VCALL(v3, 3)(v3) /* likely */; return;
    case 1:
        VCALL(v3, 1)(v3, v5) /* likely */; return;
    case 2:
        VCALL(v3, 5)(v3, v5) /* likely */; return;
    case 3:
        VCALL(v3, 15)(v3, v5) /* likely */; return;
    case 4:
        VCALL(v3, 17)(v3, v5) /* likely */; return;
    case 5: case 6:
        break;
    case 7:
        VCALL(v3, 29)(v3, v5) /* likely */; return;
    case 8:
        VCALL(v3, 31)(v3, v5) /* likely */; return;
    default:
        __unreachable();
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdManagerGetFloat", __noarg);
    return;
}
