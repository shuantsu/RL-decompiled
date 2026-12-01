/* class_142084158::vf54 @ 0x141829110
 * name: class_142084158::vf54 (vtable); C name class_142084158__vf54
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 480 bytes, 22 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe9c5
 * calls:
 *   0x141829155 sub_141773460
 *   0x1418291a3 sub_141748260
 *   0x1418291d2 (indirect)
 *   0x1418291ec (indirect)
 *   0x141829214 (indirect)
 *   0x141829221 (indirect)
 *   0x14182922d (indirect)
 *   0x141829267 (indirect)
 *   0x141829275 (indirect)
 *   0x1418292b8 sub_141748260
 *   0x1418292c6 sub_1417734d0
 *   0x1418292d7 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084938 "NpActor::setAngularDamping"
 *   0x142084960 "Actor::setAngularDamping: The angular damping must be nonneg..."
 *   0x1420849a8 "Actor::setAngularDamping: Actor must be dynamic!"
 *   0x1420849e0 "Angular damping"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 54, introduced)
 * vtable slots:
 *   slot 54 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf54(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_141829110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141829110_32) == 40, "");

// 0x141829110 class_142084158__vf54 (480 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf54(struct class_142084158 *this, float a2)
{
    void *v1, *v5, *v6;
    float v2;
    uint64_t v3, v9, v10;
    struct s_141829110_32 *v4;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 244, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setAngularDamping") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_90 = (uint64_t)v1;
        v2 = as_f32(local_98);
        if (v2 >= 0.0f) {
            v3 = this->f0x40_64;
            if (v3 != 0) {
                VCALL(v3, 27)(v3, v2) /* likely */;
                v4 = *(ptr_u *)&g_1425578c8;
                if (v4 == NULL) {
                    __trap("bp");
                }
                v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
                VCALL(v5, 18)(v5, &local_98, this, 0, "Angular damping", 4) /* likely */;
                v6 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v6, 171)(v6) /* likely */ == 0) goto L_b19;
                v7 = 0;
                for (;;) {
                    local_78 = 91;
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
                goto L_b19;
            }
            if (*(uint64_u *)&g_1425578c8 == v3) {
                __trap("bp");
            }
            v9 = (uint64_t)"Actor::setAngularDamping: Actor must be dynamic!";
            v10 = 246;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v9 = (uint64_t)"Actor::setAngularDamping: The angular damping must be nonnegative!";
            v10 = 245;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", v10, 0, v9);
    }
L_b19:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
