/* class_142084158::vf82 @ 0x14182bab0
 * name: class_142084158::vf82 (vtable); C name class_142084158__vf82
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 499 bytes, 19 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea79
 * calls:
 *   0x14182baf5 sub_141773460
 *   0x14182bb3e sub_141748260
 *   0x14182bb5c (indirect)
 *   0x14182bb65 (indirect)
 *   0x14182bb76 (indirect)
 *   0x14182bb8a (indirect)
 *   0x14182bba4 (indirect)
 *   0x14182bbcc (indirect)
 *   0x14182bbd9 (indirect)
 *   0x14182bbe5 (indirect)
 *   0x14182bc1a (indirect)
 *   0x14182bc28 (indirect)
 *   0x14182bc6b sub_141748260
 *   0x14182bc79 sub_1417734d0
 *   0x14182bc8a __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085328 "NpActor::setSleepLinearVelocity"
 *   0x142085348 "Actor::setSleepLinearVelocity: Actor must be dynamic!"
 *   0x142085380 "Linear velocity sleep threshold"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf82(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_14182bab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182bab0_32) == 40, "");

// 0x14182bab0 class_142084158__vf82 (499 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf82(struct class_142084158 *this, float a2)
{
    void *v1, *v5, *v6, *v7, *v9, *v10;
    uint64_t v2;
    float v3;
    uint128_t v4;
    struct s_14182bab0_32 *v8;
    uint32_t v11, v12;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_88 = 0xfffffffffffffffe;
    local_98 = as_u32(a2);
    local_90 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 634, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setSleepLinearVelocity") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_90 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            v3 = as_f32(local_98);
            if (v3 >= 0.0f) {
                v4 = (uint128_t)as_u32(v3 * v3);
            } else {
                v5 = (void *)this->vt->vf1(this) /* likely */;
                v6 = (void *)VCALL(v5, 85)(v5) /* likely */;
                VCALL(v6, 3)(v6, 2, /*out xmm0*/ &v4) /* likely */;
            }
            v7 = (void *)this->f0x40_64;
            VCALL(v7, 33)(v7, v4) /* likely */;
            v8 = *(ptr_u *)&g_1425578c8;
            if (v8 == NULL) {
                __trap("bp");
            }
            v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
            VCALL(v9, 18)(v9, &local_98, this, 0, "Linear velocity sleep threshold", 4) /* likely */;
            v10 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v10, 171)(v10) /* likely */ != 0) {
                v11 = 0;
                for (;;) {
                    local_78 = 106;
                    local_70 = (uint64_t)this;
                    local_68 = local_98;
                    VCALL(v10, 172)(v10, &local_78, v11) /* likely */;
                    v12 = v11 + 1;
                    if (v12 != (uint32_t)VCALL(v10, 171)(v10) /* likely */) {
                        v11 = v12;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 635, 0, "Actor::setSleepLinearVelocity: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
