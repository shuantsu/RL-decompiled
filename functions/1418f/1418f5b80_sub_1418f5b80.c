/* sub_1418f5b80 @ 0x1418f5b80
 * 369 bytes, 12 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f5ba9 sub_1418f4c10
 *   0x1418f5bb6 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   sub_1418560e0
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a1308 "PxdShapeSetFloat"
 * interface:
 *   signature: void sub_1418f5b80(i32 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f5b80 sub_1418f5b80 (369 bytes)
// likely: that there is no result (heuristic)
void sub_1418f5b80(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;

    v1 = (int32_t)a2;
    if ((a1 & 0x3c0000) != 0x80000) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetFloat", a4); return;
    }
    v2 = (void *)sub_1418f4c10(a1);
    v3 = (void *)VCALL(v2, 11)(v2, a1) /* likely */;
    if (a2 > 15) {
        a4 = __clobbered_r9;
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetFloat", a4); return;
    }
    v4 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1418f5cf4) + 0x140000000;
    switch (v1) {
    case 0:
        v5 = *(ptr_u *)v3;
        VTCALL(v5, 0)(v3, v5) /* likely */; return;
    case 1:
        VCALL(v3, 2)(v3, v4) /* likely */; return;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
        a4 = __clobbered_r9;
        break;
    case 10:
        VCALL(v3, 26)(v3, v4) /* likely */; return;
    case 11:
        VCALL(v3, 27)(v3, v4) /* likely */; return;
    case 12:
        VCALL(v3, 28)(v3, v4) /* likely */; return;
    case 13:
        VCALL(v3, 29)(v3, v4) /* likely */; return;
    case 14:
        VCALL(v3, 30)(v3, v4) /* likely */; return;
    case 15:
        VCALL(v3, 33)(v3, v4) /* likely */; return;
    default:
        __unreachable();
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetFloat", a4); return;
}
