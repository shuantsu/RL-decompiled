/* class_142084158::vf74 @ 0x14182b240
 * name: class_142084158::vf74 (vtable); C name class_142084158__vf74
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 466 bytes, 18 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea61
 * calls:
 *   0x14182b287 sub_141773460
 *   0x14182b2ad (indirect)
 *   0x14182b2ca (indirect)
 *   0x14182b2d6 sub_141821590
 *   0x14182b2e1 (indirect)
 *   0x14182b2ed (indirect)
 *   0x14182b359 (indirect)
 *   0x14182b367 (indirect)
 *   0x14182b39e sub_141748260
 *   0x14182b3dc sub_141748260
 *   0x14182b3ea sub_1417734d0
 *   0x14182b3fb __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085240 "NpActor::addTorque"
 *   0x142085258 "Actor::addTorque: Actor must be (non-kinematic) dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 74, introduced)
 * vtable slots:
 *   slot 74 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf74(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182b240_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b240_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

// 0x14182b240 class_142084158__vf74 (466 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf74(struct class_142084158 *this, struct s_14182b240_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5, v6;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_7c;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 569, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::addTorque") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_a8 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ >= 0) {
                v3 = (void *)this->f0x40_64;
                VCALL(v3, 11)(v3, 0, a2, a3) /* likely */;
                if (a4 != 0) {
                    sub_141821590((void *)this + 40);
                }
                v4 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ == 0) goto L_b15;
                v5 = 0;
                for (;;) {
                    local_98 = 104;
                    local_90 = (uint64_t)this;
                    local_88 = a2->f0x0_32;
                    local_84 = a2->f0x4_32;
                    local_80 = a2->f0x8_32;
                    local_7c = 0;
                    local_74 = 0;
                    local_70 = a3;
                    local_6c = a4;
                    VCALL(v4, 172)(v4, &local_98, v5) /* likely */;
                    v6 = v5 + 1;
                    if (v6 != (uint32_t)VCALL(v4, 171)(v4) /* likely */) {
                        v5 = v6;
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
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 570, 0, "Actor::addTorque: Actor must be (non-kinematic) dynamic!");
    }
L_b15:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
