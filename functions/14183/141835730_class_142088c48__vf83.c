/* class_142088c48::vf83 @ 0x141835730
 * name: class_142088c48::vf83 (vtable); C name class_142088c48__vf83
 * source (likely, from 1 reporter call): ..\..\Physics\src\cloth\NpCloth.cpp
 * 268 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fee40
 * calls:
 *   0x14183575a sub_141773460
 *   0x141835798 (indirect)
 *   0x1418357b2 (indirect)
 *   0x1418357d8 (indirect)
 *   0x141835818 sub_141748260
 *   0x141835826 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420871e8 "External acceleration"
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x142089850 "NpCloth::setExternalAcceleration"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141835730_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141835730_1) == 12, "");

struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_141835730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141835730_32) == 40, "");

// 0x141835730 class_142088c48__vf83 (268 bytes)
// likely: that there is no result (heuristic)
void class_142088c48__vf83(struct class_142088c48 *this, struct s_141835730_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_141835730_32 *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 388, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::setExternalAcceleration") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        local_20 = a2->f0x0_32;
        local_1c = a2->f0x4_32;
        local_18 = a2->f0x8_32;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 59)(v2, &local_20) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 16)(v4, a2, this, 0, "External acceleration", 2048) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
