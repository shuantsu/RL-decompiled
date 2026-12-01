/* class_142084158::vf36 @ 0x1418270c0
 * name: class_142084158::vf36 (vtable); C name class_142084158__vf36
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 825 bytes, 28 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe971
 * calls:
 *   0x14182710b (indirect)
 *   0x141827128 sub_141773460
 *   0x141827145 sub_1418212d0
 *   0x14182714e sub_141821590
 *   0x141827167 (indirect)
 *   0x141827170 (indirect)
 *   0x14182719c (indirect)
 *   0x1418271b1 (indirect)
 *   0x1418271c0 sub_141821500
 *   0x1418271e5 (indirect)
 *   0x141827203 (indirect)
 *   0x141827214 (indirect)
 *   0x141827223 sub_1409c4930
 *   0x14182724d (indirect)
 *   0x141827269 (indirect)
 *   0x14182727e (indirect)
 *   0x1418272a5 (indirect)
 *   0x1418272b1 (indirect)
 *   0x1418272bd (indirect)
 *   0x141827334 (indirect)
 *   0x141827343 (indirect)
 *   0x141827387 sub_141748260
 *   0x141827395 sub_1417734d0
 *   0x1418273c8 sub_141748260
 *   0x1418273d8 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x1420857b0 "Actor::setCMassGlobalPose: Actor must be (non-kinematic) dyn..."
 *   0x1420857f8 "NpActor::setCMassGlobalPose"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf36(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418270c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418270c0_1) == 48, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1418270c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418270c0_32) == 40, "");

struct s_1418270c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418270c0_33) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_1418270c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418270c0_34) == 40, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1418270c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418270c0_35) == 40, "");

// 0x1418270c0 class_142084158__vf36 (825 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf36(struct class_142084158 *this, struct s_1418270c0_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v8, *v9, *v11, *v13, *v14, *v16, *v17, *v19;
    struct s_1418270c0_32 *v4;
    struct s_1418270c0_33 *v7;
    struct s_141821500_0 *v10;
    struct s_1418270c0_34 *v12;
    struct s_1418270c0_35 *v15;
    uint64_t v18;
    uint32_t v20, v21;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint8_t local_98[16];
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    local_a0 = 0xfffffffffffffffe;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        if ((int8_t)VCALL(v1, 30)(v1) /* likely */ >= 0) {
            local_b8 = 0;
            if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1133, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setCMassGlobalPose") /* likely */;
                v2 = NULL;
            } else {
                v2 = (void *)this->f0x18_64;
                local_b8 = (uint64_t)v2;
                v3 = (void *)this + 40;
                sub_1418212d0(v3, a2);
                sub_141821590(v3);
                v4 = *(ptr_u *)&g_1425578c8;
                if (v4 == NULL) {
                    __trap("bp");
                }
                v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
                if ((uint8_t)VCALL(v5, 3)(v5) /* likely */ != 0) {
                    v6 = (void *)this->f0x40_64;
                    if (v6 != NULL) {
                        v7 = *(ptr_u *)&g_1425578c8;
                        if (v7 == NULL) {
                            __trap("bp");
                        }
                        v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
                        v9 = *(ptr_u *)v8;
                        v10 = (struct s_141821500_0 *)sub_141821500(local_b0, VCALL(v6, 17)(v6, local_98) /* likely */);
                        VTCALL(v9, 16)(v8, v10, this, 0, "Mass space inertia tensor", 4) /* likely */;
                        v11 = (void *)this->f0x40_64;
                        v12 = *(ptr_u *)&g_1425578c8;
                        if (v12 == NULL) {
                            __trap("bp");
                        }
                        v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
                        sub_1409c4930(&local_88, VCALL(v11, 20)(v11, local_b0) /* likely */);
                        VCALL(v13, 13)(v13, &local_88, this, 0, "Mass local orientation", 4) /* likely */;
                        v14 = (void *)this->f0x40_64;
                        v15 = *(ptr_u *)&g_1425578c8;
                        if (v15 == NULL) {
                            __trap("bp");
                        }
                        v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
                        v17 = *(ptr_u *)v16;
                        v18 = VCALL(v14, 19)(v14, local_b0) /* likely */;
                        VTCALL(v17, 16)(v16, v18, this, 0, "Center of mass", 4) /* likely */;
                    }
                }
                v19 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v19, 171)(v19) /* likely */ != 0) {
                    v20 = 0;
                    for (;;) {
                        local_88 = 84;
                        local_80 = (uint64_t)this;
                        local_78 = *(uint128_u *)a2;
                        local_68 = *(uint128_u *)((void *)a2 + 16);
                        local_58 = a2->f0x20_32;
                        local_54 = a2->f0x24_32;
                        local_50 = a2->f0x28_32;
                        local_4c = a2->f0x2c_32;
                        VCALL(v19, 172)(v19, &local_88, v20) /* likely */;
                        v21 = v20 + 1;
                        if (v21 != (uint32_t)VCALL(v19, 171)(v19) /* likely */) {
                            v20 = v21;
                        } else {
                            break;
                        }
                    }
                }
            }
            if (v2 != NULL) {
                sub_1417734d0(v2);
            }
            return;
        }
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1130, 0, "Actor::setCMassGlobalPose: Actor must be (non-kinematic) dynamic!");
        return;
    }
    __trap("bp");
}
