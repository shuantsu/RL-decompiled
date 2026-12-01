/* class_142084158::vf33 @ 0x1418264b0
 * name: class_142084158::vf33 (vtable); C name class_142084158__vf33
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 1147 bytes, 29 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe94d
 * calls:
 *   0x141826502 sub_141773460
 *   0x14182654d sub_141748260
 *   0x14182655b sub_1417734d0
 *   0x1418265a3 (indirect)
 *   0x1418265ad sub_1409c4930
 *   0x1418265be (indirect)
 *   0x141826683 sub_1418230d0
 *   0x141826691 sub_1409c5b10
 *   0x1418266a7 (indirect)
 *   0x1418266b2 sub_141821590
 *   0x1418266cb (indirect)
 *   0x1418266d4 (indirect)
 *   0x141826701 (indirect)
 *   0x141826715 (indirect)
 *   0x141826724 sub_141821500
 *   0x141826749 (indirect)
 *   0x141826769 (indirect)
 *   0x14182677a (indirect)
 *   0x141826788 sub_1409c4930
 *   0x1418267b1 (indirect)
 *   0x1418267ce (indirect)
 *   0x1418267e3 (indirect)
 *   0x14182680a (indirect)
 *   0x141826818 (indirect)
 *   0x141826824 (indirect)
 *   0x141826881 (indirect)
 *   0x14182688f (indirect)
 *   0x1418268a1 sub_1417734d0
 *   0x1418268e0 sub_141748260
 *   0x1418268ee sub_1417734d0
 *   0x1418268fb __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x142085f58 "NpActor::setCMassOffsetGlobalPose"
 *   0x142085f80 "Actor::setCMassOffsetGlobalPose: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf33(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418264b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418264b0_1) == 48, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1418264b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418264b0_32) == 12, "");

struct s_1418264b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418264b0_33) == 40, "");

struct s_1418264b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418264b0_34) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_1418264b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418264b0_35) == 40, "");

struct s_1418264b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418264b0_36) == 40, "");

// 0x1418264b0 class_142084158__vf33 (1147 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf33(struct class_142084158 *this, struct s_1418264b0_1 *a2)
{
    void *v1, *v3, *v13, *v15, *v16, *v18, *v19, *v21, *v23, *v24, *v26, *v27, *v29;
    uint64_t v2, v28;
    struct s_1418264b0_32 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_1418264b0_33 *v14;
    struct s_1418264b0_34 *v17;
    struct s_141821500_0 *v20;
    struct s_1418264b0_35 *v22;
    struct s_1418264b0_36 *v25;
    uint32_t v30, v31;
    uint64_t local_128;
    uint8_t local_120[16];
    uint128_t local_110;
    uint128_t local_100;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    local_c8 = 0xfffffffffffffffe;
    local_128 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1606, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setCMassOffsetGlobalPose") /* likely */;
    } else {
        v1 = (void *)this->f0x18_64;
        local_128 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)local_f0 = 0x3f800000;
            local_110 = 0x3f800000;
            local_100 = 0x3f800000;
            *(uint64_u *)local_a8 = 0x3f800000;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)local_98 = 0x3f800000;
            *(uint64_u *)&local_98[8] = 0;
            *(uint32_u *)local_88 = 0x3f800000;
            sub_1409c4930(local_a8, VCALL(v2, 2)(v2, local_120) /* likely */);
            v3 = (void *)this->f0x40_64;
            v4 = (struct s_1418264b0_32 *)VCALL(v3, 1)(v3, local_d8) /* likely */;
            v5 = v4->f0x0_f32;
            *(float_u *)&local_88[4] = v5;
            v6 = v4->f0x4_f32;
            *(float_u *)&local_88[8] = v6;
            v7 = v4->f0x8_f32;
            *(float_u *)&local_88[12] = v7;
            v8 = a2->f0x2c_f32 - v7;
            v9 = a2->f0x28_f32 - v6;
            v10 = a2->f0x24_f32 - v5;
            v11 = *(float_u *)&local_a8[4] * v10 + *(float_u *)local_98 * v9 + *(float_u *)&local_98[12] * v8;
            v12 = *(float_u *)&local_a8[8] * v10 + *(float_u *)&local_98[4] * v9 + *(float_u *)local_88 * v8;
            *(float_u *)&local_f0[4] = *(float_u *)local_a8 * v10 + *(float_u *)&local_a8[12] * v9 + *(float_u *)&local_98[8] * v8;
            *(float_u *)local_e8 = v11;
            *(float_u *)&local_e8[4] = v12;
            sub_1418230d0(&local_110, local_a8, a2);
            sub_1409c5b10(&local_110, local_c0);
            v13 = (void *)this->f0x40_64;
            VCALL(v13, 23)(v13, &local_f0[4], local_c0) /* likely */;
            sub_141821590((void *)this + 40);
            v14 = *(ptr_u *)&g_1425578c8;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
            if ((uint8_t)VCALL(v15, 3)(v15) /* likely */ != 0) {
                v16 = (void *)this->f0x40_64;
                if (v16 != NULL) {
                    v17 = *(ptr_u *)&g_1425578c8;
                    if (v17 == NULL) {
                        __trap("bp");
                    }
                    v18 = (void *)VCALL(&v17->f0x20_64, 6)((void *)v17 + 32) /* likely */;
                    v19 = *(ptr_u *)v18;
                    v20 = (struct s_141821500_0 *)sub_141821500(local_120, VCALL(v16, 17)(v16, local_d8) /* likely */);
                    VTCALL(v19, 16)(v18, v20, this, 0, "Mass space inertia tensor", 4) /* likely */;
                    v21 = (void *)this->f0x40_64;
                    v22 = *(ptr_u *)&g_1425578c8;
                    if (v22 == NULL) {
                        __trap("bp");
                    }
                    v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
                    sub_1409c4930(local_a8, VCALL(v21, 20)(v21, local_120) /* likely */);
                    VCALL(v23, 13)(v23, local_a8, this, 0, "Mass local orientation", 4) /* likely */;
                    v24 = (void *)this->f0x40_64;
                    v25 = *(ptr_u *)&g_1425578c8;
                    if (v25 == NULL) {
                        __trap("bp");
                    }
                    v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32) /* likely */;
                    v27 = *(ptr_u *)v26;
                    v28 = VCALL(v24, 19)(v24, local_120) /* likely */;
                    VTCALL(v27, 16)(v26, v28, this, 0, "Center of mass", 4) /* likely */;
                }
            }
            v29 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v29, 171)(v29) /* likely */ != 0) {
                v30 = 0;
                for (;;) {
                    *(uint32_u *)local_a8 = 81;
                    *(ptr_u *)&local_a8[8] = this;
                    *(uint128_u *)local_98 = *(uint128_u *)a2;
                    *(uint128_u *)local_88 = *(uint128_u *)((void *)a2 + 16);
                    local_78 = a2->f0x20_32;
                    local_74 = a2->f0x24_32;
                    local_70 = a2->f0x28_32;
                    local_6c = a2->f0x2c_32;
                    VCALL(v29, 172)(v29, local_a8, v30) /* likely */;
                    v31 = v30 + 1;
                    if (v31 != (uint32_t)VCALL(v29, 171)(v29) /* likely */) {
                        v30 = v31;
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
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1607, 0, "Actor::setCMassOffsetGlobalPose: Actor must be dynamic!");
            if (v1 != NULL) {
                sub_1417734d0(v1);
            }
        }
    }
    return;
}
