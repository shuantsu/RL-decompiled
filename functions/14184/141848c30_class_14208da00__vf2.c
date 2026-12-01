/* class_14208da00::vf2 @ 0x141848c30
 * name: class_14208da00::vf2 (vtable); C name class_14208da00__vf2
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpCylindricalJoint.cpp
 * 163 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff49c
 * calls:
 *   0x141848c5a sub_141773460
 *   0x141848c73 sub_141841060
 *   0x141848caf sub_141748260
 *   0x141848cbd sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208db00 "NpCylindricalJoint::setGlobalAnchor"
 *   0x14208db28 "..\\..\\Physics\\src\\NpCylindricalJoint.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208da00 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x14208da00 vtable_14208da00 [code]
 * interface:
 *   signature: void class_14208da00__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141841060_1; /* likely: accessed elsewhere (types.h) */

struct class_14208da00; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x141848c30 class_14208da00__vf2 (163 bytes)
// likely: that there is no result (heuristic)
void class_14208da00__vf2(struct class_14208da00 *this, struct s_141841060_1 *a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpCylindricalJoint.cpp", 15, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCylindricalJoint::setGlobalAnchor") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        sub_141841060((void *)this + 24, a2);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
