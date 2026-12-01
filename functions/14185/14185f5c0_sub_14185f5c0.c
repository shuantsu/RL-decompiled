/* sub_14185f5c0 @ 0x14185f5c0
 * 97 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185f5c8 sub_1418f4be0
 *   0x14185f5d3 (indirect)
 *   0x14185f5f3 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f78 "Invalid Context set: %s\n"
 *   0x1420911a0 "PxdBroadPhaseGetOverlapCount"
 * interface:
 *   signature: i64@rax sub_14185f5c0(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185f5c0 sub_14185f5c0 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_14185f5c0(uint32_t a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_1418f4be0(a1);
    v2 = (void *)VCALL(v1, 24)(v1, a2) /* likely */;
    if (v2 != NULL) {
        if ((uint32_t)a2 == 4) {
            return VCALL(v2, 0)(v2) /* likely */;
        }
        if ((uint32_t)a2 == 6) {
            return VCALL(v2, 1)(v2) /* likely */;
        }
    } else {
        sub_1418560e0((uint32_t)((uint64_t)v2 + 5), "Invalid Context set: %s\n", "PxdBroadPhaseGetOverlapCount", __noarg);
    }
    return 0;
}
