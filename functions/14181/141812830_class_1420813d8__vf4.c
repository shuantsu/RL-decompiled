/* class_1420813d8::vf4 @ 0x141812830
 * name: class_1420813d8::vf4 (vtable); C name class_1420813d8__vf4
 * source (likely, from 2 reporter calls): ..\..\Physics\src\SceneManager.cpp
 * 228 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe228
 * calls:
 *   0x14181285a sub_141773460
 *   0x14181289f sub_141748260
 *   0x1418128f0 sub_141748260
 *   0x1418128fe sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142081578 "..\\..\\Physics\\src\\SceneManager.cpp"
 *   0x1420815e0 "NpCompartment::setTimeScale"
 *   0x142081600 "The time scale must be nonnegative!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420813d8 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: i64@rax class_1420813d8__vf4(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x34_32, f0x38_64 */

struct s_141812830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812830_32) == 176, "");

// 0x141812830 class_1420813d8__vf4 (228 bytes)
// likely: the result (heuristic)
uint64_t class_1420813d8__vf4(struct class_1420813d8 *this, float a2)
{
    struct s_141812830_32 *v1;
    void *v2;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x10_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v1 = (struct s_141812830_32 *)sub_141748260(2, "..\\..\\Physics\\src\\SceneManager.cpp", 1031, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCompartment::setTimeScale") /* likely */;
        v2 = NULL;
    } else {
        v2 = (void *)this->f0x10_64;
        if (a2 >= 0.0f) {
            this->f0x34_f32 = a2;
            v1 = (struct s_141812830_32 *)this->f0x38_64;
            v1->f0xac_f32 = a2;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v1 = (struct s_141812830_32 *)sub_141748260(1, "..\\..\\Physics\\src\\SceneManager.cpp", 1032, 0, "The time scale must be nonnegative!");
        }
    }
    if (v2 != NULL) {
        v1 = (struct s_141812830_32 *)sub_1417734d0(v2);
    }
    return (uint64_t)v1;
}
