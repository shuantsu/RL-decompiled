/* class_142082ee0::vf4 @ 0x14181eb10
 * name: class_142082ee0::vf4 (vtable); C name class_142082ee0__vf4
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShapeGroup.cpp
 * 142 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe666
 * calls:
 *   0x14181eb32 sub_141773460
 *   0x14181eb7f sub_141748260
 *   0x14181eb8d sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082f78 "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp"
 *   0x142082fd0 "NpForceFieldShapeGroup::resetShapesIterator"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082ee0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: void class_142082ee0__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_32 */

// 0x14181eb10 class_142082ee0__vf4 (142 bytes)
// likely: that there is no result (heuristic)
void class_142082ee0__vf4(struct class_142082ee0 *this)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp", 174, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldShapeGroup::resetShapesIterator") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        this->f0x48_32 = 0xffffffff;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
