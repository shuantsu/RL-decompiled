/* class_142084158::vf28 @ 0x1418257f0
 * name: class_142084158::vf28 (vtable); C name class_142084158__vf28
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 343 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe900, unwind sub_1419fe90c
 * calls:
 *   0x14182582f sub_141773460
 *   0x141825849 sub_1418216b0
 *   0x141825854 (indirect)
 *   0x141825862 (indirect)
 *   0x14182588d (indirect)
 *   0x1418258a0 sub_1417d6790
 *   0x1418258b9 (indirect)
 *   0x1418258c7 (indirect)
 *   0x14182590a sub_141748260
 *   0x141825918 sub_1417734d0
 *   0x141825929 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085548 "NpActor::resetUserActorPairFiltering"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142084158 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf28(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1417d6790_0; /* likely: accessed elsewhere (types.h) */

// 0x1418257f0 class_142084158__vf28 (343 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf28(struct class_142084158 *this)
{
    void *v1, *v2, *v4;
    uint32_t v3, v6;
    struct s_1417d6790_0 *v5;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 802, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::resetUserActorPairFiltering") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        sub_1418216b0((void *)this + 40);
        v2 = (void *)this->vt->vf1(this) /* likely */;
        if ((uint32_t)VCALL(v2, 171)(v2) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_68 = 77;
                v4 = *(ptr_u *)&g_1425578d0;
                v5 = (struct s_1417d6790_0 *)VCALL(v4, 2)(v4, 32, 470) /* likely */;
                local_78 = (uint64_t)v5;
                if (v5 != NULL) {
                    v5 = (struct s_1417d6790_0 *)sub_1417d6790(v5, this, __noarg, __noarg) /* likely */;
                }
                local_58 = (uint64_t)v5;
                VCALL(v2, 172)(v2, &local_68, v3) /* likely */;
                v6 = v3 + 1;
                if (v6 != (uint32_t)VCALL(v2, 171)(v2) /* likely */) {
                    v3 = v6;
                } else {
                    break;
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
