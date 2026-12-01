/* class_14208ac80::vf77 @ 0x14183db40
 * name: class_14208ac80::vf77 (vtable); C name class_14208ac80__vf77
 * source (likely, from 2 reporter calls): ..\..\Physics\src\softbody\NpSoftBody.cpp
 * 237 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff15c
 * calls:
 *   0x14183db6a sub_141773460
 *   0x14183dbaf sub_141748260
 *   0x14183dbc2 (indirect)
 *   0x14183dbca (indirect)
 *   0x14183dc09 sub_141748260
 *   0x14183dc17 sub_1417734d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208af80 "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp"
 *   0x14208b840 "NpSoftBody::wakeUp"
 *   0x14208b858 "NxSoftBody::wakeUp(): wakeCounterValue must be nonnegative!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208ac80 (slot 77, introduced)
 * vtable slots:
 *   slot 77 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: void class_14208ac80__vf77(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x14183db40 class_14208ac80__vf77 (237 bytes)
// likely: that there is no result (heuristic)
void class_14208ac80__vf77(struct class_14208ac80 *this, uint128_t a2)
{
    void *v1, *v2, *v3;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp", 569, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSoftBody::wakeUp") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        if (as_f32((uint32_t)a2) >= 0.0f) {
            v2 = (void *)this->f0x28_64;
            v3 = *(ptr_u *)v2;
            if (!(as_f32((uint32_t)a2) > 0.0f)) {
                VTCALL(v3, 94)(v2) /* likely */;
            } else {
                VTCALL(v3, 93)(v2, a2) /* likely */;
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp", 570, 0, "NxSoftBody::wakeUp(): wakeCounterValue must be nonnegative!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
