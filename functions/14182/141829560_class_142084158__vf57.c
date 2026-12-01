/* class_142084158::vf57 @ 0x141829560
 * name: class_142084158::vf57 (vtable); C name class_142084158__vf57
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 496 bytes, 18 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe9dd
 * calls:
 *   0x1418295a8 sub_141773460
 *   0x1418295ce (indirect)
 *   0x1418295e6 (indirect)
 *   0x141829613 (indirect)
 *   0x141829622 sub_141821590
 *   0x14182962d (indirect)
 *   0x141829639 (indirect)
 *   0x14182968c (indirect)
 *   0x14182969a (indirect)
 *   0x1418296d1 sub_141748260
 *   0x14182970f sub_141748260
 *   0x14182971d sub_1417734d0
 *   0x14182972e __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084a98 "NpActor::setAngularVelocity"
 *   0x142084ac0 "Actor::setAngularVelocity: Actor must be (non-kinematic) dyn..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 57, introduced)
 * vtable slots:
 *   slot 57 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf57(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141829560_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141829560_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

// 0x141829560 class_142084158__vf57 (496 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf57(struct class_142084158 *this, struct s_141829560_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v9;
    float v5, v6, v7, v8;
    uint32_t v10, v11;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 286, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setAngularVelocity") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_98 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ >= 0) {
                v3 = (void *)this->f0x40_64;
                VCALL(v3, 9)(v3, a2) /* likely */;
                v4 = (void *)this->f0x40_64;
                v5 = a2->f0x4_f32;
                v6 = a2->f0x0_f32;
                v7 = a2->f0x8_f32;
                v8 = v7 * v7;
                if (v6 * v6 + v5 * v5 + v8 >= as_f32((uint32_t)VCALL(v4, 34)(v4, v8) /* likely */)) {
                    sub_141821590((void *)this + 40);
                }
                v9 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v9, 171)(v9) /* likely */ == 0) goto L_b15;
                v10 = 0;
                for (;;) {
                    local_88 = 93;
                    local_80 = (uint64_t)this;
                    local_78 = a2->f0x0_32;
                    local_74 = a2->f0x4_32;
                    local_70 = a2->f0x8_32;
                    VCALL(v9, 172)(v9, &local_88, v10) /* likely */;
                    v11 = v10 + 1;
                    if (v11 != (uint32_t)VCALL(v9, 171)(v9) /* likely */) {
                        v10 = v11;
                    } else {
                        break;
                    }
                }
                goto L_b15;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 287, 0, "Actor::setAngularVelocity: Actor must be (non-kinematic) dynamic!");
    }
L_b15:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
