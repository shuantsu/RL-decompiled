/* class_14209be50::vf59 @ 0x1418d9320
 * name: class_14209be50::vf59 (vtable); C name class_14209be50__vf59
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpHeightFieldShape.cpp
 * 167 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00748
 * calls:
 *   0x1418d934a sub_141773460
 *   0x1418d9366 (indirect)
 *   0x1418d93a3 sub_141748260
 *   0x1418d93b1 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209c080 "..\\..\\Physics\\src\\NpHeightFieldShape.cpp"
 *   0x14209c358 "NpHeightFieldShape::setMaterialIndexHighBits"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209be50 (slot 59, introduced)
 * vtable slots:
 *   slot 59 of 0x14209be50 vtable_14209be50 [code]
 * interface:
 *   signature: void class_14209be50__vf59(i64 a0@rcx, i16 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209be50; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

// 0x1418d9320 class_14209be50__vf59 (167 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_14209be50__vf59(struct class_14209be50 *this, uint16_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpHeightFieldShape.cpp", 127, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpHeightFieldShape::setMaterialIndexHighBits") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 110)(v2, a2) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
