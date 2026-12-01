/* class_14208ac80::vf30 @ 0x14183e3d0
 * name: class_14208ac80::vf30 (vtable); C name class_14208ac80__vf30
 * source (likely, from 1 reporter call): ..\..\Physics\src\softbody\NpSoftBody.cpp
 * 183 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff1bc
 * calls:
 *   0x14183e401 sub_141773460
 *   0x14183e41f (indirect)
 *   0x14183e45e sub_141748260
 *   0x14183e46c sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208af80 "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp"
 *   0x14208b9a8 "NpSoftBody::attachVertexToGlobalPosition"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208ac80 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: void class_14208ac80__vf30(i64 a0@rcx, i32 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x14183e3d0 class_14208ac80__vf30 (183 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_14208ac80__vf30(struct class_14208ac80 *this, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp", 664, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSoftBody::attachVertexToGlobalPosition") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 108)(v2, a2, a3) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
