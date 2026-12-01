/* class_142084158::vf31 @ 0x141825e80
 * name: class_142084158::vf31 (vtable); C name class_142084158__vf31
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 767 bytes, 26 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe935
 * calls:
 *   0x141825ec8 sub_141773460
 *   0x141825f11 sub_141748260
 *   0x141825f21 (indirect)
 *   0x141825f2b sub_141821590
 *   0x141825f44 (indirect)
 *   0x141825f4d (indirect)
 *   0x141825f79 (indirect)
 *   0x141825f8e (indirect)
 *   0x141825f9d sub_141821500
 *   0x141825fc2 (indirect)
 *   0x141825fe0 (indirect)
 *   0x141825ff1 (indirect)
 *   0x141826000 sub_1409c4930
 *   0x14182602a (indirect)
 *   0x141826046 (indirect)
 *   0x14182605b (indirect)
 *   0x141826082 (indirect)
 *   0x14182608e (indirect)
 *   0x14182609a (indirect)
 *   0x1418260ee (indirect)
 *   0x1418260fc (indirect)
 *   0x14182613f sub_141748260
 *   0x14182614d sub_1417734d0
 *   0x14182615e __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x142085e88 "NpActor::setCMassOffsetLocalPosition"
 *   0x142085eb0 "Actor::setCMassOffsetLocalPosition: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf31(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141825e80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825e80_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_141825e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825e80_32) == 40, "");

struct s_141825e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825e80_33) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_141825e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825e80_34) == 40, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141825e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825e80_35) == 40, "");

// 0x141825e80 class_142084158__vf31 (767 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf31(struct class_142084158 *this, struct s_141825e80_1 *a2)
{
    void *v1, *v4, *v5, *v7, *v8, *v10, *v12, *v13, *v15, *v16, *v18;
    uint64_t v2, v17;
    struct s_141825e80_32 *v3;
    struct s_141825e80_33 *v6;
    struct s_141821500_0 *v9;
    struct s_141825e80_34 *v11;
    struct s_141825e80_35 *v14;
    uint32_t v19, v20;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint8_t local_98[16];
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    local_a0 = 0xfffffffffffffffe;
    local_b8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1549, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setCMassOffsetLocalPosition") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_b8 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            VCALL(v2, 21)(v2, a2) /* likely */;
            sub_141821590((void *)this + 40);
            v3 = *(ptr_u *)&g_1425578c8;
            if (v3 == NULL) {
                __trap("bp");
            }
            v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
            if ((uint8_t)VCALL(v4, 3)(v4) /* likely */ != 0) {
                v5 = (void *)this->f0x40_64;
                if (v5 != NULL) {
                    v6 = *(ptr_u *)&g_1425578c8;
                    if (v6 == NULL) {
                        __trap("bp");
                    }
                    v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
                    v8 = *(ptr_u *)v7;
                    v9 = (struct s_141821500_0 *)sub_141821500(local_b0, VCALL(v5, 17)(v5, local_98) /* likely */);
                    VTCALL(v8, 16)(v7, v9, this, 0, "Mass space inertia tensor", 4) /* likely */;
                    v10 = (void *)this->f0x40_64;
                    v11 = *(ptr_u *)&g_1425578c8;
                    if (v11 == NULL) {
                        __trap("bp");
                    }
                    v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
                    sub_1409c4930(&local_88, VCALL(v10, 20)(v10, local_b0) /* likely */);
                    VCALL(v12, 13)(v12, &local_88, this, 0, "Mass local orientation", 4) /* likely */;
                    v13 = (void *)this->f0x40_64;
                    v14 = *(ptr_u *)&g_1425578c8;
                    if (v14 == NULL) {
                        __trap("bp");
                    }
                    v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
                    v16 = *(ptr_u *)v15;
                    v17 = VCALL(v13, 19)(v13, local_b0) /* likely */;
                    VTCALL(v16, 16)(v15, v17, this, 0, "Center of mass", 4) /* likely */;
                }
            }
            v18 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v18, 171)(v18) /* likely */ != 0) {
                v19 = 0;
                for (;;) {
                    local_88 = 79;
                    local_80 = (uint64_t)this;
                    local_78 = a2->f0x0_32;
                    local_74 = a2->f0x4_32;
                    local_70 = a2->f0x8_32;
                    VCALL(v18, 172)(v18, &local_88, v19) /* likely */;
                    v20 = v19 + 1;
                    if (v20 != (uint32_t)VCALL(v18, 171)(v18) /* likely */) {
                        v19 = v20;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1550, 0, "Actor::setCMassOffsetLocalPosition: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
