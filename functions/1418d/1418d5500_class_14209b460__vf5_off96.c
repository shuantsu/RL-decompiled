/* class_14209b460::vf5_off96 @ 0x1418d5500
 * name: class_14209b460::vf5_off96 (vtable); C name class_14209b460__vf5_off96
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShape.cpp
 * 170 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a005f0
 * calls:
 *   0x1418d552a sub_141773460
 *   0x1418d5548 sub_1417a77e0
 *   0x1418d5586 sub_141748260
 *   0x1418d5594 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209b5a8 "..\\..\\Physics\\src\\NpForceFieldShape.cpp"
 *   0x14209b6b0 "NpCapsuleForceFieldShape::setName"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209b460 (slot 5 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 5 of 0x14209b490 vtable_14209b490 [code]
 * interface:
 *   signature: void class_14209b460__vf5_off96(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418d5500 class_14209b460__vf5_off96 (170 bytes)
// likely: that there is no result (heuristic)
void class_14209b460__vf5_off96(void *a1, uint64_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a1 - 88;
    if ((uint8_t)sub_141773460(*(uint64_u *)v1) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShape.cpp", 444, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCapsuleForceFieldShape::setName") /* likely */;
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
        if (a2 != 0) {
            sub_1417a77e0(a1 - 96, a2, __noarg, __noarg) /* likely */;
        }
    }
    if (v2 != NULL) {
        sub_1417734d0(v2);
    }
    return;
}
