/* class_1420813d8::vf11 @ 0x141812740
 * name: class_1420813d8::vf11 (vtable); C name class_1420813d8__vf11
 * source (likely, from 2 reporter calls): ..\..\Physics\src\SceneManager.cpp
 * 226 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe21c
 * calls:
 *   0x141812769 sub_141773460
 *   0x1418127b2 sub_141748260
 *   0x1418127c0 sub_141814280
 *   0x1418127fe sub_141748260
 *   0x14181280c sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142081560 "NpCompartment::setFlags"
 *   0x142081578 "..\\..\\Physics\\src\\SceneManager.cpp"
 *   0x1420815a0 "NX_CF_RESTRICTED_SCENE is immutable and can not be changed."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420813d8 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: void class_1420813d8__vf11(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_32, f0x38_64 */

struct s_141814280_0; /* likely: accessed elsewhere (types.h) */

// 0x141812740 class_1420813d8__vf11 (226 bytes)
// likely: that there is no result (heuristic)
void class_1420813d8__vf11(struct class_1420813d8 *this, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x10_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\SceneManager.cpp", 1019, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCompartment::setFlags") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x10_64;
        if (((uint8_t)(a2 ^ this->f0x30_32) & 4) == 0) {
            v2 = a2;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\SceneManager.cpp", 1023, 0, "NX_CF_RESTRICTED_SCENE is immutable and can not be changed.");
            v2 = a2 ^ 4;
        }
        this->f0x30_32 = v2;
        sub_141814280(this->f0x38_64, v2);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
