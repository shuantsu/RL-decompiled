/* class_141d38e98::vf1 @ 0x140ad7550
 * name: class_141d38e98::vf1 (vtable); C name class_141d38e98__vf1
 * 319 bytes, 4 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad7578 sub_1405674f0
 *   0x140ad758e sub_1405674f0
 *   0x140ad75a4 sub_1405674f0
 *   0x140ad75ba sub_1405674f0
 *   0x140ad75d0 sub_1405674f0
 *   0x140ad75e6 sub_1405674f0
 *   0x140ad75fc sub_1405674f0
 *   0x140ad7612 sub_1405674f0
 *   0x140ad7628 sub_1405674f0
 *   0x140ad763e sub_1405674f0
 *   0x140ad7654 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba3d48 u"LocalToWorld"
 *   0x141d22140 u"CameraWorldPosition"
 *   0x141d2e810 u"CameraRight"
 *   0x141d2e828 u"CameraUp"
 *   0x141d2e840 u"ScreenAlignment"
 *   0x141d38ec0 u"AxisRotationVectorSourceIndex"
 *   0x141d38f00 u"AxisRotationVectors"
 *   0x141d38f28 u"ParticleUpRightResultScalars"
 *   0x141d38f68 u"NormalsType"
 *   0x141d38f80 u"NormalsSphereCenter"
 *   0x141d38fa8 u"NormalsCylinderUnitDirection"
 *   0x141d38fe8 u"CornerUVs"
 * class: class_141d38e98 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d38e98 vtable_141d38e98 [code]
 * interface:
 *   signature: i32@rax class_141d38e98__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d38e98; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140ad7550 class_141d38e98__vf1 (319 bytes)
// likely: the result (heuristic)
int32_t class_141d38e98__vf1(struct class_141d38e98 *this, struct s_140572440_0 *a2)
{
    sub_1405674f0((void *)this + 8, a2, u"CameraWorldPosition");
    sub_1405674f0((void *)this + 14, a2, u"CameraRight");
    sub_1405674f0((void *)this + 20, a2, u"CameraUp");
    sub_1405674f0((void *)this + 26, a2, u"ScreenAlignment");
    sub_1405674f0((void *)this + 32, a2, u"LocalToWorld");
    sub_1405674f0((void *)this + 38, a2, u"AxisRotationVectorSourceIndex");
    sub_1405674f0((void *)this + 44, a2, u"AxisRotationVectors");
    sub_1405674f0((void *)this + 50, a2, u"ParticleUpRightResultScalars");
    sub_1405674f0((void *)this + 56, a2, u"NormalsType");
    sub_1405674f0((void *)this + 62, a2, u"NormalsSphereCenter");
    sub_1405674f0((void *)this + 68, a2, u"NormalsCylinderUnitDirection");
    return sub_1405674f0((void *)this + 74, a2, u"CornerUVs");
}
