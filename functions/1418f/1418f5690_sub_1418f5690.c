/* sub_1418f5690 @ 0x1418f5690
 * 195 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f56bd sub_1418f4be0
 *   0x1418f56cb (indirect)
 *   0x1418f56e6 sub_1418f4be0
 *   0x1418f56f4 (indirect)
 *   0x1418f571f sub_1418560e0
 *   0x1418f5746 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091278 "Unimplemented Function: %s: %s\n"
 *   0x1420a12d8 "PxdShapeCreate"
 *   0x1420a12e8 "Shape type not Implemented"
 * interface:
 *   signature: i64@rax sub_1418f5690(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f5690 sub_1418f5690 (195 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f5690(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = *(uint32_u *)a2 - 1;
    if (v1 > 13) {
        sub_1418560e0(4, "Unimplemented Function: %s: %s\n", "PxdShapeCreate", "Shape type not Implemented");
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0: case 1: case 2: case 4: case 5: case 6: case 7:
        v2 = (void *)sub_1418f4be0(a1);
        v3 = (void *)VCALL(v2, 1)(v2, a2) /* likely */;
        if (v3 == NULL) {
            return 0;
        }
        return VCALL(v3, 37)(v3) /* likely */;
    case 3: case 8: case 10: case 11: case 12:
        break;
    case 9:
        v4 = (void *)sub_1418f4be0(a1);
        v5 = (void *)VCALL(v4, 2)(v4, a2) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
        return VCALL(v5, 7)(v5) /* likely */;
    case 13:
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeCreate", a4);
        return 0;
    default:
        __unreachable();
    }
    sub_1418560e0(4, "Unimplemented Function: %s: %s\n", "PxdShapeCreate", "Shape type not Implemented");
    return 0;
}
