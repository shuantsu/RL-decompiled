/* class_142088c48::vf96 @ 0x141837820
 * name: class_142088c48::vf96 (vtable); C name class_142088c48__vf96
 * source (likely, from 1 reporter call): ..\..\Physics\src\cloth\NpCloth.cpp
 * 227 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fefcc
 * calls:
 *   0x14183784a sub_141773460
 *   0x141837863 sub_1417a77e0
 *   0x14183787c (indirect)
 *   0x1418378a2 (indirect)
 *   0x1418378df sub_141748260
 *   0x1418378ed sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082410 "Name"
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x142089ae8 "NpCloth::setName"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 96, introduced)
 * vtable slots:
 *   slot 96 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf96(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_141837820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837820_32) == 40, "");

// 0x141837820 class_142088c48__vf96 (227 bytes)
// likely: that there is no result (heuristic)
void class_142088c48__vf96(struct class_142088c48 *this, uint64_t a2)
{
    void *v1, *v3;
    struct s_141837820_32 *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 677, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::setName") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        sub_1417a77e0(this->f0x28_64, a2, __noarg, __noarg) /* likely */;
        v2 = *(ptr_u *)&g_1425578c8;
        if (v2 == NULL) {
            __trap("bp");
        }
        v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
        VCALL(v3, 11)(v3, a2, this, 0, "Name", 2048) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
