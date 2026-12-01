/* class_142084158::vf7 @ 0x141823c60
 * name: class_142084158::vf7 (vtable); C name class_142084158__vf7
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 923 bytes, 31 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe854
 * calls:
 *   0x141823ca1 (indirect)
 *   0x141823d1e sub_141773460
 *   0x141823d49 sub_1409c5b10
 *   0x141823dd0 (indirect)
 *   0x141823dd8 sub_141821590
 *   0x141823de5 (indirect)
 *   0x141823df8 sub_1418154a0
 *   0x141823e23 sub_141748260
 *   0x141823e76 sub_141820a40
 *   0x141823eb3 (indirect)
 *   0x141823ebc (indirect)
 *   0x141823ed7 (indirect)
 *   0x141823eeb (indirect)
 *   0x141823f0f (indirect)
 *   0x141823f1a (indirect)
 *   0x141823f26 (indirect)
 *   0x141823f60 (indirect)
 *   0x141823f6e (indirect)
 *   0x141823f80 sub_1417734d0
 *   0x141823fbf sub_141748260
 *   0x141823fcd sub_1417734d0
 *   0x141823fda __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082628 "Frame"
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085728 "Static actor moved"
 *   0x142085760 "NpActor::setGlobalOrientation"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141823c60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141823c60_1) == 36, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32 */

struct s_141823c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141823c60_32) == 40, "");

struct s_141823c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141823c60_33) == 40, "");

// 0x141823c60 class_142084158__vf7 (923 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf7(struct class_142084158 *this, struct s_141823c60_1 *a2)
{
    void *v1, *v2, *v11, *v14, *v16, *v17, *v19;
    float v3, v4, v5, v6, v7, v9, v10;
    uint128_t v8;
    uint64_t v12, v18;
    struct s_141823c60_32 *v13;
    struct s_141823c60_33 *v15;
    uint32_t v20, v21;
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
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint32_t local_58;

    local_98 = 0xfffffffffffffffe;
    this->vt->vf11(this, &local_c8) /* likely */;
    if (!f32_lessgreater(as_f32(local_c8), a2->f0x0_f32)) {
        if (!f32_lessgreater(as_f32(local_c4), a2->f0x4_f32)) {
            if (!f32_lessgreater(as_f32(local_c0), a2->f0x8_f32)) {
                if (!f32_lessgreater(as_f32(local_bc), a2->f0xc_f32)) {
                    if (!f32_lessgreater(as_f32(local_b8), a2->f0x10_f32)) {
                        if (!f32_lessgreater(as_f32(local_b4), a2->f0x14_f32)) {
                            if (!f32_lessgreater(as_f32(local_b0), a2->f0x18_f32)) {
                                if (!f32_lessgreater(as_f32(local_ac), a2->f0x1c_f32)) {
                                    if (!f32_lessgreater(as_f32(local_a8), a2->f0x20_f32)) {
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
    local_a0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1049, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setGlobalOrientation") /* likely */;
            return;
        }
        __trap("bp");
    }
    v1 = (void *)this->f0x18_64;
    local_a0 = (uint64_t)v1;
    v2 = (void *)this->f0x40_64;
    if (v2 == NULL) {
        sub_141748260(206, "..\\..\\Physics\\src\\NpActor.cpp", 1067, 0, "Static actor moved");
        *(uint32_u *)&local_68[4] = this->f0x9c_32;
        *(uint32_u *)&local_68[8] = this->f0xa0_32;
        *(uint32_u *)&local_68[12] = this->f0xa4_32;
        *(uint128_u *)local_88 = *(uint128_u *)a2;
        local_78 = *(uint128_u *)&a2->f0x10_32;
        *(uint32_u *)local_68 = a2->f0x20_32;
        sub_141820a40((void *)this + 40, local_88);
        *(uint128_u *)((void *)this + 120) = *(uint128_u *)a2;
        *(uint128_u *)((void *)this + 136) = *(uint128_u *)&a2->f0x10_32;
        this->f0x98_32 = a2->f0x20_32;
    } else {
        sub_1409c5b10(a2, &local_d8);
        v3 = as_f32(local_d4);
        v4 = as_f32(local_d8);
        v5 = as_f32(local_d0);
        v6 = as_f32(local_cc);
        v7 = f32_sqrt(v3 * v3 + v4 * v4 + v5 * v5 + v6 * v6);
        if (!f32_lessgreater(v7, 0.0f)) {
            v8 = (uint128_t)as_u32(v3);
        } else {
            v9 = 1.0f / v7;
            local_d8 = as_u32(v4 * v9);
            v10 = v3 * v9;
            local_d4 = as_u32(v10);
            local_d0 = as_u32(v5 * v9);
            local_cc = as_u32(v6 * v9);
            v8 = (uint128_t)as_u32(v10);
        }
        VCALL(v2, 4)(v2, &local_d8, v7, v8) /* likely */;
        sub_141821590((void *)this + 40);
        v11 = (void *)this->f0x38_64;
        VCALL(v11, 1)(v11, /*out rax*/ &v12) /* likely */;
        sub_1418154a0(v12 + 168, this, 0x20000);
    }
    v13 = *(ptr_u *)&g_1425578c8;
    if (v13 == NULL) {
        __trap("bp");
    }
    v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
    if ((uint8_t)VCALL(v14, 3)(v14) /* likely */ != 0) {
        v15 = *(ptr_u *)&g_1425578c8;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
        v17 = *(ptr_u *)v16;
        v18 = this->vt->vf9(this, local_88) /* likely */;
        VTCALL(v17, 14)(v16, v18, this, 0, "Frame", 1) /* likely */;
    }
    v19 = (void *)this->vt->vf1(this) /* likely */;
    if ((uint32_t)VCALL(v19, 171)(v19) /* likely */ != 0) {
        v20 = 0;
        for (;;) {
            *(uint32_u *)local_88 = 65;
            *(ptr_u *)&local_88[8] = this;
            local_78 = *(uint128_u *)a2;
            *(uint128_u *)local_68 = *(uint128_u *)&a2->f0x10_32;
            local_58 = a2->f0x20_32;
            VCALL(v19, 172)(v19, local_88, v20) /* likely */;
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
    return;
}
