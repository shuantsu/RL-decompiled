/* class_142081d98::vf1_off24 @ 0x1418165c0
 * name: class_142081d98::vf1_off24 (vtable); C name class_142081d98__vf1_off24
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpSpringAndDamperEffector.cpp
 * 163 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe3c4
 * calls:
 *   0x1418165ea sub_141773460
 *   0x141816603 sub_1418d2480
 *   0x14181663f sub_141748260
 *   0x14181664d sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142081e10 "NpSpringAndDamperEffector::setName"
 *   0x142081e38 "..\\..\\Physics\\src\\NpSpringAndDamperEffector.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142081d98 (slot 1 of its table at +0x18, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x142081db8 vtable_142081db8 [code]
 * interface:
 *   signature: void class_142081d98__vf1_off24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081d68; /* likely: a class, its layout is in types.h */

// 0x1418165c0 class_142081d98__vf1_off24 (163 bytes)
// likely: that there is no result (heuristic)
void class_142081d98__vf1_off24(struct class_142081d68 *this, uint64_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)this - 16;
    if ((uint8_t)sub_141773460(*(uint64_u *)v1) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpSpringAndDamperEffector.cpp", 39, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSpringAndDamperEffector::setName") /* likely */;
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
        sub_1418d2480((void *)this - 24, a2);
    }
    if (v2 != NULL) {
        sub_1417734d0(v2);
    }
    return;
}
