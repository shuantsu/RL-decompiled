/* class_142084158::vf34 @ 0x141826940
 * name: class_142084158::vf34 (vtable); C name class_142084158__vf34
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 1029 bytes, 29 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe959
 * calls:
 *   0x141826991 sub_141773460
 *   0x1418269d9 sub_141748260
 *   0x1418269e7 sub_1417734d0
 *   0x141826a18 (indirect)
 *   0x141826a22 sub_1409c4930
 *   0x141826a32 (indirect)
 *   0x141826ade (indirect)
 *   0x141826ae8 sub_141821590
 *   0x141826b01 (indirect)
 *   0x141826b0a (indirect)
 *   0x141826b36 (indirect)
 *   0x141826b4a (indirect)
 *   0x141826b58 sub_141821500
 *   0x141826b7d (indirect)
 *   0x141826b9c (indirect)
 *   0x141826bac (indirect)
 *   0x141826bba sub_1409c4930
 *   0x141826be3 (indirect)
 *   0x141826bff (indirect)
 *   0x141826c13 (indirect)
 *   0x141826c3a (indirect)
 *   0x141826c47 (indirect)
 *   0x141826c53 (indirect)
 *   0x141826c9b (indirect)
 *   0x141826ca9 (indirect)
 *   0x141826cbb sub_1417734d0
 *   0x141826cfa sub_141748260
 *   0x141826d08 sub_1417734d0
 *   0x141826d15 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x142085fb8 "NpActor::setCMassOffsetGlobalPosition"
 *   0x142085fe0 "Actor::setCMassOffsetGlobalPosition: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf34(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141826940_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826940_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141826940_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826940_32) == 12, "");

struct s_141826940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826940_33) == 40, "");

struct s_141826940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826940_34) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_141826940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826940_35) == 40, "");

struct s_141826940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826940_36) == 40, "");

// 0x141826940 class_142084158__vf34 (1029 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf34(struct class_142084158 *this, struct s_141826940_1 *a2)
{
    void *v1, *v3, *v10, *v12, *v13, *v15, *v16, *v18, *v20, *v21, *v23, *v24, *v26;
    uint64_t v2, v25;
    struct s_141826940_32 *v4;
    float v5, v6, v7, v8, v9;
    struct s_141826940_33 *v11;
    struct s_141826940_34 *v14;
    struct s_141821500_0 *v17;
    struct s_141826940_35 *v19;
    struct s_141826940_36 *v22;
    uint32_t v27, v28;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint32_t local_88;

    local_b0 = 0xfffffffffffffffe;
    local_d8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1641, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setCMassOffsetGlobalPosition") /* likely */;
    } else {
        v1 = (void *)this->f0x18_64;
        local_d8 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            *(uint64_u *)local_a8 = 0x3f800000;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)local_98 = 0x3f800000;
            *(uint64_u *)&local_98[8] = 0;
            local_88 = 0x3f800000;
            sub_1409c4930(local_a8, VCALL(v2, 2)(v2, local_d0) /* likely */);
            v3 = (void *)this->f0x40_64;
            v4 = (struct s_141826940_32 *)VCALL(v3, 1)(v3, local_c0) /* likely */;
            v5 = a2->f0x8_f32 - v4->f0x8_f32;
            v6 = a2->f0x4_f32 - v4->f0x4_f32;
            v7 = a2->f0x0_f32 - v4->f0x0_f32;
            v8 = *(float_u *)&local_a8[4] * v7 + *(float_u *)local_98 * v6 + *(float_u *)&local_98[12] * v5;
            v9 = *(float_u *)&local_a8[8] * v7 + *(float_u *)&local_98[4] * v6 + as_f32(local_88) * v5;
            local_e8 = as_u32(*(float_u *)local_a8 * v7 + *(float_u *)&local_a8[12] * v6 + *(float_u *)&local_98[8] * v5);
            local_e4 = as_u32(v8);
            local_e0 = as_u32(v9);
            v10 = (void *)this->f0x40_64;
            VCALL(v10, 21)(v10, &local_e8, v9, v8) /* likely */;
            sub_141821590((void *)this + 40);
            v11 = *(ptr_u *)&g_1425578c8;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
            if ((uint8_t)VCALL(v12, 3)(v12) /* likely */ != 0) {
                v13 = (void *)this->f0x40_64;
                if (v13 != NULL) {
                    v14 = *(ptr_u *)&g_1425578c8;
                    if (v14 == NULL) {
                        __trap("bp");
                    }
                    v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
                    v16 = *(ptr_u *)v15;
                    v17 = (struct s_141821500_0 *)sub_141821500(local_d0, VCALL(v13, 17)(v13, local_c0) /* likely */);
                    VTCALL(v16, 16)(v15, v17, this, 0, "Mass space inertia tensor", 4) /* likely */;
                    v18 = (void *)this->f0x40_64;
                    v19 = *(ptr_u *)&g_1425578c8;
                    if (v19 == NULL) {
                        __trap("bp");
                    }
                    v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
                    sub_1409c4930(local_a8, VCALL(v18, 20)(v18, local_d0) /* likely */);
                    VCALL(v20, 13)(v20, local_a8, this, 0, "Mass local orientation", 4) /* likely */;
                    v21 = (void *)this->f0x40_64;
                    v22 = *(ptr_u *)&g_1425578c8;
                    if (v22 == NULL) {
                        __trap("bp");
                    }
                    v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
                    v24 = *(ptr_u *)v23;
                    v25 = VCALL(v21, 19)(v21, local_d0) /* likely */;
                    VTCALL(v24, 16)(v23, v25, this, 0, "Center of mass", 4) /* likely */;
                }
            }
            v26 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v26, 171)(v26) /* likely */ != 0) {
                v27 = 0;
                for (;;) {
                    *(uint32_u *)local_a8 = 82;
                    *(ptr_u *)&local_a8[8] = this;
                    *(uint32_u *)local_98 = a2->f0x0_32;
                    *(uint32_u *)&local_98[4] = a2->f0x4_32;
                    *(uint32_u *)&local_98[8] = a2->f0x8_32;
                    VCALL(v26, 172)(v26, local_a8, v27) /* likely */;
                    v28 = v27 + 1;
                    if (v28 != (uint32_t)VCALL(v26, 171)(v26) /* likely */) {
                        v27 = v28;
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
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1642, 0, "Actor::setCMassOffsetGlobalPosition: Actor must be dynamic!");
            if (v1 != NULL) {
                sub_1417734d0(v1);
            }
        }
    }
    return;
}
