/* class_14209fcb0::vf13 @ 0x1418e6e00
 * name: class_14209fcb0::vf13 (vtable); C name class_14209fcb0__vf13
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpTriangleMeshShape.cpp
 * 163 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00d88
 * calls:
 *   0x1418e6e2a sub_141773460
 *   0x1418e6e43 sub_1418399e0
 *   0x1418e6e7f sub_141748260
 *   0x1418e6e8d sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209fe78 "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp"
 *   0x14209ff48 "NpTriangleMeshShape::setGlobalPose"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209fcb0 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x14209fcb0 vtable_14209fcb0 [code]
 * interface:
 *   signature: void class_14209fcb0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418399e0_1; /* likely: accessed elsewhere (types.h) */

struct class_14209fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1418e6e00 class_14209fcb0__vf13 (163 bytes)
// likely: that there is no result (heuristic)
void class_14209fcb0__vf13(struct class_14209fcb0 *this, struct s_1418399e0_1 *a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp", 20, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpTriangleMeshShape::setGlobalPose") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        sub_1418399e0((void *)this + 24, a2);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
