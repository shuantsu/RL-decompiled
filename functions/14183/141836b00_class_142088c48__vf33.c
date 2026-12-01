/* class_142088c48::vf33 @ 0x141836b00
 * name: class_142088c48::vf33 (vtable); C name class_142088c48__vf33
 * source (likely, from 1 reporter call): ..\..\Physics\src\cloth\NpCloth.cpp
 * 200 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fef24
 * calls:
 *   0x141836b33 sub_141773460
 *   0x141836b61 (indirect)
 *   0x141836ba1 sub_141748260
 *   0x141836baf sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x142089b60 "NpCloth::attachVertexToShape"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf33(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141836b00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141836b00_2) == 24, "");

struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x141836b00 class_142088c48__vf33 (200 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_142088c48__vf33(struct class_142088c48 *this, uint32_t a2, struct s_141836b00_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t local_28;

    v1 = a5;
    local_28 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 706, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::attachVertexToShape") /* likely */;
        v2 = NULL;
    } else {
        v2 = (void *)this->f0x18_64;
        v3 = (void *)this->f0x28_64;
        VCALL(v3, 107)(v3, a2, a3->f0x10_64, a4, v1) /* likely */;
    }
    if (v2 != NULL) {
        sub_1417734d0(v2);
    }
    return;
}
