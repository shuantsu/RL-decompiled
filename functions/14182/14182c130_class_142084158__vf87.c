/* class_142084158::vf87 @ 0x14182c130
 * name: class_142084158::vf87 (vtable); C name class_142084158__vf87
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 435 bytes, 23 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea9d
 * calls:
 *   0x14182c177 sub_141773460
 *   0x14182c1bf sub_141748260
 *   0x14182c1f1 (indirect)
 *   0x14182c203 sub_1418215f0
 *   0x14182c20e (indirect)
 *   0x14182c21a (indirect)
 *   0x14182c251 (indirect)
 *   0x14182c25f (indirect)
 *   0x14182c2a2 sub_141748260
 *   0x14182c2b0 sub_1417734d0
 *   0x14182c2c1 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085658 "NpActor::wakeUp"
 *   0x142085668 "Actor::wakeUp(): wakeCounterValue must be nonnegative!"
 *   0x1420856a0 "Actor::wakeUp: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf87(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

// 0x14182c130 class_142084158__vf87 (435 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf87(struct class_142084158 *this, uint128_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v7, v8;
    uint32_t v5, v6;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 894, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::wakeUp") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_a8 = (uint64_t)v1;
        if (as_f32((uint32_t)a2) >= 0.0f) {
            v2 = this->f0x40_64;
            if (v2 != 0) {
                VCALL(v2, 13)(v2, a2) /* likely */;
                if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
                    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                } else {
                    v3 = 0;
                }
                sub_1418215f0((void *)this + 40, v3);
                v4 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ == 0) goto L_b20;
                v5 = 0;
                for (;;) {
                    local_98 = 109;
                    local_90 = (uint64_t)this;
                    local_88 = a2;
                    VCALL(v4, 172)(v4, &local_98, v5) /* likely */;
                    v6 = v5 + 1;
                    if (v6 != (uint32_t)VCALL(v4, 171)(v4) /* likely */) {
                        v5 = v6;
                    } else {
                        break;
                    }
                }
                goto L_b20;
            }
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            v7 = (uint64_t)"Actor::wakeUp: Actor must be dynamic!";
            v8 = 896;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v7 = (uint64_t)"Actor::wakeUp(): wakeCounterValue must be nonnegative!";
            v8 = 895;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", v8, 0, v7);
    }
L_b20:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
