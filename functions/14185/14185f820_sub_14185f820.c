/* sub_14185f820 @ 0x14185f820
 * 236 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185f829 sub_1418f4be0
 *   0x14185f834 (indirect)
 *   0x14185f874 (indirect)
 *   0x14185f886 (indirect)
 *   0x14185f898 (indirect)
 *   0x14185f8aa (indirect)
 *   0x14185f8ff sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142090f78 "Invalid Context set: %s\n"
 *   0x1420911f8 "PxdBroadPhaseGetInt"
 * interface:
 *   signature: i64@rax sub_14185f820(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185f820 sub_14185f820 (236 bytes)
// likely: the result (heuristic)
uint64_t sub_14185f820(uint32_t a1, uint64_t a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)sub_1418f4be0(a1);
    v2 = (void *)VCALL(v1, 24)(v1, a2) /* likely */;
    if (v2 != NULL) {
        if ((uint32_t)a2 > 10) {
            v3 = 1;
            v4 = (void *)"Invalid handle/type combination: %s\n";
            sub_1418560e0(v3, v4, "PxdBroadPhaseGetInt", __noarg);
            return 0;
        }
        switch ((int64_t)(int32_t)a2) {
        case 0:
            return (uint8_t)VCALL(v2, 10)(v2, 0x140000000) /* likely */;
        case 1:
            return (uint8_t)VCALL(v2, 11)(v2, 0x140000000) /* likely */;
        case 2:
            return (uint8_t)VCALL(v2, 8)(v2, 0x140000000) /* likely */;
        case 3:
            return (uint8_t)VCALL(v2, 9)(v2, 0x140000000) /* likely */;
        case 4: case 5: case 6: case 7:
            break;
        case 8:
            return VCALL(v2, 18)(v2, 0x140000000) /* likely */;
        case 9:
            return VCALL(v2, 20)(v2, 0x140000000) /* likely */;
        case 10:
            return VCALL(v2, 22)(v2, 0x140000000) /* likely */;
        default:
            __unreachable();
        }
        v3 = 1;
        v4 = (void *)"Invalid handle/type combination: %s\n";
    } else {
        v3 = (uint32_t)((uint64_t)v2 + 5);
        v4 = (void *)"Invalid Context set: %s\n";
    }
    sub_1418560e0(v3, v4, "PxdBroadPhaseGetInt", __noarg);
    return 0;
}
