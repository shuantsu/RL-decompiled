/* class_142086a88::vf70 @ 0x141832250
 * name: class_142086a88::vf70 (vtable); C name class_142086a88__vf70
 * source (likely, from 2 reporter calls): ..\..\Physics\src\fluids\NpFluid.cpp
 * 207 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fed0b
 * calls:
 *   0x14183227a sub_141773460
 *   0x1418322ad sub_141748260
 *   0x1418322bc (indirect)
 *   0x1418322fb sub_141748260
 *   0x141832309 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142087b50 "NpFluid::setGroupsMask"
 *   0x142087b70 "NxFluid::setGroupsMask: Collision filtering for fluids shoul..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 70, introduced)
 * vtable slots:
 *   slot 70 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf70(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x141832250 class_142086a88__vf70 (207 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142086a88__vf70(struct class_142086a88 *this, uint64_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 737, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::setGroupsMask") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        sub_141748260(206, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 738, 0, "NxFluid::setGroupsMask: Collision filtering for fluids shouldn't be changed after creation");
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 84)(v2, a2) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
