/* class_142081d98::vf7_off24 @ 0x141816300
 * name: class_142081d98::vf7_off24 (vtable); C name class_142081d98__vf7_off24
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpSpringAndDamperEffector.cpp
 * 232 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe3ac
 * calls:
 *   0x141816338 sub_141773460
 *   0x14181637c (indirect)
 *   0x1418163b6 sub_141748260
 *   0x1418163c4 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142081e38 "..\\..\\Physics\\src\\NpSpringAndDamperEffector.cpp"
 *   0x142081e90 "NpSpringAndDamperEffector::setLinearSpring"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142081d98 (slot 7 of its table at +0x18, overrides a base's slot)
 * vtable slots:
 *   slot 7 of 0x142081db8 vtable_142081db8 [code]
 * interface:
 *   signature: void class_142081d98__vf7_off24(i64 a0@rcx, v128 a1@xmm1 (likely), v128 a2@xmm2 (likely), v128 a3@xmm3 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081d68; /* likely: a class, its layout is in types.h */

// 0x141816300 class_142081d98__vf7_off24 (232 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142081d98__vf7_off24(struct class_142081d68 *this, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3, *v4, *v5;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    local_48 = 0xfffffffffffffffe;
    v3 = (void *)this - 16;
    if ((uint8_t)sub_141773460(*(uint64_u *)v3) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpSpringAndDamperEffector.cpp", 72, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSpringAndDamperEffector::setLinearSpring") /* likely */;
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)v3;
        v5 = *(ptr_u *)((void *)this + 24);
        VCALL(v5, 8)(v5, a2, a3, a4, v1, v2) /* likely */;
    }
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return;
}
