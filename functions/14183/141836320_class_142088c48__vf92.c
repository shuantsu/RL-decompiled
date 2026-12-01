/* class_142088c48::vf92 @ 0x141836320
 * name: class_142088c48::vf92 (vtable); C name class_142088c48__vf92
 * source (likely, from 2 reporter calls): ..\..\Physics\src\cloth\NpCloth.cpp
 * 237 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feed0
 * calls:
 *   0x14183634a sub_141773460
 *   0x14183638f sub_141748260
 *   0x1418363a2 (indirect)
 *   0x1418363aa (indirect)
 *   0x1418363e9 sub_141748260
 *   0x1418363f7 sub_1417734d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x1420899d8 "NpCloth::wakeUp"
 *   0x1420899e8 "NxCloth::wakeUp(): wakeCounterValue must be nonnegative!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 92, introduced)
 * vtable slots:
 *   slot 92 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x141836320 class_142088c48__vf92 (237 bytes)
// likely: that there is no result (heuristic)
void class_142088c48__vf92(struct class_142088c48 *this, uint128_t a2)
{
    void *v1, *v2, *v3;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 617, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::wakeUp") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        if (as_f32((uint32_t)a2) >= 0.0f) {
            v2 = (void *)this->f0x28_64;
            v3 = *(ptr_u *)v2;
            if (!(as_f32((uint32_t)a2) > 0.0f)) {
                VTCALL(v3, 94)(v2) /* likely */;
            } else {
                VTCALL(v3, 93)(v2, a2) /* likely */;
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 618, 0, "NxCloth::wakeUp(): wakeCounterValue must be nonnegative!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
