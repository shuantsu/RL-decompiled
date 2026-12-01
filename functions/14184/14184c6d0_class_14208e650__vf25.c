/* class_14208e650::vf25 @ 0x14184c6d0
 * name: class_14208e650::vf25 (vtable); C name class_14208e650__vf25
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpFixedJoint.cpp
 * 342 bytes, 17 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff5e4
 * calls:
 *   0x14184c70f sub_141773460
 *   0x14184c72c (indirect)
 *   0x14184c760 sub_141748260
 *   0x14184c76d sub_1409868f0
 *   0x14184c7b1 sub_141840460
 *   0x14184c7ef sub_141748260
 *   0x14184c7fd sub_1417734d0
 *   0x14184c80e __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208e770 "..\\..\\Physics\\src\\NpFixedJoint.cpp"
 *   0x14208e838 "NpFixedJoint::loadFromDesc"
 *   0x14208e860 "NxFixedJoint::loadFromDesc: Joint is broken. Broken joints c..."
 *   0x14208e8b8 "NxFixedJoint::loadFromDesc: desc::checkValid() returned %d!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208e650 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x14208e650 vtable_14208e650 [code]
 * interface:
 *   signature: void class_14208e650__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14184c6d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184c6d0_1) == 128, "");

struct class_14208e650; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x48_64 */

// 0x14184c6d0 class_14208e650__vf25 (342 bytes)
// likely: that there is no result (heuristic)
void class_14208e650__vf25(struct class_14208e650 *this, struct s_14184c6d0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    uint32_t v6;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[112];

    local_a8 = 0xfffffffffffffffe;
    local_b0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_c0 = "NpFixedJoint::loadFromDesc";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 20;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x20_64;
        local_b0 = (uint64_t)v4;
        v5 = (void *)this->f0x48_64;
        if ((uint32_t)VCALL(v5, 22)(v5) /* likely */ == 2) {
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(1, "..\\..\\Physics\\src\\NpFixedJoint.cpp", 21, 0, "NxFixedJoint::loadFromDesc: Joint is broken. Broken joints can't be manipulated!");
                goto L_b14;
            }
            __trap("bp");
        }
        v6 = (uint32_t)sub_1409868f0(a2);
        if (v6 == 0) {
            this->f0x8_64 = a2->f0x78_64;
            sub_141840460((void *)this + 24, a2, local_98, local_b8) /* likely */;
            goto L_b14;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_c0 = v6;
        v1 = (uint64_t)"NxFixedJoint::loadFromDesc: desc::checkValid() returned %d!";
        v2 = 1;
        v3 = 22;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\NpFixedJoint.cpp", v3, 0, v1);
L_b14:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return;
}
