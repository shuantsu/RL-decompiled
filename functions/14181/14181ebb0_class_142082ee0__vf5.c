/* class_142082ee0::vf5 @ 0x14181ebb0
 * name: class_142082ee0::vf5 (vtable); C name class_142082ee0__vf5
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShapeGroup.cpp
 * 194 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe672
 * calls:
 *   0x14181ebd9 sub_141773460
 *   0x14181ec0c (indirect)
 *   0x14181ec4b sub_141748260
 *   0x14181ec59 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082f78 "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp"
 *   0x142083000 "NpForceFieldShapeGroup::getNextShape"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082ee0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: i64@rax class_142082ee0__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x38_64, f0x48_32 */

// 0x14181ebb0 class_142082ee0__vf5 (194 bytes)
// likely: the result (heuristic)
uint64_t class_142082ee0__vf5(struct class_142082ee0 *this)
{
    void *v1, *v4;
    uint64_t v2;
    int32_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp", 180, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldShapeGroup::getNextShape") /* likely */;
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (void *)this->f0x18_64;
        this->f0x48_32 = this->f0x48_32 + 1;
        v3 = this->f0x48_32;
        if (v3 >= (int32_t)(uint32_t)((this->f0x38_64 - this->f0x30_64) >> 3)) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)(this->f0x30_64 + ((uint64_t)(uint32_t)v3 << 3));
            v2 = VCALL(v4, 1)(v4) /* likely */;
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return v2;
}
