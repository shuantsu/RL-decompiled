/* class_142084158::vf23 @ 0x1418252c0
 * name: class_142084158::vf23 (vtable); C name class_142084158__vf23
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 477 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe8dc
 * calls:
 *   0x141825304 sub_141773460
 *   0x14182534a sub_141748260
 *   0x14182537b sub_141821740
 *   0x14182539b (indirect)
 *   0x1418253c3 (indirect)
 *   0x1418253d0 (indirect)
 *   0x1418253dc (indirect)
 *   0x141825410 (indirect)
 *   0x14182541e (indirect)
 *   0x141825461 sub_141748260
 *   0x14182546f sub_1417734d0
 *   0x141825480 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x1420860b8 "NpActor::setDominanceGroup"
 *   0x1420860d8 "Actor::setDominanceGroup: Actor must be dynamic!"
 *   0x142086110 "Actor::setDominanceGroup: invalid params! Group must be <= 3..."
 *   0x142086150 "Dominance group"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf23(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1418252c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418252c0_32) == 40, "");

// 0x1418252c0 class_142084158__vf23 (477 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf23(struct class_142084158 *this, uint16_t a2)
{
    void *v1, *v3, *v4;
    struct s_1418252c0_32 *v2;
    uint32_t v5, v6;
    uint64_t v7, v8;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint16_t local_68;

    local_88 = 0xfffffffffffffffe;
    local_90 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1725, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setDominanceGroup") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_90 = (uint64_t)v1;
        if (this->f0x40_64 != 0) {
            if (a2 < 32) {
                sub_141821740((void *)this + 40, a2);
                local_98 = a2;
                v2 = *(ptr_u *)&g_1425578c8;
                if (v2 == NULL) {
                    __trap("bp");
                }
                v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
                VCALL(v3, 17)(v3, &local_98, this, 0, "Dominance group", 4) /* likely */;
                v4 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ == 0) goto L_b19;
                v5 = 0;
                for (;;) {
                    local_78 = 74;
                    local_70 = (uint64_t)this;
                    local_68 = a2;
                    VCALL(v4, 172)(v4, &local_78, v5) /* likely */;
                    v6 = v5 + 1;
                    if (v6 != (uint32_t)VCALL(v4, 171)(v4) /* likely */) {
                        v5 = v6;
                    } else {
                        break;
                    }
                }
                goto L_b19;
            }
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v7 = (uint64_t)"Actor::setDominanceGroup: invalid params! Group must be <= 31!";
            v8 = 1727;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v7 = (uint64_t)"Actor::setDominanceGroup: Actor must be dynamic!";
            v8 = 1726;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", v8, 0, v7);
    }
L_b19:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
