/* class_142084158::vf5 @ 0x1418235a0
 * name: class_142084158::vf5 (vtable); C name class_142084158__vf5
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 987 bytes, 35 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe83c
 * calls:
 *   0x1418235e3 (indirect)
 *   0x141823688 sub_141773460
 *   0x1418236b4 sub_1409c5b10
 *   0x141823749 (indirect)
 *   0x141823751 sub_141821590
 *   0x14182375e (indirect)
 *   0x141823771 sub_1418154a0
 *   0x141823799 sub_141748260
 *   0x1418237a6 sub_141820a40
 *   0x14182380b (indirect)
 *   0x141823814 (indirect)
 *   0x14182382f (indirect)
 *   0x141823843 (indirect)
 *   0x141823867 (indirect)
 *   0x141823872 (indirect)
 *   0x14182387e (indirect)
 *   0x1418238e1 (indirect)
 *   0x1418238ef (indirect)
 *   0x141823901 sub_1417734d0
 *   0x141823940 sub_141748260
 *   0x14182394e sub_1417734d0
 *   0x14182395b __security_check_cookie
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082628 "Frame"
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085710 "NpActor::setGlobalPose"
 *   0x142085728 "Static actor moved"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418235a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418235a0_1) == 48, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32 */

struct s_1418235a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418235a0_32) == 12, "");

struct s_1418235a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418235a0_33) == 40, "");

struct s_1418235a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418235a0_34) == 40, "");

// 0x1418235a0 class_142084158__vf5 (987 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf5(struct class_142084158 *this, struct s_1418235a0_1 *a2)
{
    void *v1, *v2, *v12, *v15, *v17, *v18, *v20;
    struct s_1418235a0_32 *v3;
    float v4, v5, v6, v7, v8, v10, v11;
    uint128_t v9;
    uint64_t v13, v19;
    struct s_1418235a0_33 *v14;
    struct s_1418235a0_34 *v16;
    uint32_t v21, v22;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    local_a0 = 0xfffffffffffffffe;
    this->vt->vf9(this, &local_d8) /* likely */;
    if (!f32_lessgreater(as_f32(local_d8), a2->f0x0_f32)) {
        if (!f32_lessgreater(as_f32(local_d4), a2->f0x4_f32)) {
            if (!f32_lessgreater(as_f32(local_d0), a2->f0x8_f32)) {
                if (!f32_lessgreater(as_f32(local_cc), a2->f0xc_f32)) {
                    if (!f32_lessgreater(as_f32(local_c8), a2->f0x10_f32)) {
                        if (!f32_lessgreater(as_f32(local_c4), a2->f0x14_f32)) {
                            if (!f32_lessgreater(as_f32(local_c0), a2->f0x18_f32)) {
                                if (!f32_lessgreater(as_f32(local_bc), a2->f0x1c_f32)) {
                                    if (!f32_lessgreater(as_f32(local_b8), a2->f0x20_f32)) {
                                        if (!f32_lessgreater(as_f32(local_b4), a2->f0x24_f32)) {
                                            if (!f32_lessgreater(as_f32(local_b0), a2->f0x28_f32)) {
                                                if (!f32_lessgreater(as_f32(local_ac), a2->f0x2c_f32)) {
                                                    return;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 957, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setGlobalPose") /* likely */;
            return;
        }
        __trap("bp");
    }
    v1 = (void *)this->f0x18_64;
    local_a8 = (uint64_t)v1;
    v2 = (void *)this->f0x40_64;
    if (v2 == NULL) {
        sub_141748260(206, "..\\..\\Physics\\src\\NpActor.cpp", 976, 0, "Static actor moved");
        sub_141820a40((void *)this + 40, a2);
        this->f0x9c_32 = a2->f0x24_32;
        this->f0xa0_32 = a2->f0x28_32;
        this->f0xa4_32 = a2->f0x2c_32;
        *(uint128_u *)((void *)this + 120) = *(uint128_u *)a2;
        *(uint128_u *)((void *)this + 136) = *(uint128_u *)&a2->f0x10_32;
        this->f0x98_32 = a2->f0x20_32;
        v3 = (void *)a2 + 36;
    } else {
        sub_1409c5b10(a2, &local_e8);
        v4 = as_f32(local_e4);
        v5 = as_f32(local_e8);
        v6 = as_f32(local_e0);
        v7 = as_f32(local_dc);
        v8 = f32_sqrt(v4 * v4 + v5 * v5 + v6 * v6 + v7 * v7);
        if (!f32_lessgreater(v8, 0.0f)) {
            v9 = (uint128_t)as_u32(v4);
        } else {
            v10 = 1.0f / v8;
            local_e8 = as_u32(v5 * v10);
            v11 = v4 * v10;
            local_e4 = as_u32(v11);
            local_e0 = as_u32(v6 * v10);
            local_dc = as_u32(v7 * v10);
            v9 = (uint128_t)as_u32(v11);
        }
        VCALL(v2, 5)(v2, (void *)a2 + 36, &local_e8, v9) /* likely */;
        sub_141821590((void *)this + 40);
        v12 = (void *)this->f0x38_64;
        VCALL(v12, 1)(v12, /*out rax*/ &v13) /* likely */;
        sub_1418154a0(v13 + 168, this, 0x20000);
        v3 = (void *)a2 + 36;
    }
    v14 = *(ptr_u *)&g_1425578c8;
    if (v14 == NULL) {
        __trap("bp");
    }
    v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
    if ((uint8_t)VCALL(v15, 3)(v15) /* likely */ != 0) {
        v16 = *(ptr_u *)&g_1425578c8;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
        v18 = *(ptr_u *)v17;
        v19 = this->vt->vf9(this, &local_98) /* likely */;
        VTCALL(v18, 14)(v17, v19, this, 0, "Frame", 1) /* likely */;
    }
    v20 = (void *)this->vt->vf1(this) /* likely */;
    if ((uint32_t)VCALL(v20, 171)(v20) /* likely */ != 0) {
        v21 = 0;
        for (;;) {
            local_98 = 63;
            local_90 = (uint64_t)this;
            local_88 = *(uint128_u *)a2;
            local_78 = *(uint128_u *)&a2->f0x10_32;
            local_68 = a2->f0x20_32;
            local_64 = v3->f0x0_32;
            local_60 = v3->f0x4_32;
            local_5c = v3->f0x8_32;
            VCALL(v20, 172)(v20, &local_98, v21) /* likely */;
            v22 = v21 + 1;
            if (v22 != (uint32_t)VCALL(v20, 171)(v20) /* likely */) {
                v21 = v22;
            } else {
                break;
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
