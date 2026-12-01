/* class_142088c48::vf40 @ 0x141836d40
 * name: class_142088c48::vf40 (vtable); C name class_142088c48__vf40
 * source (likely, from 1 reporter call): ..\..\Physics\src\cloth\NpCloth.cpp
 * 216 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fef48
 * calls:
 *   0x141836d76 sub_141773460
 *   0x141836da8 (indirect)
 *   0x141836de7 sub_141748260
 *   0x141836df5 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x142089bd8 "NpCloth::attachToCore"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 40, introduced)
 * vtable slots:
 *   slot 40 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf40(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely), v128 a3@xmm3 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141836d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141836d40_1) == 80, "");

struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x141836d40 class_142088c48__vf40 (216 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_142088c48__vf40(struct class_142088c48 *this, struct s_141836d40_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t local_38;

    v1 = a5;
    local_38 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 750, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::attachToCore") /* likely */;
        v2 = NULL;
    } else {
        v2 = (void *)this->f0x18_64;
        v3 = (void *)this->f0x28_64;
        VCALL(v3, 114)(v3, a2->f0x48_64, a3, a4, v1) /* likely */;
    }
    if (v2 != NULL) {
        sub_1417734d0(v2);
    }
    return;
}
