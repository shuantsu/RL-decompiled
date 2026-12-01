/* sub_14185f630 @ 0x14185f630
 * 126 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185f63f sub_1418f4be0
 *   0x14185f64a (indirect)
 *   0x14185f66a sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f78 "Invalid Context set: %s\n"
 *   0x1420911c0 "PxdBroadPhaseGetOverlaps"
 * interface:
 *   signature: i64@rax sub_14185f630(i32 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185f630 sub_14185f630 (126 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_14185f630(uint32_t a1, uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1418f4be0(a1);
    v2 = VCALL(v1, 24)(v1, a2, a3) /* likely */;
    if (v2 != 0) {
        if ((uint32_t)a2 == 5) {
            return VCALL(v2, 2)(v2, a3) /* likely */;
        }
        if ((uint32_t)a2 == 7) {
            return VCALL(v2, 3)(v2, a3) /* likely */;
        }
    } else {
        v2 = sub_1418560e0((uint32_t)(v2 + 5), "Invalid Context set: %s\n", "PxdBroadPhaseGetOverlaps", __noarg);
    }
    return (v2 & 0xffffffffffffff00) | 0;
}
