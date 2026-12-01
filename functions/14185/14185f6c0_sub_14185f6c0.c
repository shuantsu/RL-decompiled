/* sub_14185f6c0 @ 0x14185f6c0
 * 294 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185f6d0 sub_1418f4be0
 *   0x14185f6db (indirect)
 * tail calls:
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
 *   0x142090f78 "Invalid Context set: %s\n"
 *   0x1420911e0 "PxdBroadPhaseSetInt"
 * interface:
 *   signature: void sub_14185f6c0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185f6c0 sub_14185f6c0 (294 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14185f6c0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)sub_1418f4be0(a1);
    v2 = (void *)VCALL(v1, 24)(v1, a2, a3) /* likely */;
    if (v2 != NULL) {
        if ((uint32_t)a2 > 10) {
            v3 = 1;
            sub_1418560e0(v3, "Invalid handle/type combination: %s\n", "PxdBroadPhaseSetInt", v2); return;
        }
        switch ((int64_t)(int32_t)a2) {
        case 0:
            VCALL(v2, 6)(v2, (uint32_t)a3 != 0) /* likely */; return;
        case 1:
            VCALL(v2, 7)(v2, (uint32_t)a3 != 0) /* likely */; return;
        case 2:
            VCALL(v2, 4)(v2, (uint32_t)a3 != 0) /* likely */; return;
        case 3:
            VCALL(v2, 5)(v2, (uint32_t)a3 != 0) /* likely */; return;
        case 4: case 5: case 6: case 7:
            break;
        case 8:
            VCALL(v2, 17)(v2, (uint32_t)a3) /* likely */; return;
        case 9:
            VCALL(v2, 19)(v2, (uint32_t)a3) /* likely */; return;
        case 10:
            VCALL(v2, 21)(v2, (uint32_t)a3) /* likely */; return;
        default:
            __unreachable();
        }
        v3 = 1;
        v4 = (void *)"Invalid handle/type combination: %s\n";
    } else {
        v3 = (uint32_t)((uint64_t)v2 + 5);
        v4 = (void *)"Invalid Context set: %s\n";
    }
    sub_1418560e0(v3, v4, "PxdBroadPhaseSetInt", v2); return;
}
