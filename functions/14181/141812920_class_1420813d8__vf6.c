/* class_1420813d8::vf6 @ 0x141812920
 * name: class_1420813d8::vf6 (vtable); C name class_1420813d8__vf6
 * source (likely, from 1 reporter call): ..\..\Physics\src\SceneManager.cpp
 * 189 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe234
 * calls:
 *   0x14181295a sub_141773460
 *   0x1418129af sub_141748260
 *   0x1418129bd sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142081578 "..\\..\\Physics\\src\\SceneManager.cpp"
 *   0x142081648 "NpCompartment::setTiming"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420813d8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: i64@rax class_1420813d8__vf6(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64 */

struct s_141812920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812920_32) == 80, "");

// 0x141812920 class_1420813d8__vf6 (189 bytes)
// likely: the result (heuristic)
uint64_t class_1420813d8__vf6(struct class_1420813d8 *this, float a2, uint32_t a3, uint32_t a4)
{
    struct s_141812920_32 *v1;
    void *v2;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x10_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v1 = (struct s_141812920_32 *)sub_141748260(2, "..\\..\\Physics\\src\\SceneManager.cpp", 1046, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCompartment::setTiming") /* likely */;
        v2 = NULL;
    } else {
        v2 = (void *)this->f0x10_64;
        v1 = (struct s_141812920_32 *)this->f0x38_64;
        v1->f0x44_32 = as_u32(a2);
        v1->f0x48_32 = a3;
        v1->f0x4c_32 = a4;
    }
    if (v2 != NULL) {
        v1 = (struct s_141812920_32 *)sub_1417734d0(v2);
    }
    return (uint64_t)v1;
}
