/* sub_140493fe0 @ 0x140493fe0
 * 344 bytes, 1 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140493ffd sub_1405674f0
 *   0x140494016 sub_1405674f0
 *   0x14049402f sub_1405674f0
 *   0x140494048 sub_1405674f0
 *   0x140494061 sub_1405674f0
 *   0x14049407a sub_1405674f0
 *   0x140494093 sub_1405674f0
 *   0x1404940ac sub_1405674f0
 *   0x1404940c5 sub_1405674f0
 *   0x1404940de sub_1405674f0
 *   0x1404940f7 sub_1405674f0
 *   0x140494110 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba0b08 u"BallPositionAndSize"
 *   0x141ba0b30 u"BallVelocity"
 *   0x141ba0b50 u"BallSpeed"
 *   0x141ba0b68 u"BallMaxSpeed"
 *   0x141ba0b88 u"IsSuperSonic"
 *   0x141ba0ba8 u"IsBoosting"
 *   0x141ba0bc0 u"IsMakingContactWithBall"
 *   0x141ba0bf0 u"IsCarOnGround"
 *   0x141ba0c10 u"ObjectDistanceToBall"
 *   0x141ba0c40 u"ObjectSpeed"
 *   0x141ba0c58 u"ObjectVelocity"
 *   0x141ba0c78 u"SuperSonicSpeed"
 *   0x141ba0c98 u"CarMaxSpeed"
 * interface:
 *   signature: void sub_140493fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140493fe0 sub_140493fe0 (344 bytes)
// likely: that there is no result (heuristic)
void sub_140493fe0(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"BallPositionAndSize");
    sub_1405674f0(a1 + 6, a2, u"BallVelocity");
    sub_1405674f0(a1 + 12, a2, u"BallSpeed");
    sub_1405674f0(a1 + 18, a2, u"BallMaxSpeed");
    sub_1405674f0(a1 + 24, a2, u"IsSuperSonic");
    sub_1405674f0(a1 + 30, a2, u"IsBoosting");
    sub_1405674f0(a1 + 36, a2, u"IsMakingContactWithBall");
    sub_1405674f0(a1 + 42, a2, u"IsCarOnGround");
    sub_1405674f0(a1 + 48, a2, u"ObjectDistanceToBall");
    sub_1405674f0(a1 + 54, a2, u"ObjectSpeed");
    sub_1405674f0(a1 + 60, a2, u"ObjectVelocity");
    sub_1405674f0(a1 + 66, a2, u"SuperSonicSpeed");
    sub_1405674f0(a1 + 72, a2, u"CarMaxSpeed"); return;
}
