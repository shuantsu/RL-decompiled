/* class_1420a0598::vf33 @ 0x1418e93d0
 * name: class_1420a0598::vf33 (vtable); C name class_1420a0598__vf33
 * source (likely, from 1 reporter call): ..\..\Physics\src\fluids\NpFluidEmitter.cpp
 * 207 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00ed0
 * calls:
 *   0x1418e9402 sub_141773460
 *   0x1418e941b (indirect)
 *   0x1418e9437 (indirect)
 *   0x1418e9476 sub_141748260
 *   0x1418e9484 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420a0708 "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp"
 *   0x1420a0910 "NpFluidEmitter::setFlag"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420a0598 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: void class_1420a0598__vf33(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x1418e93d0 class_1420a0598__vf33 (207 bytes)
// likely: that there is no result (heuristic)
void class_1420a0598__vf33(struct class_1420a0598 *this, uint64_t a2, uint8_t a3)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp", 255, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluidEmitter::setFlag") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 36)(v2, /*out rax*/ &v3) /* likely */;
        if (a3 == 0) {
            v4 = (uint32_t)v3 & ~(uint32_t)a2;
        } else {
            v4 = (uint32_t)v3 | (uint32_t)a2;
        }
        v5 = (void *)this->f0x28_64;
        VCALL(v5, 35)(v5, v4) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
