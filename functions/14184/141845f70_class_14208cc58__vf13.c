/* class_14208cc58::vf13 @ 0x141845f70
 * name: class_14208cc58::vf13 (vtable); C name class_14208cc58__vf13
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPointInPlaneJoint.cpp
 * 789 bytes, 26 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff364
 * calls:
 *   0x141845fc5 sub_141773460
 *   0x141845fe8 (indirect)
 *   0x141846002 (indirect)
 *   0x14184600b (indirect)
 *   0x141846034 (indirect)
 *   0x14184604c (indirect)
 *   0x14184609a (indirect)
 *   0x1418460df (indirect)
 *   0x1418461a5 (indirect)
 *   0x1418461cd (indirect)
 *   0x1418461f5 (indirect)
 *   0x141846200 sub_141841b50
 *   0x14184623c sub_141748260
 *   0x14184624a sub_1417734d0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208bf68 "Limit point"
 *   0x14208bf78 "Limit actor"
 *   0x14208cd80 "..\\..\\Physics\\src\\NpPointInPlaneJoint.cpp"
 *   0x14208cdd8 "NpPointInPlaneJoint::setLimitPoint"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208cc58 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x14208cc58 vtable_14208cc58 [code]
 * interface:
 *   signature: void class_14208cc58__vf13(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141845f70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845f70_1) == 12, "");

struct class_14208cc58; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x58_32 */

struct s_141845f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845f70_32) == 40, "");

struct s_141845f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845f70_33) == 40, "");

struct s_141845f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845f70_34) == 48, "");

struct s_141845f70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845f70_35) == 40, "");

struct s_141845f70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845f70_36) == 40, "");

// 0x141845f70 class_14208cc58__vf13 (789 bytes)
// likely: that there is no result (heuristic)
void class_14208cc58__vf13(struct class_14208cc58 *this, struct s_141845f70_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v7, *v9, *v18, *v24, *v26;
    struct s_141845f70_32 *v3;
    uint32_t v5, v8;
    struct s_141845f70_33 *v6;
    uint128_t v10, v16;
    float v11, v12, v13, v14, v19, v20, v21, v22, v23;
    struct s_141845f70_34 *v15;
    struct s_141845f70_35 *v17;
    struct s_141845f70_36 *v25;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[48];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_b0 = 0xfffffffffffffffe;
    shadow_3 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpPointInPlaneJoint.cpp", 14, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPointInPlaneJoint::setLimitPoint") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_3 = (uint64_t)v1;
        v2 = (void *)this->f0x48_64;
        VCALL(v2, 34)(v2, a2, a3) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        if ((uint8_t)VCALL(v4, 3)(v4) /* likely */ != 0) {
            if (this->f0x58_32 != 0) {
                v5 = 0;
                do {
                    v6 = *(ptr_u *)&g_1425578c8;
                    if (v6 == NULL) {
                        __trap("bp");
                    }
                    v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
                    VCALL(v7, 6)(v7, (void *)this + 25 + v5, 16) /* likely */;
                    v8 = v5 + 1;
                    v5 = v8;
                } while (v5 < this->f0x58_32);
            }
            *(uint64_u *)local_f8 = 0x3f800000;
            *(uint64_u *)&local_f8[8] = 0;
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            if (a3 == 0) {
                v9 = (void *)this->f0x38_64;
            } else {
                v9 = (void *)this->f0x40_64;
            }
            if (v9 == NULL) {
                v10 = 0x3f800000;
                v11 = 0.0f;
                v12 = 0.0f;
                v13 = 0.0f;
                v14 = 1.0f;
            } else {
                v15 = (struct s_141845f70_34 *)VCALL(v9, 9)(v9, local_a8) /* likely */;
                local_d8 = v15->f0x20_32;
                v10 = *(uint128_u *)((void *)v15 + 16);
                v16 = *(uint128_u *)v15;
                v14 = as_f32(local_d8);
                v11 = v15->f0x2c_f32;
                v12 = v15->f0x28_f32;
                v13 = v15->f0x24_f32;
                *(uint128_u *)local_e8 = v10;
                *(uint128_u *)local_f8 = v16;
            }
            v17 = *(ptr_u *)&g_1425578c8;
            if (v17 == NULL) {
                __trap("bp");
            }
            v18 = (void *)VCALL(&v17->f0x20_64, 6)((void *)v17 + 32, v10) /* likely */;
            v19 = a2->f0x8_f32 - v11;
            v20 = a2->f0x4_f32 - v12;
            v21 = a2->f0x0_f32 - v13;
            v22 = *(float_u *)local_e8 * v20 + *(float_u *)&local_f8[4] * v21 + *(float_u *)&local_e8[12] * v19;
            v23 = *(float_u *)&local_e8[4] * v20 + *(float_u *)&local_f8[8] * v21 + v14 * v19;
            local_c0 = as_u32(*(float_u *)&local_f8[12] * v20 + *(float_u *)local_f8 * v21 + *(float_u *)&local_e8[8] * v19);
            local_bc = as_u32(v22);
            local_b8 = as_u32(v23);
            v24 = (void *)this + 24;
            VCALL(v18, 16)(v18, &local_c0, v24, 1, "Limit point", 8) /* likely */;
            shadow_0 = (uint32_t)(a3 != 0) + 1;
            v25 = *(ptr_u *)&g_1425578c8;
            if (v25 == NULL) {
                __trap("bp");
            }
            v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32) /* likely */;
            VCALL(v26, 17)(v26, &shadow_0, v24, 1, "Limit actor", 8) /* likely */;
        }
        sub_141841b50((void *)this + 24);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
