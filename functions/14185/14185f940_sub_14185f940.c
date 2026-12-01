/* sub_14185f940 @ 0x14185f940
 * 164 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185f950 sub_1418f4be0
 *   0x14185f95b (indirect)
 * tail calls:
 *   sub_1418560e0
 *   sub_1418560e0
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142090f78 "Invalid Context set: %s\n"
 *   0x142091210 "PxdBroadPhaseSetFloat"
 * interface:
 *   signature: void sub_14185f940(i32 a0@rcx, i32 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185f940 sub_14185f940 (164 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14185f940(uint32_t a1, uint64_t a2, uint128_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_1418f4be0(a1);
    v2 = (void *)VCALL(v1, 24)(v1, a2) /* likely */;
    if (v2 == NULL) {
        sub_1418560e0((uint32_t)((uint64_t)v2 + 5), "Invalid Context set: %s\n", "PxdBroadPhaseSetFloat", __noarg); return;
    }
    if ((uint32_t)a2 == 11) {
        VCALL(v2, 23)(v2, a3) /* likely */; return;
    }
    if ((uint32_t)a2 == 12) {
        VCALL(v2, 25)(v2, a3) /* likely */; return;
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdBroadPhaseSetFloat", __noarg); return;
}
