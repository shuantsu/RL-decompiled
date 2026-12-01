/* class_142084158::vf37 @ 0x141827400
 * name: class_142084158::vf37 (vtable); C name class_142084158__vf37
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 893 bytes, 29 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe97d
 * calls:
 *   0x14182744f (indirect)
 *   0x141827468 sub_141773460
 *   0x1418274ca sub_141821130
 *   0x1418274ef sub_1418212d0
 *   0x1418274f8 sub_141821590
 *   0x141827511 (indirect)
 *   0x14182751a (indirect)
 *   0x141827546 (indirect)
 *   0x14182755a (indirect)
 *   0x141827568 sub_141821500
 *   0x14182758d (indirect)
 *   0x1418275ac (indirect)
 *   0x1418275bc (indirect)
 *   0x1418275ca sub_1409c4930
 *   0x1418275f3 (indirect)
 *   0x14182760f (indirect)
 *   0x141827623 (indirect)
 *   0x14182764a (indirect)
 *   0x141827657 (indirect)
 *   0x141827663 (indirect)
 *   0x1418276ab (indirect)
 *   0x1418276b9 (indirect)
 *   0x1418276cb sub_1417734d0
 *   0x14182770a sub_141748260
 *   0x141827718 sub_1417734d0
 *   0x14182774b sub_141748260
 *   0x141827757 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x142085820 "Actor::setCMassGlobalPosition: Actor must be (non-kinematic)..."
 *   0x142085868 "NpActor::setCMassGlobalPosition"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf37(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141827400_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827400_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_141827400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827400_32) == 36, "");

struct s_141827400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827400_33) == 40, "");

struct s_141827400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827400_34) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_141827400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827400_35) == 40, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141827400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827400_36) == 40, "");

// 0x141827400 class_142084158__vf37 (893 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf37(struct class_142084158 *this, struct s_141827400_1 *a2)
{
    void *v1, *v2, *v3, *v6, *v7, *v9, *v10, *v12, *v14, *v15, *v17, *v18, *v20;
    struct s_141827400_32 *v4;
    struct s_141827400_33 *v5;
    struct s_141827400_34 *v8;
    struct s_141821500_0 *v11;
    struct s_141827400_35 *v13;
    struct s_141827400_36 *v16;
    uint64_t v19;
    uint32_t v21, v22;
    uint64_t local_f8;
    uint128_t local_f0;
    uint128_t local_e0;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    local_a8 = 0xfffffffffffffffe;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        if ((int8_t)VCALL(v1, 30)(v1) /* likely */ >= 0) {
            local_f8 = 0;
            if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
                if (*(uint64_u *)&g_1425578c8 != 0) {
                    sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1157, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setCMassGlobalPosition") /* likely */;
                    return;
                }
                __trap("bp");
            }
            v2 = (void *)this->f0x18_64;
            local_f8 = (uint64_t)v2;
            local_f0 = 0x3f800000;
            local_e0 = 0x3f800000;
            local_d0 = 0x3f800000;
            local_cc = a2->f0x0_32;
            local_c8 = a2->f0x4_32;
            local_c4 = a2->f0x8_32;
            v3 = (void *)this + 40;
            v4 = (struct s_141827400_32 *)sub_141821130(v3, &local_88);
            local_f0 = *(uint128_u *)v4;
            local_e0 = *(uint128_u *)((void *)v4 + 16);
            local_d0 = v4->f0x20_32;
            sub_1418212d0(v3, &local_f0);
            sub_141821590(v3);
            v5 = *(ptr_u *)&g_1425578c8;
            if (v5 == NULL) {
                __trap("bp");
            }
            v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
            if ((uint8_t)VCALL(v6, 3)(v6) /* likely */ != 0) {
                v7 = (void *)this->f0x40_64;
                if (v7 != NULL) {
                    v8 = *(ptr_u *)&g_1425578c8;
                    if (v8 == NULL) {
                        __trap("bp");
                    }
                    v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
                    v10 = *(ptr_u *)v9;
                    v11 = (struct s_141821500_0 *)sub_141821500(local_b8, VCALL(v7, 17)(v7, local_a0) /* likely */);
                    VTCALL(v10, 16)(v9, v11, this, 0, "Mass space inertia tensor", 4) /* likely */;
                    v12 = (void *)this->f0x40_64;
                    v13 = *(ptr_u *)&g_1425578c8;
                    if (v13 == NULL) {
                        __trap("bp");
                    }
                    v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
                    sub_1409c4930(&local_88, VCALL(v12, 20)(v12, local_b8) /* likely */);
                    VCALL(v14, 13)(v14, &local_88, this, 0, "Mass local orientation", 4) /* likely */;
                    v15 = (void *)this->f0x40_64;
                    v16 = *(ptr_u *)&g_1425578c8;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
                    v18 = *(ptr_u *)v17;
                    v19 = VCALL(v15, 19)(v15, local_b8) /* likely */;
                    VTCALL(v18, 16)(v17, v19, this, 0, "Center of mass", 4) /* likely */;
                }
            }
            v20 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v20, 171)(v20) /* likely */ != 0) {
                v21 = 0;
                for (;;) {
                    local_88 = 85;
                    local_80 = (uint64_t)this;
                    local_78 = a2->f0x0_32;
                    local_74 = a2->f0x4_32;
                    local_70 = a2->f0x8_32;
                    VCALL(v20, 172)(v20, &local_88, v21) /* likely */;
                    v22 = v21 + 1;
                    if (v22 != (uint32_t)VCALL(v20, 171)(v20) /* likely */) {
                        v21 = v22;
                    } else {
                        break;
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
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1155, 0, "Actor::setCMassGlobalPosition: Actor must be (non-kinematic) dynamic!");
        return;
    }
    __trap("bp");
}
