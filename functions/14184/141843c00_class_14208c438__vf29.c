/* class_14208c438::vf29 @ 0x141843c00
 * name: class_14208c438::vf29 (vtable); C name class_14208c438__vf29
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpRevoluteJoint.cpp
 * 450 bytes, 18 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff2fc
 * calls:
 *   0x141843c27 sub_141773460
 *   0x141843c44 (indirect)
 *   0x141843c78 sub_141748260
 *   0x141843c8c (indirect)
 *   0x141843c96 sub_141841b50
 *   0x141843cb8 (indirect)
 *   0x141843ce1 (indirect)
 *   0x141843cf9 (indirect)
 *   0x141843d21 (indirect)
 *   0x141843d3c (indirect)
 *   0x141843d63 (indirect)
 *   0x141843da1 sub_141748260
 *   0x141843daf sub_1417734d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208c5c0 "..\\..\\Physics\\src\\NpRevoluteJoint.cpp"
 *   0x14208c860 "NpRevoluteJoint::setMotor"
 *   0x14208c880 "RevoluteJoint::setMotor: Joint is broken. Broken joints can'..."
 *   0x14208c8d0 "Motor freespin"
 *   0x14208c8e0 "Motor max force"
 *   0x14208c8f0 "Motor target velocity"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208c438 (slot 29, overrides _purecall) [likely]
 * vtable slots:
 *   slot 29 of 0x14208c438 vtable_14208c438 [code]
 * interface:
 *   signature: void class_14208c438__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141843c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141843c00_1) == 12, "");

struct class_14208c438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64 */

struct s_141843c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141843c00_32) == 40, "");

struct s_141843c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141843c00_33) == 40, "");

struct s_141843c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141843c00_34) == 40, "");

// 0x141843c00 class_14208c438__vf29 (450 bytes)
// likely: that there is no result (heuristic)
void class_14208c438__vf29(struct class_14208c438 *this, struct s_141843c00_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v10;
    struct s_141843c00_32 *v5;
    struct s_141843c00_33 *v7;
    struct s_141843c00_34 *v9;
    uint64_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_28 = 0xfffffffffffffffe;
    shadow_2 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpRevoluteJoint.cpp", 109, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpRevoluteJoint::setMotor") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_2 = (uint64_t)v1;
        v2 = (void *)this->f0x48_64;
        if ((uint32_t)VCALL(v2, 22)(v2) /* likely */ != 2) {
            v3 = (void *)this->f0x48_64;
            VCALL(v3, 57)(v3, a2) /* likely */;
            v4 = (void *)this + 24;
            sub_141841b50(v4);
            shadow_0 = a2->f0x8_32 == 1;
            v5 = *(ptr_u *)&g_1425578c8;
            if (v5 == NULL) {
                __trap("bp");
            }
            v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
            VCALL(v6, 10)(v6, &shadow_0, v4, 0, "Motor freespin", 16) /* likely */;
            v7 = *(ptr_u *)&g_1425578c8;
            if (v7 == NULL) {
                __trap("bp");
            }
            v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
            VCALL(v8, 18)(v8, (void *)a2 + 4, v4, 0, "Motor max force", 16) /* likely */;
            v9 = *(ptr_u *)&g_1425578c8;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
            VCALL(v10, 18)(v10, a2, v4, 0, "Motor target velocity", 16) /* likely */;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpRevoluteJoint.cpp", 110, 0, "RevoluteJoint::setMotor: Joint is broken. Broken joints can't be manipulated!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
