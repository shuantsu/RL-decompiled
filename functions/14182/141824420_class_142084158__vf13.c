/* class_142084158::vf13 @ 0x141824420
 * name: class_142084158::vf13 (vtable); C name class_142084158__vf13
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 628 bytes, 18 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe86c
 * calls:
 *   0x141824465 sub_141773460
 *   0x14182448b (indirect)
 *   0x1418244a5 sub_1409c5b10
 *   0x141824539 (indirect)
 *   0x141824543 sub_141821590
 *   0x14182454e (indirect)
 *   0x14182455a (indirect)
 *   0x1418245d6 (indirect)
 *   0x1418245e4 (indirect)
 *   0x14182461b sub_141748260
 *   0x141824659 sub_141748260
 *   0x141824667 sub_1417734d0
 *   0x141824678 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085908 "NpActor::moveGlobalPose"
 *   0x142085920 "Actor::moveGlobalPose: Actor must be kinematic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141824420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824420_1) == 48, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

// 0x141824420 class_142084158__vf13 (628 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf13(struct class_142084158 *this, struct s_141824420_1 *a2)
{
    void *v1, *v2, *v3, *v12;
    float v4, v5, v6, v7, v8, v10, v11;
    uint128_t v9;
    uint32_t v13, v14;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1223, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::moveGlobalPose") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_98 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ <= -1) {
                v3 = (void *)this->f0x40_64;
                sub_1409c5b10(a2, &local_a8);
                v4 = as_f32(local_a4);
                v5 = as_f32(local_a8);
                v6 = as_f32(local_a0);
                v7 = as_f32(local_9c);
                v8 = f32_sqrt(v4 * v4 + v5 * v5 + v6 * v6 + v7 * v7);
                if (!f32_lessgreater(v8, 0.0f)) {
                    v9 = (uint128_t)as_u32(v4);
                } else {
                    v10 = 1.0f / v8;
                    local_a8 = as_u32(v5 * v10);
                    v11 = v4 * v10;
                    local_a4 = as_u32(v11);
                    local_a0 = as_u32(v6 * v10);
                    local_9c = as_u32(v7 * v10);
                    v9 = (uint128_t)as_u32(v11);
                }
                VCALL(v3, 45)(v3, (void *)a2 + 36, &local_a8, v9) /* likely */;
                sub_141821590((void *)this + 40);
                v12 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v12, 171)(v12) /* likely */ == 0) goto L_b15;
                v13 = 0;
                for (;;) {
                    local_88 = 67;
                    local_80 = (uint64_t)this;
                    local_78 = *(uint128_u *)a2;
                    local_68 = *(uint128_u *)((void *)a2 + 16);
                    local_58 = a2->f0x20_32;
                    local_54 = a2->f0x24_32;
                    local_50 = a2->f0x28_32;
                    local_4c = a2->f0x2c_32;
                    VCALL(v12, 172)(v12, &local_88, v13) /* likely */;
                    v14 = v13 + 1;
                    if (v14 != (uint32_t)VCALL(v12, 171)(v12) /* likely */) {
                        v13 = v14;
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
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1225, 0, "Actor::moveGlobalPose: Actor must be kinematic!");
    }
L_b15:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
