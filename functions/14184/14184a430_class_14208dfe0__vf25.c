/* class_14208dfe0::vf25 @ 0x14184a430
 * name: class_14208dfe0::vf25 (vtable); C name class_14208dfe0__vf25
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpSphericalJoint.cpp
 * 591 bytes, 20 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff554
 * calls:
 *   0x14184a471 sub_141773460
 *   0x14184a48e (indirect)
 *   0x14184a4c2 sub_141748260
 *   0x14184a4cf sub_1417d8b50
 *   0x14184a5d4 sub_141840500
 *   0x14184a5ed (indirect)
 *   0x14184a5f6 (indirect)
 *   0x14184a609 sub_14184ab10
 *   0x14184a647 sub_141748260
 *   0x14184a655 sub_1417734d0
 *   0x14184a662 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208e128 "..\\..\\Physics\\src\\NpSphericalJoint.cpp"
 *   0x14208e208 "NpSphericalJoint::loadFromDesc"
 *   0x14208e230 "NxSphericalJoint::loadFromDesc: Joint is broken. Broken join..."
 *   0x14208e290 "NxSphericalJoint::loadFromDesc: desc::checkValid() returned ..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208dfe0 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x14208dfe0 vtable_14208dfe0 [code]
 * interface:
 *   signature: void class_14208dfe0__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14184a430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a430_1) == 240, "");

struct class_14208dfe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x48_64 */

struct s_14184a430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a430_32) == 40, "");

// 0x14184a430 class_14208dfe0__vf25 (591 bytes)
// likely: that there is no result (heuristic)
void class_14208dfe0__vf25(struct class_14208dfe0 *this, struct s_14184a430_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v7, *v9;
    uint32_t v6;
    struct s_14184a430_32 *v8;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_108;
    uint32_t local_100;
    uint128_t local_fc;
    uint64_t local_ec;
    uint64_t local_e4;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_cc;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_98[112];

    local_a8 = 0xfffffffffffffffe;
    local_118 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_120 = "NpSphericalJoint::loadFromDesc";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 22;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x20_64;
        local_118 = (uint64_t)v4;
        v5 = (void *)this->f0x48_64;
        if ((uint32_t)VCALL(v5, 22)(v5) /* likely */ == 2) {
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(1, "..\\..\\Physics\\src\\NpSphericalJoint.cpp", 23, 0, "NxSphericalJoint::loadFromDesc: Joint is broken. Broken joints can't be manipulated!");
                goto L_b17;
            }
            __trap("bp");
        }
        v6 = (uint32_t)sub_1417d8b50(a2);
        if (v6 == 0) {
            this->f0x8_64 = a2->f0x78_64;
            local_fc = *(uint128_u *)((void *)a2 + 160);
            local_ec = a2->f0xb0_64;
            local_108 = a2->f0xb8_64;
            local_100 = a2->f0xc0_32;
            local_d8 = a2->f0xd0_64;
            local_d0 = a2->f0xd8_32;
            local_e4 = a2->f0xc4_64;
            local_dc = a2->f0xcc_32;
            local_cc = a2->f0xdc_64;
            local_c4 = a2->f0xe4_32;
            local_c0 = a2->f0x90_32;
            local_bc = a2->f0x94_32;
            local_b8 = a2->f0x98_32;
            local_ac = a2->f0xe8_32;
            local_b4 = a2->f0xec_32;
            local_b0 = a2->f0x9c_32;
            v7 = (void *)this + 24;
            sub_141840500(v7, a2, local_98, &local_108) /* likely */;
            v8 = *(ptr_u *)&g_1425578c8;
            if (v8 == NULL) {
                __trap("bp");
            }
            v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
            if ((uint8_t)VCALL(v9, 3)(v9) /* likely */ == 0) goto L_b17;
            sub_14184ab10(v7, 0, 0, 0);
            goto L_b17;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_120 = v6;
        v1 = (uint64_t)"NxSphericalJoint::loadFromDesc: desc::checkValid() returned %d!";
        v2 = 1;
        v3 = 24;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\NpSphericalJoint.cpp", v3, 0, v1);
L_b17:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return;
}
