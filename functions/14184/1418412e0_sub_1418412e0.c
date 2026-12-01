/* sub_1418412e0 @ 0x1418412e0
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpJoint.cpp
 * 307 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff250
 * calls:
 *   0x141841312 sub_141773460
 *   0x14184132f (indirect)
 *   0x141841365 sub_141748260
 *   0x141841389 (indirect)
 *   0x141841392 sub_141841b50
 *   0x1418413ea sub_141748260
 *   0x1418413f8 sub_1417734d0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208bcb0 "..\\..\\Physics\\src\\NpJoint.cpp"
 *   0x14208bd70 "NpJoint::setBreakable"
 *   0x14208bd90 "Joint::setBreakable: Joint is broken. Broken joints can't be..."
 *   0x14208bde0 "Joint::setBreakable: maxForce should be nonnegative!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418412e0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418412e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418412e0_0) == 56, "");

// 0x1418412e0 sub_1418412e0 (307 bytes)
// likely: that there is no result (heuristic)
void sub_1418412e0(struct s_1418412e0_0 *a1, uint128_t a2, uint128_t a3)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(a1->f0x8_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpJoint.cpp", 292, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpJoint::setBreakable") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x8_64;
        v2 = (void *)a1->f0x30_64;
        if ((uint32_t)VCALL(v2, 22)(v2) /* likely */ != 2) {
            if (as_f32((uint32_t)a2) >= 0.0f && as_f32((uint32_t)a3) >= 0.0f) {
                v3 = (void *)a1->f0x30_64;
                VCALL(v3, 20)(v3, a2, a3) /* likely */;
                sub_141841b50(a1);
                goto L_b15;
            }
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v4 = (uint64_t)"Joint::setBreakable: maxForce should be nonnegative!";
            v5 = 294;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v4 = (uint64_t)"Joint::setBreakable: Joint is broken. Broken joints can't be manipulated!";
            v5 = 293;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpJoint.cpp", v5, 0, v4);
    }
L_b15:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
