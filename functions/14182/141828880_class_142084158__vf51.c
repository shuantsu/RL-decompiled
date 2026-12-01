/* class_142084158::vf51 @ 0x141828880
 * name: class_142084158::vf51 (vtable); C name class_142084158__vf51
 * source (likely, from 8 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 1594 bytes, 75 blocks, 403 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe9ad
 * calls:
 *   0x1418288cf sub_141773460
 *   0x14182892e sub_141748260
 *   0x14182893c sub_1417734d0
 *   0x14182897d sub_141748260
 *   0x14182898b sub_1417734d0
 *   0x1418289c9 sub_141748260
 *   0x1418289d7 sub_1417734d0
 *   0x141828a15 sub_141748260
 *   0x141828a23 sub_1417734d0
 *   0x141828a86 sub_1418217b0
 *   0x141828abb sub_141748260
 *   0x141828ac9 sub_1417734d0
 *   0x141828b03 sub_141748260
 *   0x141828b11 sub_1417734d0
 *   0x141828b2d (indirect)
 *   0x141828b40 sub_141821500
 *   0x141828b4b (indirect)
 *   0x141828b98 (indirect)
 *   0x141828bc1 (indirect)
 *   0x141828bd0 sub_1409c5b10
 *   0x141828be4 (indirect)
 *   0x141828bfe (indirect)
 *   0x141828c07 (indirect)
 *   0x141828c33 (indirect)
 *   0x141828c48 (indirect)
 *   0x141828c56 sub_141821500
 *   0x141828c7b (indirect)
 *   0x141828c9a (indirect)
 *   0x141828caa (indirect)
 *   0x141828cb8 sub_1409c4930
 *   0x141828ce1 (indirect)
 *   0x141828cfd (indirect)
 *   0x141828d11 (indirect)
 *   0x141828d38 (indirect)
 *   0x141828d45 (indirect)
 *   0x141828d65 (indirect)
 *   0x141828d8d (indirect)
 *   0x141828d9a (indirect)
 *   0x141828da6 (indirect)
 *   0x141828dd2 (indirect)
 *   0x141828de0 (indirect)
 *   0x141828df2 sub_1417734d0
 *   0x141828e28 sub_141748260
 *   0x141828e36 sub_1417734d0
 *   0x141828e73 sub_141748260
 *   0x141828e81 sub_1417734d0
 *   0x141828e90 __security_check_cookie
 * structure: 37 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142084498 "NpActor::updateMassFromShapes"
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x1420844e0 "Actor::updateMassFromShapes: density and total Mass of a sha..."
 *   0x142084538 "Actor::updateMassFromShapes: Actor must be dynamic!"
 *   0x142084570 "Actor::updateMassFromShapes: Actor must have shapes or a fix..."
 *   0x1420845c0 "Actor::updateMassFromShapes: density or total mass must be n..."
 *   0x142084610 "Actor::updateMassFromShapes: density and total mass may not ..."
 *   0x142084660 "Actor::updateMassFromShapes: Compute mesh inertia tensor fai..."
 *   0x142084700 "Actor::updateMassFromShapes: Can't compute mass from shapes:..."
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x1420847b0 "Mass"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 51, introduced)
 * vtable slots:
 *   slot 51 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i8@rax class_142084158__vf51(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64, f0x48_64 */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_141828880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828880_32) == 40, "");

struct s_141828880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828880_33) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141828880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828880_34) == 40, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141828880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828880_35) == 40, "");

struct s_141828880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828880_36) == 40, "");

// 0x141828880 class_142084158__vf51 (1594 bytes)
// likely: the result (heuristic)
int8_t class_142084158__vf51(struct class_142084158 *this, float a2, float a3)
{
    void *v1, *v2, *v5, *v8, *v9, *v11, *v12, *v14, *v16, *v17, *v19, *v20, *v23, *v24;
    uint64_t v3, v21, v25;
    uint32_t v4, v26, v27;
    struct s_141821500_0 *v6;
    struct s_141828880_32 *v7;
    struct s_141828880_33 *v10;
    struct s_141821500_0 *v13;
    struct s_141828880_34 *v15;
    struct s_141828880_35 *v18;
    struct s_141828880_36 *v22;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint64_t local_13c;
    uint128_t local_130;
    uint128_t local_120;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;

    local_e0 = 0xfffffffffffffffe;
    local_f8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 119, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::updateMassFromShapes") /* likely */;
    } else {
        v1 = (void *)this->f0x18_64;
        local_f8 = (uint64_t)v1;
        if (a2 >= 0.0f) {
            if (a3 >= 0.0f) {
                v2 = (void *)this->f0x40_64;
                if (v2 == NULL) {
                    if (*(uint64_u *)&g_1425578c8 == (uint64_t)v2) {
                        __trap("bp");
                    }
                    sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 124, 0, "Actor::updateMassFromShapes: Actor must be dynamic!");
                    if (v1 != NULL) {
                        sub_1417734d0(v1);
                    }
                    return 0;
                }
                v3 = this->f0x48_64;
                if (v3 == 0 && !(a3 > 0.0f)) {
                    if (*(uint64_u *)&g_1425578c8 == v3) {
                        __trap("bp");
                    }
                    sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 125, 0, "Actor::updateMassFromShapes: Actor must have shapes or a fixed weight!");
                    if (v1 != NULL) {
                        sub_1417734d0(v1);
                    }
                    return 0;
                }
                if (!f32_lessgreater(a2, 0.0f)) {
                    if (!f32_lessgreater(a3, 0.0f)) {
                        if (*(uint64_u *)&g_1425578c8 == 0) {
                            __trap("bp");
                        }
                        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 126, 0, "Actor::updateMassFromShapes: density or total mass must be nonzero!");
                        if (v1 != NULL) {
                            sub_1417734d0(v1);
                        }
                        return 0;
                    }
                    if (!f32_lessgreater(a2, 0.0f)) goto L_141828a2e;
                }
                if (f32_lessgreater(a3, 0.0f)) {
                    if (*(uint64_u *)&g_1425578c8 == 0) {
                        __trap("bp");
                    }
                    sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 127, 0, "Actor::updateMassFromShapes: density and total mass may not both be nonzero!");
                    if (v1 != NULL) {
                        sub_1417734d0(v1);
                    }
                    return 0;
                }
            L_141828a2e:
                local_158 = as_u32(a3);
                local_108 = 0;
                *(uint64_u *)local_110 = 0x3f800000;
                local_130 = 0x3f800000;
                local_120 = 0x3f800000;
                if (v3 == 0) {
                    local_130 = 0x3f800000;
                    local_120 = 0x3f800000;
                    *(uint64_u *)local_110 = 0x3f800000;
                    local_108 = 0;
                    local_13c = 0;
                    local_140 = 0;
                    VCALL(v2, 16)(v2, insert128(0x3f800000, as_u32(1.0f / a3), 0, 32)) /* likely */;
                    local_150 = 0x3f800000;
                    local_14c = 0x3f800000;
                    local_148 = 0x3f800000;
                    VCALL(v2, 18)(v2, &local_150) /* likely */;
                } else {
                    v4 = (uint32_t)sub_1418217b0((void *)this + 40, __noarg, &local_158, &local_130, &local_140, 0);
                    if (v4 == 1) {
                        if (*(uint64_u *)&g_1425578c8 == 0) {
                            __trap("bp");
                        }
                        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 138, 0, "Actor::updateMassFromShapes: Compute mesh inertia tensor failed for one of the actor's mesh shapes! Please change mesh geometry or supply a tensor manually!");
                        if (v1 != NULL) {
                            sub_1417734d0(v1);
                        }
                        return 0;
                    }
                    if (v4 != 0) {
                        if (*(uint64_u *)&g_1425578c8 == 0) {
                            __trap("bp");
                        }
                        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 139, 0, "Actor::updateMassFromShapes: Can't compute mass from shapes: must have at least one non-trigger shape!");
                        if (v1 != NULL) {
                            sub_1417734d0(v1);
                        }
                        return 0;
                    }
                    VCALL(v2, 16)(v2, insert128(0x3f800000, as_u32(1.0f / as_f32(local_158)), 0, 32)) /* likely */;
                    v5 = *(ptr_u *)v2;
                    v6 = (struct s_141821500_0 *)sub_141821500(&local_150, &local_140);
                    VTCALL(v5, 18)(v2, v6) /* likely */;
                }
                sub_1409c5b10(&local_130, local_d8);
                VCALL(v2, 23)(v2, &local_110[4], local_d8) /* likely */;
                v7 = *(ptr_u *)&g_1425578c8;
                if (v7 == NULL) {
                    __trap("bp");
                }
                v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
                if ((uint8_t)VCALL(v8, 3)(v8) /* likely */ != 0) {
                    v9 = (void *)this->f0x40_64;
                    if (v9 != NULL) {
                        v10 = *(ptr_u *)&g_1425578c8;
                        if (v10 == NULL) {
                            __trap("bp");
                        }
                        v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
                        v12 = *(ptr_u *)v11;
                        v13 = (struct s_141821500_0 *)sub_141821500(local_f0, VCALL(v9, 17)(v9, &local_150) /* likely */);
                        VTCALL(v12, 16)(v11, v13, this, 0, "Mass space inertia tensor", 4) /* likely */;
                        v14 = (void *)this->f0x40_64;
                        v15 = *(ptr_u *)&g_1425578c8;
                        if (v15 == NULL) {
                            __trap("bp");
                        }
                        v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
                        sub_1409c4930(&local_c8, VCALL(v14, 20)(v14, local_f0) /* likely */);
                        VCALL(v16, 13)(v16, &local_c8, this, 0, "Mass local orientation", 4) /* likely */;
                        v17 = (void *)this->f0x40_64;
                        v18 = *(ptr_u *)&g_1425578c8;
                        if (v18 == NULL) {
                            __trap("bp");
                        }
                        v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
                        v20 = *(ptr_u *)v19;
                        v21 = VCALL(v17, 19)(v17, local_f0) /* likely */;
                        VTCALL(v20, 16)(v19, v21, this, 0, "Center of mass", 4) /* likely */;
                    }
                    local_154 = (uint32_t)this->vt->vf46(this) /* likely */;
                    v22 = *(ptr_u *)&g_1425578c8;
                    if (v22 == NULL) {
                        __trap("bp");
                    }
                    v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
                    VCALL(v23, 18)(v23, &local_154, this, 0, "Mass", 4) /* likely */;
                }
                v24 = (void *)this->vt->vf1(this) /* likely */;
                v25 = VCALL(v24, 171)(v24) /* likely */;
                v26 = 0;
                while (v26 != (uint32_t)v25) {
                    local_c8 = 89;
                    local_c0 = (uint64_t)this;
                    local_b8 = as_u32(a2);
                    local_b4 = as_u32(a3);
                    VCALL(v24, 172)(v24, &local_c8, v26) /* likely */;
                    v27 = v26 + 1;
                    v25 = VCALL(v24, 171)(v24) /* likely */;
                    v26 = v27;
                }
                if (v1 != NULL) {
                    sub_1417734d0(v1, /*out rax*/ &v25);
                }
                return 1;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 121, 0, "Actor::updateMassFromShapes: density and total Mass of a shape have to be nonnegative!");
        if (v1 != NULL) {
            sub_1417734d0(v1);
        }
    }
    return 0;
}
