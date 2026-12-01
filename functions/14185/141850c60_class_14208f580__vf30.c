/* class_14208f580::vf30 @ 0x141850c60
 * name: class_14208f580::vf30 (vtable); C name class_14208f580__vf30
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpD6Joint.cpp
 * 178 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff784
 * calls:
 *   0x141850c8a sub_141773460
 *   0x141850ca6 (indirect)
 *   0x141850cb0 sub_141841b50
 *   0x141850cee sub_141748260
 *   0x141850cfc sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208f6c0 "..\\..\\Physics\\src\\NpD6Joint.cpp"
 *   0x14208f890 "NpD6Joint::setDriveAngularVelocity"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208f580 (slot 30, overrides _purecall) [likely]
 * vtable slots:
 *   slot 30 of 0x14208f580 vtable_14208f580 [code]
 * interface:
 *   signature: void class_14208f580__vf30(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208f580; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64 */

// 0x141850c60 class_14208f580__vf30 (178 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_14208f580__vf30(struct class_14208f580 *this, uint64_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpD6Joint.cpp", 164, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpD6Joint::setDriveAngularVelocity") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        v2 = (void *)this->f0x48_64;
        VCALL(v2, 96)(v2, a2) /* likely */;
        sub_141841b50((void *)this + 24);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
