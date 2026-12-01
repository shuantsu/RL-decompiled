/* class_142084158::vf88 @ 0x14182c2f0
 * name: class_142084158::vf88 (vtable); C name class_142084158__vf88
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 423 bytes, 17 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feaa9, unwind sub_1419feab5
 * calls:
 *   0x14182c32f sub_141773460
 *   0x14182c378 sub_141748260
 *   0x14182c38d (indirect)
 *   0x14182c396 sub_1418215f0
 *   0x14182c3a1 (indirect)
 *   0x14182c3af (indirect)
 *   0x14182c3dd (indirect)
 *   0x14182c3f0 sub_1417d6790
 *   0x14182c409 (indirect)
 *   0x14182c417 (indirect)
 *   0x14182c45a sub_141748260
 *   0x14182c468 sub_1417734d0
 *   0x14182c479 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x1420856c8 "NpActor::putToSleep"
 *   0x1420856e0 "Actor::putToSleep: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142084158 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf88(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1417d6790_0; /* likely: accessed elsewhere (types.h) */

// 0x14182c2f0 class_142084158__vf88 (423 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf88(struct class_142084158 *this)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    uint32_t v4, v7;
    struct s_1417d6790_0 *v6;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_58;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 922, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::putToSleep") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            VCALL(v2, 13)(v2, -1.0f) /* likely */;
            sub_1418215f0((void *)this + 40, 1);
            v3 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v3, 171)(v3) /* likely */ != 0) {
                v4 = 0;
                for (;;) {
                    local_68 = 110;
                    v5 = *(ptr_u *)&g_1425578d0;
                    v6 = (struct s_1417d6790_0 *)VCALL(v5, 2)(v5, 32, 470) /* likely */;
                    local_78 = (uint64_t)v6;
                    if (v6 != NULL) {
                        v6 = (struct s_1417d6790_0 *)sub_1417d6790(v6, this, __noarg, __noarg) /* likely */;
                    }
                    local_58 = (uint64_t)v6;
                    VCALL(v3, 172)(v3, &local_68, v4) /* likely */;
                    v7 = v4 + 1;
                    if (v7 != (uint32_t)VCALL(v3, 171)(v3) /* likely */) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 923, 0, "Actor::putToSleep: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
