/* class_142086a88::vf80 @ 0x1418323c0
 * name: class_142086a88::vf80 (vtable); C name class_142086a88__vf80
 * source (likely, from 1 reporter call): ..\..\Physics\src\fluids\NpFluid.cpp
 * 169 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fed17
 * calls:
 *   0x1418323ea sub_141773460
 *   0x141832406 (indirect)
 *   0x141832445 sub_141748260
 *   0x141832453 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142087bd0 "NpFluid::setForceFieldMaterial"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf80(i64 a0@rcx, i16 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x1418323c0 class_142086a88__vf80 (169 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142086a88__vf80(struct class_142086a88 *this, uint16_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 756, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::setForceFieldMaterial") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 87)(v2, a2) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
