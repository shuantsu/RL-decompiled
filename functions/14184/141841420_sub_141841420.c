/* sub_141841420 @ 0x141841420
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpJoint.cpp
 * 237 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff25c
 * calls:
 *   0x14184144a sub_141773460
 *   0x141841478 (indirect)
 *   0x1418414ab sub_141748260
 *   0x1418414e9 sub_141748260
 *   0x1418414f7 sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208bcb0 "..\\..\\Physics\\src\\NpJoint.cpp"
 *   0x14208be18 "NpJoint::setSolverExtrapolationFactor"
 *   0x14208be40 "Joint::setSolverExtrapolationFactor: solverExtrapolationFact..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141841420(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141841420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841420_0) == 56, "");

// 0x141841420 sub_141841420 (237 bytes)
// likely: that there is no result (heuristic)
void sub_141841420(struct s_141841420_0 *a1, uint128_t a2)
{
    void *v1, *v2;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(a1->f0x8_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpJoint.cpp", 301, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpJoint::setSolverExtrapolationFactor") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x8_64;
        if (!(as_f32((uint32_t)a2) >= 0.5f) || as_f32((uint32_t)a2) > 2.0f) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpJoint.cpp", 302, 0, "Joint::setSolverExtrapolationFactor: solverExtrapolationFactor should be in [0,2]!");
        } else {
            v2 = (void *)a1->f0x30_64;
            VCALL(v2, 24)(v2, a2) /* likely */;
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
