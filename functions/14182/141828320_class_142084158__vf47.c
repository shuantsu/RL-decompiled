/* class_142084158::vf47 @ 0x141828320
 * name: class_142084158::vf47 (vtable); C name class_142084158__vf47
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 767 bytes, 26 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe9a1
 * calls:
 *   0x141828368 sub_141773460
 *   0x1418283b1 sub_141748260
 *   0x1418283c6 sub_141821500
 *   0x1418283d1 (indirect)
 *   0x1418283eb (indirect)
 *   0x1418283f4 (indirect)
 *   0x141828420 (indirect)
 *   0x141828435 (indirect)
 *   0x141828444 sub_141821500
 *   0x141828469 (indirect)
 *   0x141828487 (indirect)
 *   0x141828498 (indirect)
 *   0x1418284a7 sub_1409c4930
 *   0x1418284d1 (indirect)
 *   0x1418284ed (indirect)
 *   0x141828502 (indirect)
 *   0x141828529 (indirect)
 *   0x141828535 (indirect)
 *   0x141828541 (indirect)
 *   0x14182858e (indirect)
 *   0x14182859c (indirect)
 *   0x1418285df sub_141748260
 *   0x1418285ed sub_1417734d0
 *   0x1418285fe __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x142084820 "NpActor::setMassSpaceInertiaTensor"
 *   0x142084848 "Actor::setMassSpaceInertiaTensor: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 47, introduced)
 * vtable slots:
 *   slot 47 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf47(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141828320_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828320_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_141828320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828320_32) == 40, "");

struct s_141828320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828320_33) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141828320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828320_34) == 40, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141828320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828320_35) == 40, "");

// 0x141828320 class_142084158__vf47 (767 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf47(struct class_142084158 *this, struct s_141828320_1 *a2)
{
    void *v1, *v3, *v6, *v7, *v9, *v10, *v12, *v14, *v15, *v17, *v18, *v20;
    uint64_t v2, v19;
    struct s_141821500_0 *v4;
    struct s_141828320_32 *v5;
    struct s_141828320_33 *v8;
    struct s_141821500_0 *v11;
    struct s_141828320_34 *v13;
    struct s_141828320_35 *v16;
    uint32_t v21, v22;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    local_90 = 0xfffffffffffffffe;
    local_b8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 199, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setMassSpaceInertiaTensor") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_b8 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            v4 = (struct s_141821500_0 *)sub_141821500(local_a0, a2);
            VTCALL(v3, 18)(v2, v4) /* likely */;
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
                    v11 = (struct s_141821500_0 *)sub_141821500(local_b0, VCALL(v7, 17)(v7, local_a0) /* likely */);
                    VTCALL(v10, 16)(v9, v11, this, 0, "Mass space inertia tensor", 4) /* likely */;
                    v12 = (void *)this->f0x40_64;
                    v13 = *(ptr_u *)&g_1425578c8;
                    if (v13 == NULL) {
                        __trap("bp");
                    }
                    v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
                    sub_1409c4930(&local_88, VCALL(v12, 20)(v12, local_b0) /* likely */);
                    VCALL(v14, 13)(v14, &local_88, this, 0, "Mass local orientation", 4) /* likely */;
                    v15 = (void *)this->f0x40_64;
                    v16 = *(ptr_u *)&g_1425578c8;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
                    v18 = *(ptr_u *)v17;
                    v19 = VCALL(v15, 19)(v15, local_b0) /* likely */;
                    VTCALL(v18, 16)(v17, v19, this, 0, "Center of mass", 4) /* likely */;
                }
            }
            v20 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v20, 171)(v20) /* likely */ != 0) {
                v21 = 0;
                for (;;) {
                    local_88 = 88;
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
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 200, 0, "Actor::setMassSpaceInertiaTensor: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
