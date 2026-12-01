/* class_14208c438::vf27 @ 0x1418439b0
 * name: class_14208c438::vf27 (vtable); C name class_14208c438__vf27
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpRevoluteJoint.cpp
 * 526 bytes, 20 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff2f0
 * calls:
 *   0x1418439df sub_141773460
 *   0x1418439fc (indirect)
 *   0x141843a30 sub_141748260
 *   0x141843a44 (indirect)
 *   0x141843a4e sub_141841b50
 *   0x141843a67 (indirect)
 *   0x141843a8f (indirect)
 *   0x141843aaa (indirect)
 *   0x141843ad2 (indirect)
 *   0x141843aed (indirect)
 *   0x141843b14 (indirect)
 *   0x141843b2f (indirect)
 *   0x141843b57 (indirect)
 *   0x141843b95 sub_141748260
 *   0x141843ba3 sub_1417734d0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208c5c0 "..\\..\\Physics\\src\\NpRevoluteJoint.cpp"
 *   0x14208c7a0 "NpRevoluteJoint::setLimits"
 *   0x14208c7c0 "NxRevoluteJoint::setLimits: Joint is broken. Broken joints c..."
 *   0x14208c810 "Limit high"
 *   0x14208c820 "Limit high restitution"
 *   0x14208c838 "Limit low"
 *   0x14208c848 "Limit low restitution"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208c438 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x14208c438 vtable_14208c438 [code]
 * interface:
 *   signature: void class_14208c438__vf27(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208c438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64 */

struct s_1418439b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418439b0_32) == 40, "");

struct s_1418439b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418439b0_33) == 40, "");

struct s_1418439b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418439b0_34) == 40, "");

struct s_1418439b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418439b0_35) == 40, "");

// 0x1418439b0 class_14208c438__vf27 (526 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_14208c438__vf27(struct class_14208c438 *this, uint64_t a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v10, *v12;
    struct s_1418439b0_32 *v5;
    struct s_1418439b0_33 *v7;
    struct s_1418439b0_34 *v9;
    struct s_1418439b0_35 *v11;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpRevoluteJoint.cpp", 91, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpRevoluteJoint::setLimits") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        v2 = (void *)this->f0x48_64;
        if ((uint32_t)VCALL(v2, 22)(v2) /* likely */ != 2) {
            v3 = (void *)this->f0x48_64;
            VCALL(v3, 55)(v3, a2) /* likely */;
            v4 = (void *)this + 24;
            sub_141841b50(v4);
            v5 = *(ptr_u *)&g_1425578c8;
            if (v5 == NULL) {
                __trap("bp");
            }
            v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
            VCALL(v6, 18)(v6, a2 + 12, v4, 0, "Limit high", 16) /* likely */;
            v7 = *(ptr_u *)&g_1425578c8;
            if (v7 == NULL) {
                __trap("bp");
            }
            v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
            VCALL(v8, 18)(v8, a2 + 16, v4, 0, "Limit high restitution", 16) /* likely */;
            v9 = *(ptr_u *)&g_1425578c8;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
            VCALL(v10, 18)(v10, a2, v4, 0, "Limit low", 16) /* likely */;
            v11 = *(ptr_u *)&g_1425578c8;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
            VCALL(v12, 18)(v12, a2 + 4, v4, 0, "Limit low restitution", 16) /* likely */;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpRevoluteJoint.cpp", 92, 0, "NxRevoluteJoint::setLimits: Joint is broken. Broken joints can't be saved!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
