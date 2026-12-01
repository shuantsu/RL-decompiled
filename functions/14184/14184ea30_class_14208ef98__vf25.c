/* class_14208ef98::vf25 @ 0x14184ea30
 * name: class_14208ef98::vf25 (vtable); C name class_14208ef98__vf25
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpPulleyJoint.cpp
 * 473 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff6c4
 * calls:
 *   0x14184ea6f sub_141773460
 *   0x14184ea8c (indirect)
 *   0x14184eac0 sub_141748260
 *   0x14184eacd sub_1409a57a0
 *   0x14184eb5f sub_1418405a0
 *   0x14184eb78 (indirect)
 *   0x14184eb81 (indirect)
 *   0x14184eb94 sub_14184f1d0
 *   0x14184ebd2 sub_141748260
 *   0x14184ebe0 sub_1417734d0
 *   0x14184ebf1 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208f0d8 "..\\..\\Physics\\src\\NpPulleyJoint.cpp"
 *   0x14208f1a0 "NpPulleyJoint::loadFromDesc"
 *   0x14208f1c0 "NxPulleyJoint::loadFromDesc: Joint is broken. Broken joints ..."
 *   0x14208f218 "NxPulleyJoint::loadFromDesc: desc::checkValid() returned %d!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208ef98 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x14208ef98 vtable_14208ef98 [code]
 * interface:
 *   signature: void class_14208ef98__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14184ea30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[48];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ea30_1) == 196, "");

struct class_14208ef98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x48_64 */

struct s_14184ea30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ea30_32) == 40, "");

// 0x14184ea30 class_14208ef98__vf25 (473 bytes)
// likely: that there is no result (heuristic)
void class_14208ef98__vf25(struct class_14208ef98 *this, struct s_14184ea30_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v7, *v9;
    uint32_t v6;
    struct s_14184ea30_32 *v8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_b4;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_98[112];

    local_e0 = 0xfffffffffffffffe;
    local_e8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_f0 = "NpPulleyJoint::loadFromDesc";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 20;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x20_64;
        local_e8 = (uint64_t)v4;
        v5 = (void *)this->f0x48_64;
        if ((uint32_t)VCALL(v5, 22)(v5) /* likely */ == 2) {
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(1, "..\\..\\Physics\\src\\NpPulleyJoint.cpp", 21, 0, "NxPulleyJoint::loadFromDesc: Joint is broken. Broken joints can't be manipulated!");
                goto L_b17;
            }
            __trap("bp");
        }
        v6 = (uint32_t)sub_1409a57a0(a2);
        if (v6 == 0) {
            this->f0x8_64 = a2->f0x78_64;
            local_d8 = *(uint128_u *)((void *)a2 + 144);
            local_c8 = *(uint128_u *)((void *)a2 + 160);
            local_b8 = a2->f0xb0_32;
            local_b4 = a2->f0xb8_64;
            local_ac = a2->f0xc0_32;
            local_a8 = a2->f0xb4_32;
            v7 = (void *)this + 24;
            sub_1418405a0(v7, a2, local_98, &local_d8) /* likely */;
            v8 = *(ptr_u *)&g_1425578c8;
            if (v8 == NULL) {
                __trap("bp");
            }
            v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
            if ((uint8_t)VCALL(v9, 3)(v9) /* likely */ == 0) goto L_b17;
            sub_14184f1d0(v7, 0, 0, 0);
            goto L_b17;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_f0 = v6;
        v1 = (uint64_t)"NxPulleyJoint::loadFromDesc: desc::checkValid() returned %d!";
        v2 = 1;
        v3 = 22;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\NpPulleyJoint.cpp", v3, 0, v1);
L_b17:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return;
}
