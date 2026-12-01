/* class_142082ee0::vf12 @ 0x14181ec80
 * name: class_142082ee0::vf12 (vtable); C name class_142082ee0__vf12
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShapeGroup.cpp
 * 200 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe67e
 * calls:
 *   0x14181ecb0 sub_141773460
 *   0x14181ecdd (indirect)
 *   0x14181ed1c sub_141748260
 *   0x14181ed2a sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082f78 "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp"
 *   0x142083028 "NpForceFieldShapeGroup::getShapeByIndex"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082ee0 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: i64@rax class_142082ee0__vf12(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x38_64 */

// 0x14181ec80 class_142082ee0__vf12 (200 bytes)
// likely: the result (heuristic)
uint64_t class_142082ee0__vf12(struct class_142082ee0 *this, int32_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp", 194, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldShapeGroup::getShapeByIndex") /* likely */;
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (void *)this->f0x18_64;
        if (a2 >= (int32_t)(uint32_t)((this->f0x38_64 - this->f0x30_64) >> 3)) {
            v2 = 0;
        } else {
            v3 = *(ptr_u *)(this->f0x30_64 + ((uint64_t)(uint32_t)a2 << 3));
            v2 = VCALL(v3, 1)(v3) /* likely */;
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return v2;
}
