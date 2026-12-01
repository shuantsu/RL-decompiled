/* class_142086a88::vf68 @ 0x1418320d0
 * name: class_142086a88::vf68 (vtable); C name class_142086a88__vf68
 * source (likely, from 3 reporter calls): ..\..\Physics\src\fluids\NpFluid.cpp
 * 344 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fecff
 * calls:
 *   0x1418320fa sub_141773460
 *   0x141832141 sub_141748260
 *   0x14183216c sub_141748260
 *   0x14183217b (indirect)
 *   0x14183219c (indirect)
 *   0x1418321c4 (indirect)
 *   0x141832204 sub_141748260
 *   0x141832212 sub_1417734d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142087aa0 "NpFluid::setGroup"
 *   0x142087ab8 "NxCloth::setGroup: collisionGroup must be 0-31!"
 *   0x142087af0 "NxFluid::setGroup: Collision filtering for fluids shouldn't ..."
 *   0x142087b48 "Group"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 68, introduced)
 * vtable slots:
 *   slot 68 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf68(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_1418320d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418320d0_32) == 40, "");

// 0x1418320d0 class_142086a88__vf68 (344 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf68(struct class_142086a88 *this, uint16_t a2)
{
    void *v1, *v2, *v4;
    struct s_1418320d0_32 *v3;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 722, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::setGroup") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_2 = (uint64_t)v1;
        if (a2 < 32) {
            sub_141748260(206, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 724, 0, "NxFluid::setGroup: Collision filtering for fluids shouldn't be changed after creation");
            v2 = (void *)this->f0x28_64;
            VCALL(v2, 83)(v2, a2) /* likely */;
            shadow_0 = a2;
            v3 = *(ptr_u *)&g_1425578c8;
            if (v3 == NULL) {
                __trap("bp");
            }
            v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
            VCALL(v4, 17)(v4, &shadow_0, this, 0, "Group", 0x20000) /* likely */;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 723, 0, "NxCloth::setGroup: collisionGroup must be 0-31!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
