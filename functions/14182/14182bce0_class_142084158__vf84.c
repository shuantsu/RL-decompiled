/* class_142084158::vf84 @ 0x14182bce0
 * name: class_142084158::vf84 (vtable); C name class_142084158__vf84
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 553 bytes, 21 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea85
 * calls:
 *   0x14182bd27 sub_141773460
 *   0x14182bd70 sub_141748260
 *   0x14182bd8e (indirect)
 *   0x14182bd97 (indirect)
 *   0x14182bda8 (indirect)
 *   0x14182bdd0 (indirect)
 *   0x14182bdf2 (indirect)
 *   0x14182be1a (indirect)
 *   0x14182be2b (indirect)
 *   0x14182be37 (indirect)
 *   0x14182be43 (indirect)
 *   0x14182be78 (indirect)
 *   0x14182be86 (indirect)
 *   0x14182bec9 sub_141748260
 *   0x14182bed7 sub_1417734d0
 *   0x14182bee8 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x1420853a0 "NpActor::setSleepAngularVelocity"
 *   0x1420853c8 "Actor::setSleepAngularVelocity: Actor must be dynamic!"
 *   0x142085400 "Angular velocity sleep threshold"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_14182bce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182bce0_32) == 40, "");

struct s_14182bce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182bce0_33) == 40, "");

// 0x14182bce0 class_142084158__vf84 (553 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf84(struct class_142084158 *this, float a2)
{
    void *v1, *v8, *v9, *v12, *v13;
    uint64_t v2, v5, v6;
    float v3, v10;
    struct s_14182bce0_33 *v4;
    uint128_t v7;
    struct s_14182bce0_32 *v11;
    uint32_t v14, v15;
    uint32_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;

    local_90 = 0xfffffffffffffffe;
    local_a8 = as_u32(a2);
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 662, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setSleepAngularVelocity") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_98 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            v3 = as_f32(local_a8);
            if (v3 >= 0.0f) {
                v4 = *(ptr_u *)&g_1425578c8;
                if (v4 == NULL) {
                    __trap("bp");
                }
                v5 = VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
                v6 = (uint64_t)&local_a8;
                v7 = (uint128_t)as_u32(v3 * v3);
            } else {
                v8 = (void *)this->vt->vf1(this) /* likely */;
                v9 = (void *)VCALL(v8, 85)(v8) /* likely */;
                v7 = VCALL(v9, 3)(v9, 3) /* likely */;
                v10 = f32_sqrt(as_f32((uint32_t)v7));
                local_a0 = as_u32(v10);
                v11 = *(ptr_u *)&g_1425578c8;
                if (v11 == NULL) {
                    __trap("bp");
                }
                v5 = VCALL(&v11->f0x20_64, 6)((void *)v11 + 32, v10) /* likely */;
                v6 = (uint64_t)&local_a0;
            }
            VCALL(v5, 18)(v5, v6, this, 0, "Angular velocity sleep threshold", 4) /* likely */;
            v12 = (void *)this->f0x40_64;
            VCALL(v12, 35)(v12, v7) /* likely */;
            v13 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v13, 171)(v13) /* likely */ != 0) {
                v14 = 0;
                for (;;) {
                    local_88 = 107;
                    local_80 = (uint64_t)this;
                    local_78 = local_a8;
                    VCALL(v13, 172)(v13, &local_88, v14) /* likely */;
                    v15 = v14 + 1;
                    if (v15 != (uint32_t)VCALL(v13, 171)(v13) /* likely */) {
                        v14 = v15;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 663, 0, "Actor::setSleepAngularVelocity: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
