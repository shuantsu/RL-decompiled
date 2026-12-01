/* class_1420a0598::vf18 @ 0x1418e8dc0
 * name: class_1420a0598::vf18 (vtable); C name class_1420a0598__vf18
 * source (likely, from 1 reporter call): ..\..\Physics\src\fluids\NpFluidEmitter.cpp
 * 203 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00e7c
 * calls:
 *   0x1418e8dea sub_141773460
 *   0x1418e8e28 (indirect)
 *   0x1418e8e67 sub_141748260
 *   0x1418e8e75 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420a0708 "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp"
 *   0x1420a0818 "NpFluidEmitter::setRandomPos"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420a0598 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: void class_1420a0598__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e8dc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8dc0_1) == 12, "");

struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x1418e8dc0 class_1420a0598__vf18 (203 bytes)
// likely: that there is no result (heuristic)
void class_1420a0598__vf18(struct class_1420a0598 *this, struct s_1418e8dc0_1 *a2)
{
    void *v1, *v2;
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
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp", 156, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluidEmitter::setRandomPos") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        local_20 = a2->f0x0_32;
        local_1c = a2->f0x4_32;
        local_18 = a2->f0x8_32;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 18)(v2, &local_20) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
