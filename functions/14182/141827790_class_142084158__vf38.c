/* class_142084158::vf38 @ 0x141827790
 * name: class_142084158::vf38 (vtable); C name class_142084158__vf38
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 1043 bytes, 29 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe989
 * calls:
 *   0x1418277df (indirect)
 *   0x1418277f8 sub_141773460
 *   0x141827836 (indirect)
 *   0x141827840 sub_1409c4930
 *   0x141827850 (indirect)
 *   0x141827898 (indirect)
 *   0x1418278c8 (indirect)
 *   0x1418278d6 sub_1409c4930
 *   0x1418278e8 sub_14181c0b0
 *   0x14182790e sub_1418212d0
 *   0x141827917 sub_141821590
 *   0x141827930 (indirect)
 *   0x141827939 (indirect)
 *   0x141827965 (indirect)
 *   0x14182797a (indirect)
 *   0x141827989 sub_141821500
 *   0x1418279ae (indirect)
 *   0x1418279cd (indirect)
 *   0x1418279de (indirect)
 *   0x1418279ed sub_1409c4930
 *   0x141827a17 (indirect)
 *   0x141827a33 (indirect)
 *   0x141827a48 (indirect)
 *   0x141827a6f (indirect)
 *   0x141827a7c (indirect)
 *   0x141827a88 (indirect)
 *   0x141827ad1 (indirect)
 *   0x141827adf (indirect)
 *   0x141827af1 sub_1417734d0
 *   0x141827b30 sub_141748260
 *   0x141827b3e sub_1417734d0
 *   0x141827b71 sub_141748260
 *   0x141827b7d __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x142085890 "Actor::setCMassGlobalOrientation: Actor must be (non-kinemat..."
 *   0x1420858e0 "NpActor::setCMassGlobalOrientation"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141827790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827790_1) == 36, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141827790_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827790_32) == 12, "");

struct s_141827790_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827790_33) == 12, "");

struct s_141827790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827790_34) == 40, "");

struct s_141827790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827790_35) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_141827790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827790_36) == 40, "");

struct s_141827790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827790_37) == 40, "");

// 0x141827790 class_142084158__vf38 (1043 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf38(struct class_142084158 *this, struct s_141827790_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v7, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v19, *v20, *v22, *v23, *v25;
    struct s_141827790_32 *v4;
    struct s_141827790_33 *v6;
    struct s_141827790_34 *v10;
    struct s_141827790_35 *v13;
    struct s_141821500_0 *v16;
    struct s_141827790_36 *v18;
    struct s_141827790_37 *v21;
    uint64_t v24;
    uint32_t v26, v27;
    uint8_t local_128[16];
    uint64_t local_118;
    uint8_t local_110[16];
    uint128_t local_100;
    uint128_t local_f0;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint32_t local_a0;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint32_t local_58;

    local_c8 = 0xfffffffffffffffe;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        if ((int8_t)VCALL(v1, 30)(v1) /* likely */ >= 0) {
            local_118 = 0;
            if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
                if (*(uint64_u *)&g_1425578c8 != 0) {
                    sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1184, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setCMassGlobalOrientation") /* likely */;
                    return;
                }
                __trap("bp");
            }
            v2 = (void *)this->f0x18_64;
            local_118 = (uint64_t)v2;
            v3 = (void *)this->f0x40_64;
            *(uint64_u *)local_88 = 0x3f800000;
            *(uint64_u *)&local_88[8] = 0;
            local_78 = 0x3f800000;
            *(uint32_u *)local_68 = 0x3f800000;
            sub_1409c4930(local_88, VCALL(v3, 2)(v3, local_128) /* likely */);
            v4 = (struct s_141827790_32 *)VCALL(v3, 1)(v3, local_110) /* likely */;
            *(uint32_u *)&local_68[4] = v4->f0x0_32;
            *(uint32_u *)&local_68[8] = v4->f0x4_32;
            *(uint32_u *)&local_68[12] = v4->f0x8_32;
            local_100 = 0x3f800000;
            local_f0 = 0x3f800000;
            local_e0 = 0x3f800000;
            v5 = (void *)this->f0x40_64;
            v6 = (struct s_141827790_33 *)VCALL(v5, 19)(v5, local_110) /* likely */;
            local_dc = v6->f0x0_32;
            local_d8 = v6->f0x4_32;
            local_d4 = v6->f0x8_32;
            v7 = (void *)this->f0x40_64;
            sub_1409c4930(&local_100, VCALL(v7, 20)(v7, local_128) /* likely */);
            sub_14181c0b0(local_88, &local_c0, &local_100);
            local_c0 = *(uint128_u *)a2;
            v8 = (void *)a2 + 16;
            local_b0 = *(uint128_u *)v8;
            local_a0 = a2->f0x20_32;
            v9 = (void *)this + 40;
            sub_1418212d0(v9, &local_c0);
            sub_141821590(v9);
            v10 = *(ptr_u *)&g_1425578c8;
            if (v10 == NULL) {
                __trap("bp");
            }
            v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
            if ((uint8_t)VCALL(v11, 3)(v11) /* likely */ != 0) {
                v12 = (void *)this->f0x40_64;
                if (v12 != NULL) {
                    v13 = *(ptr_u *)&g_1425578c8;
                    if (v13 == NULL) {
                        __trap("bp");
                    }
                    v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
                    v15 = *(ptr_u *)v14;
                    v16 = (struct s_141821500_0 *)sub_141821500(local_128, VCALL(v12, 17)(v12, local_110) /* likely */);
                    VTCALL(v15, 16)(v14, v16, this, 0, "Mass space inertia tensor", 4) /* likely */;
                    v17 = (void *)this->f0x40_64;
                    v18 = *(ptr_u *)&g_1425578c8;
                    if (v18 == NULL) {
                        __trap("bp");
                    }
                    v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
                    sub_1409c4930(&local_100, VCALL(v17, 20)(v17, local_128) /* likely */);
                    VCALL(v19, 13)(v19, &local_100, this, 0, "Mass local orientation", 4) /* likely */;
                    v20 = (void *)this->f0x40_64;
                    v21 = *(ptr_u *)&g_1425578c8;
                    if (v21 == NULL) {
                        __trap("bp");
                    }
                    v22 = (void *)VCALL(&v21->f0x20_64, 6)((void *)v21 + 32) /* likely */;
                    v23 = *(ptr_u *)v22;
                    v24 = VCALL(v20, 19)(v20, local_128) /* likely */;
                    VTCALL(v23, 16)(v22, v24, this, 0, "Center of mass", 4) /* likely */;
                }
            }
            v25 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v25, 171)(v25) /* likely */ != 0) {
                v26 = 0;
                for (;;) {
                    *(uint32_u *)local_88 = 86;
                    *(ptr_u *)&local_88[8] = this;
                    local_78 = *(uint128_u *)a2;
                    *(uint128_u *)local_68 = *(uint128_u *)v8;
                    local_58 = a2->f0x20_32;
                    VCALL(v25, 172)(v25, local_88, v26) /* likely */;
                    v27 = v26 + 1;
                    if (v27 != (uint32_t)VCALL(v25, 171)(v25) /* likely */) {
                        v26 = v27;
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
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1182, 0, "Actor::setCMassGlobalOrientation: Actor must be (non-kinematic) dynamic!");
        return;
    }
    __trap("bp");
}
