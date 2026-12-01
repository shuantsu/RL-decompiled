/* class_142084158::vf75 @ 0x14182b420
 * name: class_142084158::vf75 (vtable); C name class_142084158__vf75
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 482 bytes, 18 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea6d
 * calls:
 *   0x14182b467 sub_141773460
 *   0x14182b48d (indirect)
 *   0x14182b4a7 sub_1418210e0
 *   0x14182b4bd (indirect)
 *   0x14182b4c9 sub_141821590
 *   0x14182b4d4 (indirect)
 *   0x14182b4e0 (indirect)
 *   0x14182b549 (indirect)
 *   0x14182b557 (indirect)
 *   0x14182b58e sub_141748260
 *   0x14182b5cc sub_141748260
 *   0x14182b5da sub_1417734d0
 *   0x14182b5eb __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085298 "NpActor::addLocalTorque"
 *   0x1420852b0 "Actor::addLocalTorque: Actor must be (non-kinematic) dynamic..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 75, introduced)
 * vtable slots:
 *   slot 75 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf75(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182b420_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b420_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

// 0x14182b420 class_142084158__vf75 (482 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf75(struct class_142084158 *this, struct s_14182b420_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint32_t v6, v7;
    uint64_t local_b8;
    uint8_t local_b0[16];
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
    local_b8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 584, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::addLocalTorque") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_b8 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ >= 0) {
                v3 = (void *)this + 40;
                sub_1418210e0(v3, local_b0, a2);
                v4 = (void *)this->f0x40_64;
                VCALL(v4, 11)(v4, 0, local_b0, a3) /* likely */;
                if (a4 != 0) {
                    sub_141821590(v3);
                }
                v5 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v5, 171)(v5) /* likely */ == 0) goto L_b15;
                v6 = 0;
                for (;;) {
                    local_98 = 105;
                    local_90 = (uint64_t)this;
                    local_88 = a2->f0x0_32;
                    local_84 = a2->f0x4_32;
                    local_80 = a2->f0x8_32;
                    local_7c = 0;
                    local_74 = 0;
                    local_70 = a3;
                    local_6c = a4;
                    VCALL(v5, 172)(v5, &local_98, v6) /* likely */;
                    v7 = v6 + 1;
                    if (v7 != (uint32_t)VCALL(v5, 171)(v5) /* likely */) {
                        v6 = v7;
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
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 585, 0, "Actor::addLocalTorque: Actor must be (non-kinematic) dynamic!");
    }
L_b15:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
