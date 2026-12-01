/* class_142084158::vf64 @ 0x141829cd0
 * name: class_142084158::vf64 (vtable); C name class_142084158__vf64
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 606 bytes, 23 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea01
 * calls:
 *   0x141829d18 sub_141773460
 *   0x141829d61 sub_141748260
 *   0x141829d6e (indirect)
 *   0x141829de7 (indirect)
 *   0x141829df9 (indirect)
 *   0x141829e24 (indirect)
 *   0x141829e33 sub_141821590
 *   0x141829e3e (indirect)
 *   0x141829e4a (indirect)
 *   0x141829e9c (indirect)
 *   0x141829eaa (indirect)
 *   0x141829eed sub_141748260
 *   0x141829efb sub_1417734d0
 *   0x141829f0c __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084f30 "NpActor::setLinearMomentum"
 *   0x142084f50 "Actor::setLinearMomentum: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 64, introduced)
 * vtable slots:
 *   slot 64 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf64(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141829cd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141829cd0_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_141829cd0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141829cd0_32) == 12, "");

// 0x141829cd0 class_142084158__vf64 (606 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf64(struct class_142084158 *this, struct s_141829cd0_1 *a2)
{
    void *v1, *v9, *v10, *v16;
    uint64_t v2;
    uint128_t v3;
    float v4, v5, v6, v7, v8, v12, v13, v14, v15;
    struct s_141829cd0_32 *v11;
    uint32_t v17, v18;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 418, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setLinearMomentum") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_a8 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            v3 = VCALL(v2, 15)(v2) /* likely */;
            v4 = as_f32((uint32_t)v3) * a2->f0x8_f32;
            v5 = as_f32((uint32_t)v3) * a2->f0x4_f32;
            v6 = f32_min_x86(as_f32((uint32_t)v3) * a2->f0x0_f32, 1.7014117e38f);
            local_b8 = as_u32(v6);
            v7 = f32_min_x86(v5, 1.7014117e38f);
            local_b4 = as_u32(v7);
            v8 = f32_min_x86(v4, 1.7014117e38f);
            local_b0 = as_u32(v8);
            if (!(v6 >= -1.7014117e38f)) {
                local_b8 = 0xfeffffff;
            }
            if (!(v7 >= -1.7014117e38f)) {
                local_b4 = 0xfeffffff;
            }
            if (!(v8 >= -1.7014117e38f)) {
                local_b0 = 0xfeffffff;
            }
            v9 = (void *)this->f0x40_64;
            VCALL(v9, 7)(v9, &local_b8, insert128(v3, as_u32(v7), 0, 32), insert128(v3, as_u32(v8), 0, 32)) /* likely */;
            v10 = (void *)this->f0x40_64;
            v11 = (struct s_141829cd0_32 *)VCALL(v10, 6)(v10, local_98) /* likely */;
            v12 = v11->f0x4_f32;
            v13 = v11->f0x0_f32;
            v14 = v11->f0x8_f32;
            v15 = v14 * v14;
            if (v13 * v13 + v12 * v12 + v15 >= as_f32((uint32_t)VCALL(v10, 32)(v10, v15) /* likely */)) {
                sub_141821590((void *)this + 40);
            }
            v16 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v16, 171)(v16) /* likely */ != 0) {
                v17 = 0;
                for (;;) {
                    local_88 = 96;
                    local_80 = (uint64_t)this;
                    local_78 = a2->f0x0_32;
                    local_74 = a2->f0x4_32;
                    local_70 = a2->f0x8_32;
                    VCALL(v16, 172)(v16, &local_88, v17) /* likely */;
                    v18 = v17 + 1;
                    if (v18 != (uint32_t)VCALL(v16, 171)(v16) /* likely */) {
                        v17 = v18;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 419, 0, "Actor::setLinearMomentum: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
