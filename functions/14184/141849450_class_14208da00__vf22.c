/* class_14208da00::vf22 @ 0x141849450
 * name: class_14208da00::vf22 (vtable); C name class_14208da00__vf22
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpCylindricalJoint.cpp
 * 226 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff4d8
 * calls:
 *   0x14184947a sub_141773460
 *   0x141849493 sub_1417a77e0
 *   0x1418494ac (indirect)
 *   0x1418494d3 (indirect)
 *   0x14184950e sub_141748260
 *   0x14184951c sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082410 "Name"
 *   0x14208db28 "..\\..\\Physics\\src\\NpCylindricalJoint.cpp"
 *   0x14208dbd8 "NpCylindricalJoint::setName"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208da00 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x14208da00 vtable_14208da00 [code]
 * interface:
 *   signature: void class_14208da00__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208da00; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141849450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141849450_32) == 40, "");

// 0x141849450 class_14208da00__vf22 (226 bytes)
// likely: that there is no result (heuristic)
void class_14208da00__vf22(struct class_14208da00 *this, uint64_t a2)
{
    void *v1, *v2, *v4;
    struct s_141849450_32 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpCylindricalJoint.cpp", 15, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCylindricalJoint::setName") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        v2 = (void *)this + 24;
        sub_1417a77e0(v2, a2, __noarg, __noarg) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 11)(v4, a2, v2, 0, "Name", 8) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
