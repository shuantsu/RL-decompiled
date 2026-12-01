/* sub_141841520 @ 0x141841520
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpJoint.cpp
 * 170 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff268
 * calls:
 *   0x14184154a sub_141773460
 *   0x141841567 (indirect)
 *   0x1418415a6 sub_141748260
 *   0x1418415b4 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208bcb0 "..\\..\\Physics\\src\\NpJoint.cpp"
 *   0x14208be98 "NpJoint::setUseAccelerationSpring"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141841520(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141841520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841520_0) == 56, "");

// 0x141841520 sub_141841520 (170 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_141841520(struct s_141841520_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(a1->f0x8_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpJoint.cpp", 308, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpJoint::setUseAccelerationSpring") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x8_64;
        v2 = (void *)a1->f0x30_64;
        VCALL(v2, 26)(v2, a2) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
