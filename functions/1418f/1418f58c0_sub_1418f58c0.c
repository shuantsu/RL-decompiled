/* sub_1418f58c0 @ 0x1418f58c0
 * 230 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f58e8 sub_1418f4c10
 *   0x1418f58f5 (indirect)
 *   0x1418f5922 (indirect)
 *   0x1418f5931 (indirect)
 *   0x1418f593f (indirect)
 *   0x1418f594d (indirect)
 *   0x1418f595b (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_1418560e0
 * structure: 2 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a1348 "PxdShapeSetInt"
 * interface:
 *   signature: void sub_1418f58c0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f58c0 sub_1418f58c0 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1418f58c0(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    uint32_t v3;

    if ((a1 & 0x3c0000) != 0x80000) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetInt", a4); return;
    }
    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 11)(v1, a1, a3) /* likely */;
    v3 = a2 - 6;
    if (v3 > 12) {
        a4 = __clobbered_r9;
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetInt", a4); return;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        VCALL(v2, 22)(v2, (uint32_t)a3) /* likely */;
        VCALL(v2, 23)(v2, (uint32_t)a3) /* likely */;
        goto L_b5;
    case 1:
        VCALL(v2, 23)(v2, (uint32_t)a3) /* likely */;
        VCALL(v2, 24)(v2, (uint32_t)a3) /* likely */;
        break;
    case 2:
        goto L_b5;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9:
        a4 = __clobbered_r9;
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetInt", a4); return;
    case 10:
        break;
    case 11:
        VCALL(v2, 32)(v2, (uint32_t)a3) /* likely */;
        VCALL(v2, 8)(v2, (uint32_t)a3 != 0) /* likely */; return;
    case 12:
        VCALL(v2, 8)(v2, (uint32_t)a3 != 0) /* likely */; return;
    default:
        __unreachable();
    }
    VCALL(v2, 31)(v2, (uint32_t)a3) /* likely */;
    VCALL(v2, 32)(v2, (uint32_t)a3) /* likely */;
    VCALL(v2, 8)(v2, (uint32_t)a3 != 0) /* likely */; return;
L_b5:
    VCALL(v2, 24)(v2, (uint32_t)a3) /* likely */;
    VCALL(v2, 31)(v2, (uint32_t)a3) /* likely */;
    VCALL(v2, 32)(v2, (uint32_t)a3) /* likely */;
    VCALL(v2, 8)(v2, (uint32_t)a3 != 0) /* likely */; return;
}
