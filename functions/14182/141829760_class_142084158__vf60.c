/* class_142084158::vf60 @ 0x141829760
 * name: class_142084158::vf60 (vtable); C name class_142084158__vf60
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 448 bytes, 17 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe9e9
 * calls:
 *   0x1418297a5 sub_141773460
 *   0x1418297ee sub_141748260
 *   0x141829805 (indirect)
 *   0x14182981f (indirect)
 *   0x141829847 (indirect)
 *   0x141829854 (indirect)
 *   0x141829860 (indirect)
 *   0x141829897 (indirect)
 *   0x1418298a5 (indirect)
 *   0x1418298e8 sub_141748260
 *   0x1418298f6 sub_1417734d0
 *   0x141829907 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084b08 "NpActor::setMaxAngularVelocity"
 *   0x142084b28 "Actor::setMaxAngularVelocity: Actor must be dynamic!"
 *   0x142084b60 "Max angular velocity"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 60, introduced)
 * vtable slots:
 *   slot 60 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf60(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_141829760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141829760_32) == 40, "");

// 0x141829760 class_142084158__vf60 (448 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf60(struct class_142084158 *this, float a2)
{
    void *v1, *v5, *v6;
    uint64_t v2;
    float v3;
    struct s_141829760_32 *v4;
    uint32_t v7, v8;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 302, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setMaxAngularVelocity") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_90 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            v3 = as_f32(local_98);
            VCALL(v2, 37)(v2, v3 * v3) /* likely */;
            v4 = *(ptr_u *)&g_1425578c8;
            if (v4 == NULL) {
                __trap("bp");
            }
            v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
            VCALL(v5, 18)(v5, &local_98, this, 0, "Max angular velocity", 4) /* likely */;
            v6 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v6, 171)(v6) /* likely */ != 0) {
                v7 = 0;
                for (;;) {
                    local_78 = 94;
                    local_70 = (uint64_t)this;
                    local_68 = local_98;
                    VCALL(v6, 172)(v6, &local_78, v7) /* likely */;
                    v8 = v7 + 1;
                    if (v8 != (uint32_t)VCALL(v6, 171)(v6) /* likely */) {
                        v7 = v8;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 303, 0, "Actor::setMaxAngularVelocity: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
