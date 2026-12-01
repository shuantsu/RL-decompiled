/* class_142084158::vf16 @ 0x141824aa0
 * name: class_142084158::vf16 (vtable); C name class_142084158__vf16
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 403 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe890
 * calls:
 *   0x141824ae3 sub_141773460
 *   0x141824b09 (indirect)
 *   0x141824b1d (indirect)
 *   0x141824b27 sub_141821590
 *   0x141824b32 (indirect)
 *   0x141824b3e (indirect)
 *   0x141824b74 (indirect)
 *   0x141824b82 (indirect)
 *   0x141824bb9 sub_141748260
 *   0x141824bf7 sub_141748260
 *   0x141824c05 sub_1417734d0
 *   0x141824c16 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085a00 "NpActor::moveGlobalOrientationQuat"
 *   0x142085a28 "Actor::moveGlobalOrientationQuat: Actor must be kinematic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142084158::vf15 at 0x14182496f, through class_142084158::vf16
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

// 0x141824aa0 class_142084158__vf16 (403 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf16(struct class_142084158 *this, void *a2)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5, v6;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1277, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::moveGlobalOrientationQuat") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ <= -1) {
                v3 = (void *)this->f0x40_64;
                VCALL(v3, 44)(v3, a2) /* likely */;
                sub_141821590((void *)this + 40);
                v4 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ == 0) goto L_b13;
                v5 = 0;
                for (;;) {
                    local_78 = 70;
                    local_70 = (uint64_t)this;
                    local_68 = *(uint128_u *)a2;
                    VCALL(v4, 172)(v4, &local_78, v5) /* likely */;
                    v6 = v5 + 1;
                    if (v6 != (uint32_t)VCALL(v4, 171)(v4) /* likely */) {
                        v5 = v6;
                    } else {
                        break;
                    }
                }
                goto L_b13;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1279, 0, "Actor::moveGlobalOrientationQuat: Actor must be kinematic!");
    }
L_b13:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
