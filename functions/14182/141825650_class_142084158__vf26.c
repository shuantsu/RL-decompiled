/* class_142084158::vf26 @ 0x141825650
 * name: class_142084158::vf26 (vtable); C name class_142084158__vf26
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 381 bytes, 12 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe8f4
 * calls:
 *   0x141825693 sub_141773460
 *   0x1418256b5 sub_141821660
 *   0x1418256d6 (indirect)
 *   0x1418256fe (indirect)
 *   0x14182570b (indirect)
 *   0x141825717 (indirect)
 *   0x141825740 (indirect)
 *   0x14182574e (indirect)
 *   0x141825791 sub_141748260
 *   0x14182579f sub_1417734d0
 *   0x1418257b0 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085520 "Actor flags"
 *   0x142085530 "NpActor::clearActorFlag"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf26(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x54_32 */

struct s_141825650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825650_32) == 40, "");

// 0x141825650 class_142084158__vf26 (381 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf26(struct class_142084158 *this, uint32_t a2)
{
    void *v1, *v3, *v4;
    struct s_141825650_32 *v2;
    uint32_t v5, v6;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_88 = 0xfffffffffffffffe;
    local_90 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 783, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::clearActorFlag") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_90 = (uint64_t)v1;
        sub_141821660((void *)this + 40, ~a2 & this->f0x54_32);
        local_98 = this->f0x54_32;
        v2 = *(ptr_u *)&g_1425578c8;
        if (v2 == NULL) {
            __trap("bp");
        }
        v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
        VCALL(v3, 17)(v3, &local_98, this, 0, "Actor flags", 4) /* likely */;
        v4 = (void *)this->vt->vf1(this) /* likely */;
        if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ != 0) {
            v5 = 0;
            for (;;) {
                local_78 = 76;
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
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
