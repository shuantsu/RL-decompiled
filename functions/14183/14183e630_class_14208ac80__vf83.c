/* class_14208ac80::vf83 @ 0x14183e630
 * name: class_14208ac80::vf83 (vtable); C name class_14208ac80__vf83
 * source (likely, from 1 reporter call): ..\..\Physics\src\softbody\NpSoftBody.cpp
 * 212 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff1e0
 * calls:
 *   0x14183e666 sub_141773460
 *   0x14183e693 (indirect)
 *   0x14183e6d3 sub_141748260
 *   0x14183e6e1 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208af80 "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp"
 *   0x14208bad8 "NpSoftBody::addForceAtPos"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208ac80 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: void class_14208ac80__vf83(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused, likely), v128 a3@xmm3 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x14183e630 class_14208ac80__vf83 (212 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_14208ac80__vf83(struct class_14208ac80 *this, uint64_t a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t local_38;

    v1 = a5;
    local_38 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp", 754, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSoftBody::addForceAtPos") /* likely */;
        v2 = NULL;
    } else {
        v2 = (void *)this->f0x18_64;
        v3 = (void *)this->f0x28_64;
        v4 = *(ptr_u *)v3;
        VTCALL(v4, 119)(v3, a2, v4, a4, v1) /* likely */;
    }
    if (v2 != NULL) {
        sub_1417734d0(v2);
    }
    return;
}
