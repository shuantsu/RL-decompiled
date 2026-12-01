/* class_142084158::vf35 @ 0x141826d50
 * name: class_142084158::vf35 (vtable); C name class_142084158__vf35
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 871 bytes, 29 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe965
 * calls:
 *   0x141826d96 sub_141773460
 *   0x141826ddf sub_141748260
 *   0x141826ded sub_1417734d0
 *   0x141826e00 (indirect)
 *   0x141826e0b sub_1409c4930
 *   0x141826e20 sub_1418230d0
 *   0x141826e32 sub_1409c5b10
 *   0x141826e43 (indirect)
 *   0x141826e4d sub_141821590
 *   0x141826e66 (indirect)
 *   0x141826e6f (indirect)
 *   0x141826e9b (indirect)
 *   0x141826eb0 (indirect)
 *   0x141826ebf sub_141821500
 *   0x141826ee4 (indirect)
 *   0x141826f02 (indirect)
 *   0x141826f14 (indirect)
 *   0x141826f26 sub_1409c4930
 *   0x141826f53 (indirect)
 *   0x141826f6f (indirect)
 *   0x141826f84 (indirect)
 *   0x141826fab (indirect)
 *   0x141826fb7 (indirect)
 *   0x141826fc3 (indirect)
 *   0x141827018 (indirect)
 *   0x141827026 (indirect)
 *   0x141827038 sub_1417734d0
 *   0x141827077 sub_141748260
 *   0x141827085 sub_1417734d0
 *   0x141827096 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x142086020 "NpActor::setCMassOffsetGlobalOrientation"
 *   0x142086050 "Actor::setCMassOffsetGlobalOrientation: Actor must be dynami..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf35(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141826d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826d50_1) == 36, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141826d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826d50_32) == 40, "");

struct s_141826d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826d50_33) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_141826d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826d50_34) == 40, "");

struct s_141826d50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826d50_35) == 40, "");

// 0x141826d50 class_142084158__vf35 (871 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf35(struct class_142084158 *this, struct s_141826d50_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v8, *v9, *v11, *v13, *v14, *v16, *v17, *v19;
    uint64_t v2, v18;
    struct s_141826d50_32 *v4;
    struct s_141826d50_33 *v7;
    struct s_141821500_0 *v10;
    struct s_141826d50_34 *v12;
    struct s_141826d50_35 *v15;
    uint32_t v20, v21;
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[48];
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;

    local_e0 = 0xfffffffffffffffe;
    local_f8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1673, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setCMassOffsetGlobalOrientation") /* likely */;
    } else {
        v1 = (void *)this->f0x18_64;
        local_f8 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_1409c4930(local_b8, VCALL(v2, 2)(v2, local_f0) /* likely */);
            sub_1418230d0(&local_88, local_b8, a2);
            sub_1409c5b10(&local_88, local_d8);
            v3 = (void *)this->f0x40_64;
            VCALL(v3, 22)(v3, local_d8) /* likely */;
            sub_141821590((void *)this + 40);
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
                    v10 = (struct s_141821500_0 *)sub_141821500(local_f0, VCALL(v6, 17)(v6, local_c8) /* likely */);
                    VTCALL(v9, 16)(v8, v10, this, 0, "Mass space inertia tensor", 4) /* likely */;
                    v11 = (void *)this->f0x40_64;
                    v12 = *(ptr_u *)&g_1425578c8;
                    if (v12 == NULL) {
                        __trap("bp");
                    }
                    v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
                    sub_1409c4930(&local_88, VCALL(v11, 20)(v11, local_f0) /* likely */);
                    VCALL(v13, 13)(v13, &local_88, this, 0, "Mass local orientation", 4) /* likely */;
                    v14 = (void *)this->f0x40_64;
                    v15 = *(ptr_u *)&g_1425578c8;
                    if (v15 == NULL) {
                        __trap("bp");
                    }
                    v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
                    v17 = *(ptr_u *)v16;
                    v18 = VCALL(v14, 19)(v14, local_f0) /* likely */;
                    VTCALL(v17, 16)(v16, v18, this, 0, "Center of mass", 4) /* likely */;
                }
            }
            v19 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v19, 171)(v19) /* likely */ != 0) {
                v20 = 0;
                for (;;) {
                    local_88 = 83;
                    local_80 = (uint64_t)this;
                    local_78 = *(uint128_u *)a2;
                    local_68 = *(uint128_u *)((void *)a2 + 16);
                    local_58 = a2->f0x20_32;
                    VCALL(v19, 172)(v19, &local_88, v20) /* likely */;
                    v21 = v20 + 1;
                    if (v21 != (uint32_t)VCALL(v19, 171)(v19) /* likely */) {
                        v20 = v21;
                    } else {
                        break;
                    }
                }
            }
            if (v1 != NULL) {
                sub_1417734d0(v1);
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1674, 0, "Actor::setCMassOffsetGlobalOrientation: Actor must be dynamic!");
            if (v1 != NULL) {
                sub_1417734d0(v1);
            }
        }
    }
    return;
}
